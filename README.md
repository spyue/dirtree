# dirtree

dirtree is a simple stylized treeviewer made in C. I used this as a project to begin learning C and interacting with the filesystem in C.

## How it looks:

It matches your color scheme by using "\033[1;34m%" and "\033[0;36m%" which defaults to bold blue for folders and cyan for files if you have nothing custom going on.

"{" for folders
"}" for files

In terminal current directory

```
> dt
```

![dt](screenshots/dt.png)

In terminal to specific path

```
> dt ~/Projects/spyue.dev
```

![dtpath](screenshots/dtpath.png)

## Requirements

Uses dirent.h which is POSIX so runs on linux and mac but not natively on windows.
Also needs a C compiler and make.

## Build

run make install for ~/.local/bin or sudo make install PREFIX=/usr/local for a system wide install.

## Limits

- hides dot files
- lists items in the order they are returned in not alphabetically
- Colors are printed even if output is sent to a file
- some filesystems return d_type as unknown causing possible missed detection

## License

MIT
