Automatic JUnit tests are executed in each continuous integration build.
> The previous Bamboo CI pipeline has been discontinued

They can also be run locally in your KIELER development environment.

All tests are located in the test folder of the semantics repository.
They perform their test based on models loaded from the [models
repository](https://git.informatik.uni-kiel.de/ag-rtsys/kieler/models-private).
> Please note that you need to be granted permission to access the models repository

Executing these test requires a local checkout of the repository. The
path to the repository must be added to the following environment
variable when executing the tests: `models_repository=path/to/models/repository`

It is also possible to specificy multiple repositories, using the
following notation: `models_repository=[path1, path2]`

Models Repository
-----------------

The models repository uses [**property
files**](https://en.wikipedia.org/wiki/.properties) to detect and
configure models used in tests.

The properties associated with a model file are derived from a hierarchy
of property files. All files named directory.properties assign
properties to the directory they are located and **all subdirectories**.
Files named `modelA.properties` assign properties to all files in the same
directory with the same filename, i.e. `modelA.sct` or `modelA.broken.sct`.

There are some predefined properties which generally control model
detection and categorization but you can add any other property.

<table style="width:100%;">
<colgroup>
<col style="width: 10%" />
<col style="width: 16%" />
<col style="width: 5%" />
<col style="width: 9%" />
<col style="width: 36%" />
<col style="width: 20%" />
</colgroup>
<thead>
<tr class="header">
<th>Key</th>
<th>ValueType</th>
<th>Default</th>
<th>Combination</th>
<th>Description</th>
<th>Example</th>
</tr>
</thead>
<tbody>
<tr class="odd">
<td>ignore</td>
<td>Bool</td>
<td>True</td>
<td>Override</td>
<td>Ignored model files / directories will not be included in the automatic testing process.</td>
<td><pre><code>ignore = false</code></pre></td>
</tr>
<tr class="even">
<td>confidential</td>
<td>Bool</td>
<td>False</td>
<td>Override</td>
<td>If set the test / benchmarks should not publish any information about the content or meta-data of the model.</td>
<td><pre><code>confidential = true</code></pre></td>
</tr>
<tr class="odd">
<td>modelFileExtension</td>
<td>Comma separated list of strings</td>
<td>Empty</td>
<td>Override</td>
<td>A list of file name suffixes (file extensions) for identify model files.</td>
<td><pre><code>modelFileExtension = sct</code></pre></td>
</tr>
<tr class="even">
<td>traceFileExtension</td>
<td>Comma separated list of strings</td>
<td>Empty</td>
<td>Override</td>
<td>A list of file name suffixes (file extensions) for identify test trace files.</td>
<td><pre><code>traceFileExtension = eso, .trace</code></pre></td>
</tr>
<tr class="odd">
<td><div class="content-wrapper">
<p>resourceSetID</p>
<p><b>DEPRECATED</b></p>
</div></td>
<td>String</td>
<td>Empty</td>
<td>Not propagated</td>
<td>A globally unique identifier which will cause the associated model files to be loaded into one resource set which allows resolving cross references between models files.</td>
<td><pre><code>resourceSetID = my-unique-id</code></pre></td>
</tr>
<tr class="even">
<td>modelProperties</td>
<td>Comma separated list of strings</td>
<td>Empty</td>
<td>Combined</td>
<td>A list of model specific categories that should be assigned to the model. The categories are handled as a set where is property file in the hierarchy can add or remove (using `!`) new tags.</td>
<td><pre><code>modelProperties = tiny-model, !broken</code></pre></td>
</tr>
<tr class="odd">
<td><em>Other properties</em></td>
<td>String</td>
<td>Empty</td>
<td>Override</td>
<td>Any user specific property.</td>
<td><pre><code>complexity = 9001</code></pre></td>
</tr>
</tbody>
</table>

Note that ignore is true by default, that means you have to set it
explicitly to include new files/folders in the automatic testing
process.

Benchmarks
==========

WIP

Benchmarks run similar to test. They run the models in a models
repository, provided in the same way as mentioned before.

Local Benchmarks
----------------

To run the benchmarks locally you first have to provide the models
repository (including the environment variable mentioned above). Then
you need the appropriate plug-ins. in you runtime configuration.

To activate the local benchmarks set the following environment variable:

    local_benchmark=project_name

Where the project\_name specifies the project to save the results into.
The benchmarks will create the project if it does not exist and will
create a json file containing the benchmark results.
