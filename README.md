# greeter

A small command-line tool that greets each argument using the `mrdalrymple/greet` library from `project-app`, built for Linux and Windows.

```sh
greeter CI Matt
# Hello, CI! (greet built for linux)
# Hello, Matt! (greet built for linux)
```

## Cross-repository dependency

`.cicd/pipeline.yaml` declares a dependency on package `mrdalrymple/greet` `0.1.0` and binds it to each stage's inbox. The `build-linux` stage links `linux/libgreet.a` and `build-windows` links `windows/libgreet.a`, both with headers from `include/`. The result is published as `mrdalrymple/greeter`.

**Status:** the tool does not resolve package dependencies yet, so the pipeline validates but fails at inbox transfer when run. The dependency syntax is provisional (see `tool/examples.md`).

The Windows stage needs a Windows Docker engine and must use the same MinGW toolchain as `project-app`; see its README.
