# KIELER SCCharts Releases
## Version 1.2.x | July 5th, 2021

* Built on Eclipse 4.20 "2021-06"

We are happy to provide a new release of the Kiel Integrated Environment for Layout Eclipse Rich Client SCCharts Editor and Compiler!

### Installation
You can either download the Rich Client Application (RCA) which is a 
self-contained application bundled with everything you need to run 
KIELER SCCharts, or you can install the single KIELER SCCharts features 
via an update site on top of your own Eclipse installation.

**Requirements:**
* A Java Runtime Environment 11+
* 64 bit Operating System 

There is also a command line interface for the KIELER compiler. You can use the executable .jar file or a platform specific executable file.

* **[RCA Downlad](https://rtsys.informatik.uni-kiel.de/~kieler/files/release_sccharts_1.2.0/)**
* **[CLI Download](https://rtsys.informatik.uni-kiel.de/~kieler/files/release_sccharts_1.2.0/cli)**
* **[Updatesite](https://rtsys.informatik.uni-kiel.de/~kieler/updatesite/release-semantics-1.2.0/)**


### What's new in KIELER SCCharts 1.2?

* Object Orientation (see [Object Orientation](https://rtsys.informatik.uni-kiel.de/confluence/display/KIELER/Object+Orientation))
* Generic Types
* Language Server (see [KEITH](https://rtsys.informatik.uni-kiel.de/confluence/display/KIELER/KEITH))
* Improvements in KiCo View
* Improved diagrams for dataflow models
* KiCo Diagrams CLI

### Known Problems and Limitations

**Kieler on Mac OS**

After downloading KIELER, Mac OS quarantines the application and, for some 
reason, considers the app broken and wants you to move it into the 
Trash.Hence, if you want to use KIELER on your Mac, you have to 
remove the quarantine flag manually. You can use the following command:

`xattr -rc com.apple.quarantine ./Kieler.app`

**Bug Reports, Comments**

We're working hard to make the graphical modeling user experience as convenient as possible. However, bugs can still remain in the code and some things might not be as you would expect them. Please don't hesitate to send in bug reports or give other comments like feature requests.

Use our [Bugtracker](https://github.com/kieler/semantics/issues) to file bug reports. For news or general questions subscribe to the [rt-kieler mailing list](https://lists.informatik.uni-kiel.de/mailman/listinfo/rt-kieler).

# KIELER Pragmatics Releases