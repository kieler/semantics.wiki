
Annotations
===========

The textual SCCharts language supports several annotations to influence
the visual representation of the model. Annotations are processed in sequential order.

[@diagram[\<key\>] \<value\>](https://github.com/kieler/semantics/wiki/Syntax:-Annotations-and-Pragmas#diagramkey-value)

## `@diagram[<key>] <value>`

|<code>@diagram[&lt;key&gt;] &lt;value&gt;</code>|
|------------------------------------------------|
||

<table>
<colgroup>
<col style="width: 17%" />
<col style="width: 27%" />
<col style="width: 32%" />
<col style="width: 21%" />
</colgroup>
<thead>
<tr class="header">
<th>Pattern</th>
<th>Usage</th>
<th>Description</th>
<th>Example</th>
</tr>
</thead>
<tbody style="font-size: 100px;">
<tr class="odd">
<td><div class="content-wrapper">
<pre><code>@diagram[&lt;key&gt;] &lt;value&gt;</code></pre>
</div></td>
<td><div class="table-wrap">
<table>
<colgroup>
<col style="width: 50%" />
<col style="width: 50%" />
</colgroup>
<tbody>
<tr class="odd">
<td>Location:</td>
<td>scchart</td>
</tr>
<tr class="even">
<td>&lt;key&gt;</td>
<td>The name of the synthesis option. The given name is evaluated case-insensitive and whitespace-ignoring. The options are searched for the first matching <strong>prefix</strong>.</td>
</tr>
<tr class="odd">
<td>&lt;value&gt;</td>
<td><p>The value type depends on the option type:</p>
<p>CheckBox: <em>true</em> or <em>false</em></p>
<p>Choice: Name of choice item</p>
<p>Slider: Float value</p></td>
</tr>
</tbody>
</table>
</div></td>
<td><div class="content-wrapper">
<p>Sets the synthesis option identified by &lt;key&gt; to the given value.</p>
<p>The available synthesis options for a diagram are displayed in the sidebar of the diagram view.</p>
<p>The values from the sidebar will be ignored if a corresponding annotation is present.</p>
<div id="expander-1563512835" class="expand-container">
<div id="expander-control-1563512835" class="expand-control" data-aria-expanded="true">
Commonly Used
</div>
<div id="expander-content-1563512835" class="expand-content">
<div class="table-wrap">
<table>
<colgroup>
<col style="width: 50%" />
<col style="width: 50%" />
</colgroup>
<tbody>
<tr class="odd">
<td><pre><code>initiallycollapseregions</code></pre></td>
<td>Collapses all regions. <strong>Very</strong> helpful for lager models, since it speeds up initial diagram rendering.</td>
</tr>
</tbody>
</table>
</div>
<p><br />
</p>
<p><br />
</p>
</div>
</div>
</div></td>
<td><div class="content-wrapper">
<div class="code panel pdl" style="border-width: 1px;">
<div class="codeContent panelContent pdl">
<pre class="sct" data-syntaxhighlighter-params="brush: sct; gutter: false; theme: Confluence" data-custom-language-resource="com.atlassian.confluence.ext.code.custom.sct.2584024711555134807:custom-code-syntax-resources" data-theme="Confluence" style="brush: sct; gutter: false; theme: Confluence"><code>@diagram[paper] true
scchart Testing {
  initial state A
  --&gt; B;
  final state B;
}</code></pre>
</div>
</div>
</div></td>
</tr>
<tr class="even">
<td><div class="content-wrapper">
<pre><code>@layout[&lt;key&gt;] &lt;value&gt;</code></pre>
</div></td>
<td><div class="table-wrap">
<table>
<colgroup>
<col style="width: 50%" />
<col style="width: 50%" />
</colgroup>
<tbody>
<tr class="odd">
<td>Location:</td>
<td>scchart, state, region, transition</td>
</tr>
<tr class="even">
<td>&lt;key&gt;</td>
<td>The ID of the layout option. The options are searched for the first matching <strong>postfix</strong>.</td>
</tr>
<tr class="odd">
<td>&lt;value&gt;</td>
<td><p>The value type depends on the option type. The value is parsed case-sensitive.</p></td>
</tr>
</tbody>
</table>
</div></td>
<td><div class="content-wrapper">
<p>Sets the layout property identified by &lt;key&gt; to the given value on the annotated element.</p>
<p>The available layout options are documented <a href="https://www.eclipse.org/elk/reference/options.html">here</a>.</p>
<p>Layout options will only affect the annotated element and no underlying hierarchy levels.</p>
<p>If a layout direction is specified with this annotation it overrides the layout direction set by HV-/VH-Layout in any parent element for this element.</p>
<p>Special case: If the direction is set on the scchart element (top level) it overrides the default alternating layout.</p>
<p>The layout option is identified by matching a postfix. Hence the key <code>direction</code> matches both <code>org.eclipse.elk.direction</code> and <code>org.eclipse.elk.layered.priority.direction</code>.<br />
If none or multiple options match a warning is displayed.</p>
<div id="expander-321446123" class="expand-container">
<div id="expander-control-321446123" class="expand-control" data-aria-expanded="true">
Commonly Used
</div>
<div id="expander-content-321446123" class="expand-content">
<div class="table-wrap">
<table>
<colgroup>
<col style="width: 50%" />
<col style="width: 50%" />
</colgroup>
<tbody>
<tr class="odd">
<td><pre><code>elk.direction</code></pre></td>
<td>Layout direction</td>
</tr>
<tr class="even">
<td><code>elk.</code>priority</td>
<td>Influences the order of regions</td>
</tr>
</tbody>
</table>
</div>
</div>
</div>
</div></td>
<td><div class="content-wrapper">
<div class="code panel pdl" style="border-width: 1px;">
<div class="codeContent panelContent pdl">
<pre class="sct" data-syntaxhighlighter-params="brush: sct; gutter: false; theme: Confluence" data-custom-language-resource="com.atlassian.confluence.ext.code.custom.sct.2584024711555134807:custom-code-syntax-resources" data-theme="Confluence" style="brush: sct; gutter: false; theme: Confluence"><code>scchart Testing {
    @layout[algorithm] org.eclipse.elk.graphviz.circo
    region:
    initial final state A
    --&gt; B;
    state B
    --&gt; C;
    state C
    --&gt; A;
}</code></pre>
</div>
</div>
<p><br />
</p>
<p><br />
</p>
<div class="code panel pdl" style="border-width: 1px;">
<div class="codeContent panelContent pdl">
<pre class="sct" data-syntaxhighlighter-params="brush: sct; gutter: false; theme: Confluence" data-custom-language-resource="com.atlassian.confluence.ext.code.custom.sct.2584024711555134807:custom-code-syntax-resources" data-theme="Confluence" style="brush: sct; gutter: false; theme: Confluence"><code>scchart Testing {
    @layout[elk.direction] UP
    region &quot;up&quot;:
    initial state A
    --&gt; B;
    final state B;
    @layout[elk.direction] LEFT
    region &quot;left&quot;:
    initial state A
    --&gt; B;
    final state B;
}</code></pre>
</div>
</div>
<p><br />
</p>
<p><br />
</p>
</div></td>
</tr>
<tr class="odd">
<td><div class="content-wrapper">
<pre><code>@HVLayout
@VHLayout</code></pre>
</div></td>
<td><div class="table-wrap">
<table>
<tbody>
<tr class="odd">
<td>Location:</td>
<td>scchart, state, region</td>
</tr>
</tbody>
</table>
</div></td>
<td><p>Defines the order of the alternating layout directions.</p>
<p>The annotation can be mixed and nested in the SCChart and will only affect succeeding hierarchy levels.</p>
<p>The default is an implicit HVLayout starting at the top level state.</p></td>
<td><div class="content-wrapper">
<div class="code panel pdl" style="border-width: 1px;">
<div class="codeContent panelContent pdl">
<pre class="sct" data-syntaxhighlighter-params="brush: sct; gutter: false; theme: Confluence" data-custom-language-resource="com.atlassian.confluence.ext.code.custom.sct.2584024711555134807:custom-code-syntax-resources" data-theme="Confluence" style="brush: sct; gutter: false; theme: Confluence"><code>@VHLayout
scchart Testing {
  initial state A
    go to B;
  final state B;
}</code></pre>
</div>
</div>
</div></td>
</tr>
<tr class="even">
<td><div class="content-wrapper">
<pre><code>@collapse
@expand</code></pre>
</div></td>
<td><div class="table-wrap">
<table>
<tbody>
<tr class="odd">
<td>Location:</td>
<td>region</td>
</tr>
</tbody>
</table>
</div></td>
<td>The annotated region will be initially collapse or expanded.</td>
<td><div class="content-wrapper">
<div class="code panel pdl" style="border-width: 1px;">
<div class="codeContent panelContent pdl">
<pre class="sct" data-syntaxhighlighter-params="brush: sct; gutter: false; theme: Confluence" data-custom-language-resource="com.atlassian.confluence.ext.code.custom.sct.2584024711555134807:custom-code-syntax-resources" data-theme="Confluence" style="brush: sct; gutter: false; theme: Confluence"><code>scchart Testing {
  @collapse  
  region {
    initial state A
      go to B;
    final state B;
  }
}</code></pre>
</div>
</div>
</div></td>
</tr>
<tr class="odd">
<td><div class="content-wrapper">
<pre><code>@hide</code></pre>
</div></td>
<td><div class="table-wrap">
<table>
<tbody>
<tr class="odd">
<td>Location:</td>
<td>scchart, state, region, transition</td>
</tr>
</tbody>
</table>
</div></td>
<td><p>The annotated element will be excluded from the diagram.</p>
<p>Transitions with a hidden source or target state will be hidden as well.</p></td>
<td><div class="content-wrapper">
<div class="code panel pdl" style="border-width: 1px;">
<div class="codeContent panelContent pdl">
<pre class="sct" data-syntaxhighlighter-params="brush: sct; gutter: false; theme: Confluence" data-custom-language-resource="com.atlassian.confluence.ext.code.custom.sct.2584024711555134807:custom-code-syntax-resources" data-theme="Confluence" style="brush: sct; gutter: false; theme: Confluence"><code>scchart Testing {
  initial state A
    go to B;
  @hide
  final state B;
}</code></pre>
</div>
</div>
</div></td>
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


## Test Heading