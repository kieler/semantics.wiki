<img src="attachments/31162395/50823359.png" height="250" />


_Get news on new releases by subscribing to the [KIELER mailing list](https://lists.informatik.uni-kiel.de/mailman/listinfo/rt-kieler)._

All download packages available on this page are subject to the [Eclipse Public License (EPL)](http://www.eclipse.org/org/documents/epl-v10.html). Further licenses may apply to bundled components.

## Visual Studio Code Extension

The KIELER VS Code extension can be found at the [VS Code Marketplace](https://marketplace.visualstudio.com/items?itemName=kieler.keith-vscode) or on [Open VSX](https://open-vsx.org/extension/kieler/keith-vscode).

Please consult the VS Code guide for [installation instructions](https://code.visualstudio.com/docs/editor/extension-marketplace).

## Eclipse Application

SCCharts Editor and Compiler
----------------------------

The [KIELER
SCCharts](https://rtsys.informatik.uni-kiel.de/confluence/display/KIELER/SCCharts)
Product includes the SCCharts editor and compiler.

**Release 1.2.0**

KIELER SCCharts Product [v.
1.2.0](https://rtsys.informatik.uni-kiel.de/confluence/display/KIELER/KIELER+SCCharts+Release+1.2)
(2021-07-05, based on Eclipse 2021-06). Available platforms:

-   Linux: [x86
    64bit](http://rtsys.informatik.uni-kiel.de/~kieler/files/release_sccharts_1.2.0/sccharts_rca_1.2.0-linux.gtk.x86_64.tar.gz)
-   Mac OS X: [x86
    64bit](http://rtsys.informatik.uni-kiel.de/~kieler/files/release_sccharts_1.2.0/sccharts_rca_1.2.0-macosx.cocoa.x86_64.tar.gz)
-   Windows: [x86
    64bit](http://rtsys.informatik.uni-kiel.de/~kieler/files/release_sccharts_1.2.0/sccharts_rca_1.2.0-win32.win32.x86_64.zip)

**Nightly Builds**

-   [http://rtsys.informatik.uni-kiel.de/\~kieler/files/nightly/sccharts/](http://rtsys.informatik.uni-kiel.de/%7Ekieler/files/nightly/sccharts/)


Requirements
============

-   [Java Runtime Environment](http://www.java.com/), version 11 or
    greater.

KIELER App on Mac OS
--------------------


<table style="border: 2px solid #FEF3BD; background-color:#FFFDF4"><tr><td>

<img src="attachments/broken_kieler.png" height="100px" style="float:right; margin:0px 25px"/>

After downloading KIELER, Mac OS quarantines the application and, for
some reason, considers the app broken and wants you to move it into the
Trash.  
Hence, if you want to use KIELER on your Mac, you have to remove the
quarantine flag manually. You can use the following command:


``` java
xattr -rc com.apple.quarantine ./Kieler.app
```

or

``` java
xattr -rd com.apple.quarantine ./Kieler.app
```

depending on the Mac OS version.

</td></tr></table>


## Kieler Compiler Command-Line Interface

The KIELER Compiler CLI is a tool for compiling with KIELER.

-   **Release 1.3.0:** http://rtsys.informatik.uni-kiel.de/~kieler/files/release_sccharts_1.3.0/cli/
-   **Nightly Build:** https://rtsys.informatik.uni-kiel.de/~kieler/files/nightly/sccharts/cli/

There are three variants available:

-   **kico** is a full-featured compiler supporting all languages and
    compilation systems available in KIELER.
-   **kicodia** is the full-featured compiler (above) plus capabilities
    to export models as diagrams.
-   **scc** is a lean variant only for basic SCCharts compilation, it
    supports only *sctx* input and ships with basic code generation
    systems and no diagram support.

There is a version of each variant built for each major operating system (linux, osx, win). You can also download all variants as a platform independent executable jar archive.

**`kico --help`** will print usage information.

### Requirements

- [Java Runtime Environment](http://www.java.com/), version 11 or greater.
- x86 64bit OS, see [workaround for Apple silicon](https://github.com/kieler/semantics/wiki/downloads#eclipse-update-sites)

## Eclipse Update Site

Our Eclipse product is also available for installation into existing Eclipse installations via update site.

- **Latest Release:** http://rtsys.informatik.uni-kiel.de/~kieler/updatesite/
- **Release 1.3.0:** http://rtsys.informatik.uni-kiel.de/~kieler/updatesite/release-semantics-1.3.0/
- **Nightly Build:** http://rtsys.informatik.uni-kiel.de/~kieler/updatesite/nightly/semantics/


