#include <iostream>
#include "CLI/CLI.hpp"

int main(int argc, char **argv) {
    CLI::App app{"Environment Variable Example"};

    int port{8080};
    app.add_option("-p,--port", port, "Port number")
        ->default_val(8080)
        ->envname("APP_PORT");

    bool verbose{false};
    app.add_flag("-v,--verbose", verbose, "Enable verbose output")
        ->envname("APP_VERBOSE");

    std::string config{"config.toml"};
    app.add_option("-c,--config", config, "Config file path")
        ->option_text("FILE")
        ->envname("APP_CONFIG");

    CLI11_PARSE(app, argc, argv);

    std::cout << "port: " << port << std::endl;
    std::cout << "verbose: " << std::boolalpha << verbose << std::endl;
    std::cout << "config: " << config << std::endl;

    return 0;
}
