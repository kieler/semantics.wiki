Downloads
=========
<img src="attachments/9471056/9765088.png" width="400px" style="float:right; margin:0px 25px"/>

Get news on new releases by subscribing to the [KIELER mailing
list](https://lists.informatik.uni-kiel.de/mailman/listinfo/rt-kieler).

All download packages available on this page are subject to the [Eclipse
Public License
(EPL)](http://www.eclipse.org/org/documents/epl-v10.html). **Further
licenses may apply** to bundled components as noted at
the bottom of this page.

Standalone Applications
=======================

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

KIELER App on Mac OS
--------------------

<img src="attachments/9471110/56852574.png" alt="KIELER App on Mac OS" height="200px" style="float:right; margin:0px 25px"/>


<table style="border: 2px solid #FEF3BD; background-color:#FFFDF4"><tr><td>

<img src="attachments/9471110/71401547.png" height="100px" style="float:right; margin:0px 25px"/>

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



KEITH
-----

[KEITH](https://rtsys.informatik.uni-kiel.de/confluence/display/KIELER/KEITH)
includes the
[SCCharts](https://rtsys.informatik.uni-kiel.de/confluence/display/KIELER/SCCharts)
editor and compiler.  

**Release 0.1.0**

* [KEITH v.0.1.0](https://rtsys.informatik.uni-kiel.de/~kieler/files/release_keith_0.1.0/)
(2021-07-02).

**Nightly Builds**

-   [http://rtsys.informatik.uni-kiel.de/\~kieler/files/nightly/sccharts/keith/](http://rtsys.informatik.uni-kiel.de/%7Ekieler/files/nightly/sccharts/keith/)



Kieler Compiler Command-Line Interface
--------------------------------------

The KIELER Compiler CLI is a tool for compiling with KIELER.

-   **Release 1.2.0:**
    <http://rtsys.informatik.uni-kiel.de/~kieler/files/release_sccharts_1.2.0/cli/>
-   **Nightly Build:**
    <https://rtsys.informatik.uni-kiel.de/~kieler/files/nightly/sccharts/cli/>

There are three variants available:

-   **kico** is a full-featured compiler supporting all languages and
    compilation systems available in KIELER.
-   **kicodia** is the full-featured compiler (above) plus capabilities
    to export models as diagrams.
-   **scc** is a lean variant only for basic SCCharts compilation, it
    supports only *sctx* input and ships with basic code generation
    systems.

There is a version of each variant built for each major operating system
(linux, osx, win). You can also download both variants as a platform
independent executable jar archive.

**`kico --help`** will print usage information.


Ptolemy Browser
---------------
<img src="attachments/9471069/9765093.png" height="250px" style="float:right; margin:0px 25px"/>

The KIELER Ptolemy Browser is a special light-weight stand-alone
distribution of our Ptolemy Browser feature. Simply download the version
appropriate to your platform and start browsing!


**Release**

KIELER Ptolemy Browser v. 2016-02. [Download from
here!](http://rtsys.informatik.uni-kiel.de/~kieler/files/release_pragmatics_2016-02/ptolemybrowser/)

**Nightly Builds**

-   [http://rtsys.informatik.uni-kiel.de/\~kieler/files/nightly/ptolemybrowser/](http://rtsys.informatik.uni-kiel.de/%7Ekieler/files/nightly/ptolemybrowser/)


Eclipse Update Sites
====================

Pragmatics Update Site
----------------------
<img src="attachments/9471082/9765170.png" width="300px" style="float:right; margin:0px 25px"/>

Install the KIELER features into your own Eclipse installation.

**Release**

-   Always up-to-date update site: [Compound Update
    Site](http://rtsys.informatik.uni-kiel.de/~kieler/updatesite/)
-   Release-specific update site: [Pragmatics v. 2021-06 Update
    Site](http://rtsys.informatik.uni-kiel.de/~kieler/updatesite/release_pragmatics_2021-06/)
-   [Zipped update
    site](https://rtsys.informatik.uni-kiel.de/~kieler/updatesite/release_pragmatics_2021-06/zipped/pragmatics-release-2021-06.zip)

**Nightly Build**

-   [Pragmatics Nightly Build Update
    Site](http://rtsys.informatik.uni-kiel.de/%7Ekieler/updatesite/nightly/pragmatics/)
-   [Zipped update
    site](http://rtsys.informatik.uni-kiel.de/%7Ekieler/updatesite/nightly/pragmatics/zipped/pragmatics-nightly.zip)



Semantics Update Site
---------------------
<img src="attachments/9471108/9765171.png" width="300px" style="float:right; margin:0px 25px"/>

Install nightly builds of the KIELER features into your own Eclipse
installation.

**Release**

-   [KIELER Semantics
    1.2.0](http://rtsys.informatik.uni-kiel.de/~kieler/updatesite/release-semantics-1.2.0/)

**Nightly Build**

-   <http://rtsys.informatik.uni-kiel.de/~kieler/updatesite/nightly/semantics/>

Our composite updatesite also provides always the latest release.

-   <http://rtsys.informatik.uni-kiel.de/~kieler/updatesite/>


OpenKieler Update Site
----------------------
<img src="attachments/9471786/9765172.png" width="300px" style="float:right; margin:0px 25px"/>

Install the [OpenKieler](https://github.com/OpenKieler) features into
your own Eclipse 4.3 installation. OpenKieler only has a nightly build
that is usually based on the latest Pragmatics release.

**Nightly Build**

-    <http://rtsys.informatik.uni-kiel.de/~kieler/updatesite/nightly-openkieler/>



Source Code
===========

Clone our [Git Repositories on
Stash](http://git.rtsys.informatik.uni-kiel.de/projects/KIELER) for
direct source code access.

Licenses
========

KIELER software is made available under the [Eclipse Public
License](http://rtsys.informatik.uni-kiel.de/%7Ekieler/epl-v10.html),
except for some integrated third-party components. KIELER can be used
independently from OGDF, Libavoid, and Ptolemy, but depends on the
Google Guava library.

-   The [OGDF](http://www.ogdf.net/) library is a collection of powerful
    layout algorithms.  
    [GNU General Public
    License](http://rtsys.informatik.uni-kiel.de/%7Ekieler/gpl-3.0.html)
-   The [Adaptagrams](http://www.adaptagrams.org/) project of the Monash
    University.  
    [GNU Lesser General Public
    License](http://www.gnu.org/licenses/old-licenses/lgpl-2.1.html)
-   The [Google Code](http://code.google.com/) libraries provide utility
    classes used throughout KIELER.  
    [Apache License](http://www.apache.org/licenses/LICENSE-2.0)
-   [Ptolemy II](http://ptolemy.eecs.berkeley.edu/) is used as a
    simulation engine and for importing Ptolemy models.  
    [Berkeley Software Distribution
    License](http://ptolemy.eecs.berkeley.edu/ptIIcopyright.htm)
-   The [FreeHEP](http://java.freehep.org/) library allows us to export
    vector graphics.  
    [GNU Lesser General Public
    License](http://www.gnu.org/licenses/old-licenses/lgpl-2.1.html)

Requirements
============

-   [Java Runtime Environment](http://www.java.com/), version 11 or
    greater.
