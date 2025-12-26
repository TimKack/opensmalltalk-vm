/* Manual sqNamedPrims.h for Haiku port */
extern sqExport BitBltPlugin_exports[];
extern sqExport FilePlugin_exports[];
extern sqExport MethodExtractionAlgorithm_exports[];

sqExport *pluginExports[] = {
    BitBltPlugin_exports,
    FilePlugin_exports,
    MethodExtractionAlgorithm_exports,
    NULL
};
