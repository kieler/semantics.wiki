This is a handy collection of snippets for use with [leJOS](http://lejos.sourceforge.net/) on LEGO Mindstorms.

For motors / actuators the port has to be one of A, B, C.

For sensors, the port has to be on of S1, S2, S3, S4.

<table style="width:100%;">
<colgroup>
<col style="width: 10%" />
<col style="width: 49%" />
<col style="width: 2%" />
<col style="width: 4%" />
<col style="width: 20%" />
<col style="width: 12%" />
</colgroup>
<thead>
<tr class="header">
<th>Snippet Name and Parameters</th>
<th>Description</th>
<th>Use on</th>
<th>Variable type</th>
<th>Remark</th>
<th>Example</th>
</tr>
</thead>
<tbody>
<tr class="odd">
<td><strong>Clock,</strong> milliseconds</td>
<td>Sets a variable to true for one tick if the time in milliseconds passed since the last time it was set to true.</td>
<td>input</td>
<td>bool</td>
<td>See also ResetClock.</td>
<td>input bool @macro "Clock", "1000" second</td>
</tr>
<tr class="even">
<td><strong>ResetClock,</strong> clockVariableName, autoFalse</td>
<td><p>Resets a clock, such that the full time interval of the clock has to elapse, before the clock will be set to true again.</p>
<p>If autoFalse is true, the reset variable will be set to false automatically.</p></td>
<td>output</td>
<td>bool</td>
<td>autoFalse is true per default.</td>
<td>output bool @macro "ResetClock", "second",  "true" reset</td>
</tr>
<tr class="odd">
<td><strong>Time</strong></td>
<td>Reads the elapsed time since program start (milliseconds)</td>
<td>input</td>
<td>int</td>
<td><br />
</td>
<td>input int @macro "Time" timeInMs</td>
</tr>
<tr class="even">
<td><strong>TickLoopDuration,</strong> targetInMilliseconds</td>
<td><p>Delays the execution until the tick loop takes at least as long as the given target duration.</p>
<p>The input variable is set to the actual tick loop duration.</p></td>
<td>input</td>
<td>int</td>
<td><p>Should be used on the very first input variable in the model, such that waiting is the last action in the tick loop.</p>
<p>In case the actual tick loop duration is longer than the target duration, the modeler can provide some error handling.</p></td>
<td>input int @macro "TickLoopDuration", "1000000" duration</td>
</tr>
<tr class="odd">
<td><strong>TickWakeUp</strong></td>
<td><div class="content-wrapper">
<p>Sets the input variable to the current system time (milliseconds). The model can add to this variable to get a new value. This is the next system time the tick function will be called.</p>
<p>In other words, the next tick function call is delayed until the wake up time has been reached.</p>
<p>For instance the statement <strong>nextTickWakeUp += 500</strong> could be used to call the tick function again in 500 milliseconds, if nextTickWakeUp is an input with the corresponding annotation.</p>
</div></td>
<td>input</td>
<td>int</td>
<td><p>Should be used on the very last input variable in the model, such that waiting and settings the system time is the last action done, before the tick function call.</p></td>
<td>input int @macro "TickWakeUp" nextTickWakeUp</td>
</tr>
<tr class="even">
<td><strong>TickCount</strong></td>
<td>Counts the ticks. First tick is 0, the following are 1, 2, 3, ...</td>
<td>input</td>
<td>int</td>
<td><br />
</td>
<td>input int @macro "TickCount" ticks</td>
</tr>
<tr class="odd">
<td><strong>Sleep</strong></td>
<td>Lets the current thread sleep the time in milliseconds of the variable value.</td>
<td>output</td>
<td>int</td>
<td><br />
</td>
<td>output int @macro "Sleep" sleep</td>
</tr>
<tr class="even">
<td><strong>Print,</strong> autoReset</td>
<td>Prints a string variable if the string is not empty. If autoReset is true then the string variable is set to the empty string after it has been printed</td>
<td>output</td>
<td>string</td>
<td>autoReset is true per default.</td>
<td>output string @macro "Print", "true" text</td>
</tr>
<tr class="odd">
<td><strong>DrawString,</strong> x, y</td>
<td>Prints a string to the given x and y coordinate on the LCD.</td>
<td>output</td>
<td>string</td>
<td><br />
</td>
<td>output string @macro "DrawString", "1", "1" text</td>
</tr>
<tr class="even">
<td><strong>DrawInt,</strong> x, y</td>
<td>Prints a interger to the given x and y coordinate on the LCD.</td>
<td>output</td>
<td>int</td>
<td><br />
</td>
<td>output int @macro "DrawInt", "1", "1" number</td>
</tr>
<tr class="odd">
<td><strong>Button,</strong> buttonId</td>
<td>Sets a variable to true iff the button on the Mindstorms device is pressed.</td>
<td>input</td>
<td>bool</td>
<td>The buttonId has to be one of ENTER, LEFT, RIGHT</td>
<td>input bool @macro "Button", "ENTER" enterButtonDown</td>
</tr>
<tr class="even">
<td><strong>TouchSensor</strong>, port</td>
<td>Sets a variable to true iff the touch sensor on the given port is pressed.</td>
<td>input</td>
<td>bool</td>
<td><br />
</td>
<td>input bool @macro "TouchSensor", "S4" touch</td>
</tr>
<tr class="odd">
<td><strong>LightSensor,</strong> port, percentValue</td>
<td><p>Reads the value of a light sensor.</p>
<p>percentValue is an optinal parameter. If percentValue is true, the percent value is returned, based on the light sensor calibration (see CalibrateLightSensor). If it is false or not defined, the light value will range between 0 and 1023. </p></td>
<td>input</td>
<td>int</td>
<td>percentValue is not available on EV3</td>
<td>input int @macro "LightSensor", "S1" lightLevel</td>
</tr>
<tr class="even">
<td><strong>CalibrateLightSensor,</strong> port, signal</td>
<td>Calibrates a light sensors high or low values. This means if the variable is true, the current value of the light sensor is taken as its reference high / low value. Note that this should be used together with the LightSensor, because this macro introduces the actual variable.</td>
<td>output</td>
<td>bool</td>
<td>signal has to be one of High, Low</td>
<td>output bool @macro "CalibrateLightSensor", "S1", "Low" calibrateLow</td>
</tr>
<tr class="odd">
<td><strong>Floodlight,</strong> port</td>
<td>Sets the state of the red lamp of the light sensor.</td>
<td><p>output</p></td>
<td>bool</td>
<td><br />
</td>
<td>output bool @macro "Floodlight", "S1" setFloodlight</td>
</tr>
<tr class="even">
<td><strong>GetFloodlight,</strong> port</td>
<td>Reads the state of the red lamp of the light sensor.</td>
<td>input</td>
<td>bool</td>
<td><br />
</td>
<td>input bool @macro "GetFloodlight", "S1" getFloodlight</td>
</tr>
<tr class="odd">
<td><strong>RCXLamp,</strong> port</td>
<td>Turns an RCX lamp on (variable is true) or off (variable is false)</td>
<td>output</td>
<td>bool</td>
<td><br />
</td>
<td>output bool @macro "RCXLamp", "A" lamp</td>
</tr>
<tr class="even">
<td><strong>MotorSpeed,</strong> port, brake</td>
<td>Sets the speed of the motor in degrees per second. Maximum is 900. If the speed value is negative, the motor will drive backwards. If the speed is zero, the motor will actively brake until it stops (brake is true) or remove all power and rollout (brake is false).</td>
<td><p>output</p></td>
<td>int</td>
<td>brake is true per default.</td>
<td>output int @macro "MotorSpeed", "A", "false" motorA</td>
</tr>
<tr class="odd">
<td><strong>GetMotorSpeed,</strong> port</td>
<td>Allows to get the current motor speed in degrees.</td>
<td>input</td>
<td>int</td>
<td><br />
</td>
<td>input int @macro "GetMotorSpeed", "A" getMotorA</td>
</tr>
<tr class="even">
<td><strong>MotorIsMoving,</strong> port</td>
<td>Sets a variable to true iff the motor on the given port is moving.</td>
<td>input</td>
<td>bool</td>
<td><br />
</td>
<td>input bool @macro "MotorIsMoving", "A" isMotorAMoving</td>
</tr>
<tr class="odd">
<td><strong>MotorRotation,</strong> port</td>
<td><p>Lets a motor rotate the variable value in degrees. This is only done if the value is unequal zero. If the value is negative, the motor rotates backwards. The variable is set to zero afterwards, such that setting the variable once to a value <em>X</em>, will let the motor rotate <em>X</em> degrees.</p></td>
<td>output</td>
<td>int</td>
<td><br />
</td>
<td>output int @macro "MotorRotation", "A" rotateInDegrees</td>
</tr>
<tr class="even">
<td><strong>GetMotorRotation,</strong> port</td>
<td>Allows to get the current motor rotation in degress.</td>
<td>input</td>
<td>int</td>
<td><br />
</td>
<td>input int @macro "GetMotorRotation", "A" rotationA</td>
</tr>
<tr class="odd">
<td><strong>MotorRotationSpeed,</strong> port</td>
<td>Sets the speed of a motor without rotation it. This speed will be used by MotorRotation.</td>
<td>output</td>
<td>int</td>
<td><br />
</td>
<td>output int  @macro "MotorRotationSpeed", "A" rotationSpeed</td>
</tr>
<tr class="even">
<td><strong>Beep,</strong> volume</td>
<td>Plays a beep sound as long as the variable is true.</td>
<td>output</td>
<td>bool</td>
<td>default volume is 10</td>
<td>output bool @macro "Beep", "10" beep</td>
</tr>
<tr class="odd">
<td><strong>Buzz,</strong> volume</td>
<td>Plays a buzz sound as long as the variable is true.</td>
<td>output</td>
<td>bool</td>
<td>default volume is 10</td>
<td>output bool @macro "Buzz", "10" buzz</td>
</tr>
<tr class="even">
<td><strong>BeepSequence,</strong> direction, volume</td>
<td><p>Plays a sequence of tones in either ascending or descending tone frequency if the variable is true.</p>
<p>The variable is set to false automatically.</p></td>
<td>output</td>
<td>bool</td>
<td><p>direction has to be one of Up, Down</p>
<p>default volume is 10</p></td>
<td>output bool @macro "BeepSequence", "10" beepSequence</td>
</tr>
<tr class="odd">
<td><strong>PlayTone,</strong> frequency, duration, volume</td>
<td>Plays the tone specified by frequency (e.g. 440 is an A), duration and volume. Duration and volume are optional and will be set to 100 if not defined.</td>
<td>output</td>
<td>bool</td>
<td>Default duration and volume is 100</td>
<td><p>ouput bool @macro "PlayTone", "440", "100", "10" A4</p></td>
</tr>
<tr class="even">
<td><strong>PlayFrequency,</strong> duration, volume</td>
<td>Plays the tone specified by frequency (the value of the varibale e.g. 440 is an A), duration and volume. Duration and volume are optional and will be set to 100 if not defined. Used frequency will be used as default frequency for next tone</td>
<td>output</td>
<td>int</td>
<td>Default duration and volume is 100</td>
<td>ouput int @macro "PlayFrequency", "100" A4</td>
</tr>
<tr class="odd">
<td><strong>Volume</strong></td>
<td>Sets the volume for sound output.</td>
<td>output</td>
<td>int</td>
<td><br />
</td>
<td>ouput int @macro "Volume" volume</td>
</tr>
<tr class="even">
<td><strong>UltrasonicSensor,</strong> port</td>
<td>Reads the distance that an ultrasonic sensor measures.</td>
<td>input</td>
<td>int</td>
<td><br />
</td>
<td>input int @macro "UltrasonicSensor", "S3" ultraSonic</td>
</tr>
<tr class="odd">
<td><strong>Gyro,</strong> port, mode</td>
<td>Reads the value of a gyroscope.</td>
<td>input</td>
<td>int</td>
<td><p>Not available on NXT</p>
<p>mode hat to be one of Angle, Rate</p></td>
<td>input int @macro "Gyro", "S3", "Angle" gyro</td>
</tr>
<tr class="even">
<td><strong>CalibrateGyro,</strong> port, autoReset</td>
<td><p>Resets a gyroscope if the variable is true.</p>
<p>If autoReset is true, the variable is set to false automatically.</p></td>
<td>output</td>
<td>bool</td>
<td>autoReset is true per default</td>
<td>output bool @macro "CalibrateGyro", "S3", "true" calibrateGyro</td>
</tr>
</tbody>
</table>
