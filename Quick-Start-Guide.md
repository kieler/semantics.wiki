_If you want to run or develop the semantics code base, please follow the [developer Eclipse setup with Oomph](Developer-Eclipse-Setup-with-Oomph)._

Starting to model SCCharts with the KIELER tool usually includes the
following steps:

1. [Installing KIELER](https://github.com/kieler/semantics/wiki/Quick-Start-Guide#installing-kieler)
2. [Modeling SCCharts](https://github.com/kieler/semantics/wiki/Quick-Start-Guide#modeling-sccharts)
3. [Compiling SCCharts](https://github.com/kieler/semantics/wiki/Quick-Start-Guide#Compiling-SCCharts)
4. [Simulating SCCharts](https://github.com/kieler/semantics/wiki/Quick-Start-Guide#Simulating-SCCharts)


<img src="attachments/31162395/50823359.png" height="250" />

# Installing KIELER

**This guide uses the KIELER Eclipse product, if you want to use the KIELER VS Code extension, please follow [this](https://github.com/kieler/semantics/wiki/vs-code-extensions) guide.**


[Download](Downloads)
a suitable KIELER version for your operating system.  
The zip bundles are fully compiled and ready-to-run, they do not need
any further installation process. Just save and extract them to/at the
location of your choice and start the KIELER executable.

When you start the KIELER executable, you probably need to set a (new)
workspace location of your choice.

<img src="attachments/31162395/50823405.png" width="500" />

If you selected a new workspace location, you will see a welcome screen
like this:

<img src="attachments/31162395/50823406.png" width="500" />

Dismiss this "Welcome" tab. After that you'll be all set and KIELER
should look like this:

<img src="attachments/31162395/50823407.png" width="500" />

In order to prepare modeling, we must create a project. Right-click on
the *File* entry of the top menu bar, select *New* and click on
*Project*.

<img src="attachments/31162395/50823408.png" width="450" />

Select a *Project* in the *General* folder and click on next, then enter
a project name, here *Example*, and click on *Finish*.

<img src="attachments/31162395/50823410.png" height="250" /><img src="attachments/31162395/50823411.png" height="250" />

Now you have a project where you can create and model your SCCharts.

# Modeling SCCharts

To create a new SCChart, you first need to create a new file. Click on
*File → New → SCChart* in the top menu, similar to creating a new
project.  
Select your project (where you want to create the new file) and set a
file name. The creation dialog will automatically append the .sctx file
extension. Note that since version 0.13 SCCharts are written in a
revised syntax with a new file extension.

<img src="attachments/31162395/50823415.png" height="250" />

A new editor tab will automatically open and you can start modeling your
SCCharts.  
For this example you may copy paste the following code for the ABRO
SCChart into your editor. You can find further examples and an overview
about the SCCharts syntax in the sibling pages of this wiki.

``` sct
scchart ABRO {
  input bool A, B, R
  output bool O

  initial state ABO {
    entry do O = false

    initial state WaitAB {
      region {
        initial state wA
          if A go to dA 
  
        final state dA
      }
      
      region {
        initial state wB
          if B go to dB
  
        final state dB
      }
    }
    do O = true join to done

    state done
  }
  if R abort to ABO 
}
```

When you press the save button (or ctrl+S / cmd+S) the model is saved
and the diagram view on the right automatically updates and presents the
graphical representation of your ABRO SCChart.

<img src="attachments/31162395/50823418.png" width="500" />

The editor provides content assist (Ctrl+Space) to help you find the
correct keywords or references to state or variables.

# Compiling SCCharts

The KIELER Compiler (KiCo) provides different compilation systems to
translate SCCharts into source code for different host languages.  
KiCo is controlled via the Kieler Compiler view.

<img src="attachments/31162395/50823426.png" width="500" />

The combo box in the toolbar of this view allows to select a compilation
system for the model in the active editor. In the screenshot, the
*Netlist-based Compilation* into C code is about to be selected.  
The view itself show a diagram of all the processors in the currently
selected compilation system. Gray nodes are groups of processors which
can be expanded by a double click.

The button before the combo box (highlighted by the red arrow in the
screenshot) **starts the compilation** using the model in the active
editor and the selected compilation system.  
The KiCo view updates during compilation and shows all the available
intermediate results per processor as blue boxes. When the compilation
is finished the diagram view updates and shows the end result of the
compilation (in this example the C code).

<img src="attachments/31162395/50823431.png" width="500" />

The intermediate results can be inspected by clicking on the processor
itself (to select the last one) or by clicking on a blue box. The
diagram view will display the selected intermediate result.  
In the screenshot below the *SCG Netlist-based* group is expanded and
the fist processor in this group, *Dependencies*, is selected.
Consequently, the diagram view shows a Sequentially Constructive Graph
(SCG) with dependencies.

<img src="attachments/31162395/50823432.png" width="500" />

# Simulating SCCharts

SCCharts can be simulated to inspect their behavior.

First, we recommend switching to the KIELER Simulation perspective.
Click on the *Open Perspective* button in the top right corner.

<img src="attachments/31162395/52723756.png" height="150" />

In the then opening dialog, select the *KIELER Model Simulation*
environment and click open. After this step you can switch directly
between the two perspectives by clicking on their icon in the top right
corner.

<img src="attachments/31162395/52723757.png" width="150" />

To start a simulation, click on the *Start Simulation* button in the
toolbar of the diagram view.

<img src="attachments/31162395/52723760.png" width="250" />

This button will start a new simulation for the model displayed in that
diagram view.  By default the simulation configuration uses a C code
backend for compilation. This requires a GCC available in the system's
PATH. If you are using Windows, you need to install some Unix
environment (e.g. [MinGW](http://www.mingw.org/) or
[Cygwin](https://www.cygwin.com/)). If you want to use a Java backend,
you can switch the simulation configuration by clicking on the small
black triangle right next to the simulation start button.

When the simulation starts the simulation view will be brought to the
top, where you can control the steps of the simulation. On the right
site of the simulation view toolbar, there are buttons to stop (rigth)
the simulation, perform a single step (middle), and let the simulation
continuously play (left). The play mode can be selected by the combobox
to the left. By default the periodic mode is select which, when started,
performs a step every X milliseconds, which can be adjusted in the field
to the left.

<img src="attachments/31162395/52723761.png" width="350" />

The table in the body of the view shows the value of each (IO) variable
in the current tick. You set own values (e.g. inputs) by typing the
value in the *User Value* field. The value will be send to the model in
the next tick/step.

The SCCharts simulation is also visualized in the model. States that are
active in the current tick are highlighted in red. States that were left
and/or traversed are highlighted in blue. Note that this visualization
is only an approximation may not represent the actual state of the
SCChart.

<img src="attachments/31162395/52723762.png" width="350" />

# Next Steps

Please refer to the [Syntax](Syntax) section for illustrated examples of all SCCharts and KIELER modeling features.