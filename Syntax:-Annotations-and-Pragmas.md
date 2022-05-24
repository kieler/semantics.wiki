
Annotations
===========

The textual SCCharts language supports several annotations to influence
the visual representation of the model. Annotations are processed in sequential order.

* [@diagram[\<key\>] \<value\>](https://github.com/kieler/semantics/wiki/Syntax:-Annotations-and-Pragmas#diagramkey-value)
* [@layout[\<key\>] \<value\>](https://github.com/kieler/semantics/wiki/Syntax:-Annotations-and-Pragmas#layoutkey-value)
* [@@HVLayout, @VHLayout](https://github.com/kieler/semantics/wiki/Syntax:-Annotations-and-Pragmas#hvlayout-vhlayout)
* [@collapse, @expand](https://github.com/kieler/semantics/wiki/Syntax:-Annotations-and-Pragmas#collapse-expand)
* [@hide](https://github.com/kieler/semantics/wiki/Syntax:-Annotations-and-Pragmas#hide)


## `@diagram[<key>] <value>`

<table>
<thead>
<tr>
<th>Usage</th>
<th>Description</th>
<th>Example</th>
</tr>
</thead>
<tbody>
<tr>
<td>

**Location:** scchart

**&lt;key&gt;**: The name of the synthesis option. The given name is evaluated case-insensitive and whitespace-ignoring. The options are searched for the first matching **prefix**.

**&lt;value&gt;**: The value type depends on the option type:

* CheckBox: true or false
* Choice: Name of choice item
* Slider: Float value
</td>
<td>
Sets the synthesis option identified by <key> to the given value.
The available synthesis options for a diagram are displayed in the sidebar of the diagram view.
The values from the sidebar will be ignored if a corresponding annotation is present.  
<br><br>

**Commonly Used**: 
* `initiallycollapseregions`: Collapses all regions. **Very** helpful for lager models, since it fastens initial diagram rendering.


</td>
<td>

```
@diagram[paper] true
scchart Testing {
  initial state A
  --> B;
  final state B;
}
```

</td>
</tr>
</tbody>
</table>

## `@layout[<key>] <value>`

<table>
<thead>
<tr>
<th>Usage</th>
<th>Description</th>
<th>Example</th>
</tr>
</thead>
<tbody>
<tr>
<td>

**Location:** scchart, state, region, transition

**&lt;key&gt;**: The ID of the layout option. The options are searched for the first matching **postfix**.

**&lt;value&gt;**: The value type depends on the option type. The value is parsed case-sensitive.
</td>
<td>
Sets the layout property identified by <key> to the given value on the annotated element.

The available layout options are documented [here](https://www.eclipse.org/elk/reference/options.html).

Layout options will only affect the annotated element and no underlying hierarchy levels.

If a layout direction is specified with this annotation it overrides the layout direction set by HV-/VH-Layout in any parent element for this element.

Special case: If the direction is set on the scchart element (top level) it overrides the default alternating layout.

The layout option is identified by matching a postfix. Hence the key direction matches both org.eclipse.elk.direction and org.eclipse.elk.layered.priority.direction.
If none or multiple options match a warning is displayed.  
<br>

**Commonly Used**:

* `elk.direction`: Layout direction
* `elk.priority`: Influences the order of regions




</td>
<td>

```
scchart Testing {
    @layout[algorithm] org.eclipse.elk.graphviz.circo
    region:
    initial final state A
    --> B;
    state B
    --> C;
    state C
    --> A;
}
```

```
scchart Testing {
    @layout[elk.direction] UP
    region "up":
    initial state A
    --> B;
    final state B;
    @layout[elk.direction] LEFT
    region "left":
    initial state A
    --> B;
    final state B;
}
```

</td>
</tr>
</tbody>
</table>

## `@HVLayout`, `@VHLayout`


<table>
<thead>
<tr>
<th>Usage</th>
<th>Description</th>
<th>Example</th>
</tr>
</thead>
<tbody>
<tr>
<td>

**Location:** scchart, state, region

</td>
<td>
Defines the order of the alternating layout directions.

The annotation can be mixed and nested in the SCChart and will only affect succeeding hierarchy levels.

The default is an implicit HVLayout starting at the top level state.

</td>
<td>

```
@VHLayout
scchart Testing {
  initial state A
    go to B;
  final state B;
}
```

</td>
</tr>
</tbody>
</table>

## `@collapse`, `@expand`


<table>
<thead>
<tr>
<th>Usage</th>
<th>Description</th>
<th>Example</th>
</tr>
</thead>
<tbody>
<tr>
<td>

**Location:** region</td>
<td>
The annotated region will be initially collapse or expanded.
</td>
<td>

```
scchart Testing {
  @collapse  
  region {
    initial state A
      go to B;
    final state B;
  }
}
```

</td>
</tr>
</tbody>
</table>

## `@hide`


<table>
<thead>
<tr>
<th>Usage</th>
<th>Description</th>
<th>Example</th>
</tr>
</thead>
<tbody>
<tr>
<td>

**Location:** scchart, state, region, transition
</td>
<td>
The annotated element will be excluded from the diagram.

Transitions with a hidden source or target state will be hidden as well.

</td>
<td>

```
scchart Testing {
  initial state A
    go to B;
  @hide
  final state B;
}
```

</td>
</tr>
</tbody>
</table>


Pragmas
=======

Pragmas are annotations that are valid for the whole file in contrast to
annotations that are valid for semantic model elements. They are placed
in front of an .sctx.

Example

**Example**

``` sct
#pragma
scchart Testing {
  ...
}
```

<table>
<colgroup>
<col style="width: 20%" />
<col style="width: 79%" />
</colgroup>
<thead>
<tr class="header">
<th>Pragma</th>
<th>Effect</th>
</tr>
</thead>
<tbody>
<tr class="odd">
<td>#KiCoEnv {&lt;json&gt;}</td>
<td>Configures the compiler environment.</td>
</tr>
<tr class="even">
<td><p>#hostcode &lt;code&gt;</p>
<p>#hostcode-[c | c-header | java] &lt;code&gt;</p></td>
<td><div class="content-wrapper">
<p>Allows hostcode additions that are placed at the beginning of the generated code file. The exact handling may depend on the used code generator.</p>
<p>NEW IN 1.1<br />
There are also language specific variants that will only affect the specific code generation, e.g. #hostcode-java.</p>
</div></td>
</tr>
<tr class="odd">
<td>#code.naming</td>
<td><div class="content-wrapper">
<p>NEW IN 1.1</p>
<p>Configures the code generation to use different names for generated functions.</p>
<p><em>#code.naming &lt;TICK_FUNCTION_NAME&gt;, &lt;RESET_FUNCTION_NAME&gt;, &lt;LOGIC_FUNCTION_NAME&gt;, &lt;TICKDATA_STRUCT_NAME&gt;</em><br />
Sets the name for the four functions. All four parameters must be present.</p>
<p><em>#code.naming suffix<br />
#code.naming prefix</em><br />
Code generation will use default function names but will prefix/suffix these names with the model name.</p>
</div></td>
</tr>
<tr class="even">
<td>#resource &lt;file |  directory&gt;</td>
<td><div class="content-wrapper">
<p>NEW IN 1.1</p>
<p>The given resources (single files or directories) will be copied to the generated code folder (usually <em>kieler-gen</em>). Since this is the working directory for the compilation KIELER these files can be included via hostcode integration.<br />
If the compilation contains any down-stream compiler invocation (e.g. gcc) all given files and all files in given directories that match the usual source code file extension (e.g. *.c) will be included in the compilation and compile into an executable with the generated code.</p>
<p>All non-absolute paths will be resolved relative to the model file.</p>
<div class="code panel pdl" style="border-width: 1px;">
<div class="codeHeader panelHeader pdl" style="border-bottom-width: 1px;">
<strong>Example</strong>
</div>
<div class="codeContent panelContent pdl">
<pre class="sct" data-syntaxhighlighter-params="brush: sct; gutter: false; theme: Confluence" data-custom-language-resource="com.atlassian.confluence.ext.code.custom.sct.2584024711555134807:custom-code-syntax-resources" data-theme="Confluence" style="brush: sct; gutter: false; theme: Confluence"><code>#resource &quot;myheader.h&quot;
#resource &quot;mycode.c&quot;
#hostcode &quot;#include \&quot;myheader.h\&quot;&quot;
scchart Testing {
  ...
}</code></pre>
</div>
</div>
</div></td>
</tr>
<tr class="odd">
<td>#HideImportedSCCharts</td>
<td><div class="content-wrapper">
<p>NEW IN 1.1</p>
<p>This will hide all SCCharts that are imported from other files in the diagram, if the 'All SCCharts' synthesis option is activated.</p>
</div></td>
</tr>
</tbody>
</table>