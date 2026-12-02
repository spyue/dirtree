#include <stdio.h>
#include <dirent.h>
#include <string.h>

void printFile(const char *name, int is_dir, int depth) {
  if (depth > 0) {
    printf(" ");
    for (int i = 0; i < depth -1; i++) {
      printf("  ");
    }
  }
  if (!is_dir) {
    printf("}");
  } else {
    printf("{");
  }
  for (int i =0; i < depth -1; i++) {
    printf("--");
  }

  if (is_dir) {
    printf("\033[1;34m%s\033[0m\n", name);
  } else {
    printf("\033[0;36m%s\033[0m\n", name);
  }
}

int walk(const char *path, int depth) {
  DIR *dir = opendir(path);
  if (!dir) {
    perror("opendir");
    return 1;
  }
  
  struct dirent *dp;

  while ((dp = readdir(dir)) != NULL) {
    const char *name = dp->d_name;
    // printf("%s\n", name);
    
    if (strcmp(name, "." ) == 0 || strcmp(name, "..") == 0 || name[0] == '.') continue;

    if (dp->d_type == DT_DIR) { // is dir
      printFile(name, 1, depth);

      size_t len = strlen(path) + strlen(name) + 2;
      char sub_path[len];
      snprintf(sub_path, len, "%s/%s", path, name);

      walk(sub_path, depth + 1);

    } else { //is file
      printFile(name, 0, depth);
      
    }
  }


  closedir(dir);
  return 0;
}

int main(int argc, char **argv) {
  //default path is root
  const char *path = ".";

  if (argc > 1) {
    path = argv[1];
  }

  int err = walk(path, 0);

  return err;
}
