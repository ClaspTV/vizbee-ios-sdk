// swift-tools-version:5.5
import PackageDescription

let package = Package(
    name: "VizbeeKit",
    platforms: [
        .iOS(.v15)
    ],
    products: [
        .library(
            name: "VizbeeKit",
            targets: ["VizbeeKit", "VizbeeKitDependencies"])
    ],
    dependencies: [
        .package(url: "https://github.com/ClaspTV/vizbee-homeos-sdk", "1.0.4"..<"1.1.0")
    ],
    targets: [
        .binaryTarget(
            name: "VizbeeKit",
            path: "VizbeeKit.xcframework"),
        // Binary targets can't declare dependencies, so this target carries them
        .target(
            name: "VizbeeKitDependencies",
            dependencies: [
                "VizbeeKit",
                .product(name: "VizbeeHomeOSKit", package: "vizbee-homeos-sdk")
            ])
    ])
