//
//  VZBPromptPairingCardViewModel.h
//  VizbeeKit
//
//  Copyright © Vizbee. All rights reserved.
//

#import "VZBCardViewModel.h"

NS_ASSUME_NONNULL_BEGIN

/// Prompt pairing status of the pairing card.
typedef NS_ENUM(NSInteger, VZBPromptPairingStatus) {
    VZBPromptPairingStatusWaiting,  // waiting for the user to confirm on the TV
    VZBPromptPairingStatusDenied,   // the user declined the prompt on the TV
    VZBPromptPairingStatusTimeout,  // the prompt timed out on the TV
};

/// Prompt pairing status shown on the card.
@interface VZBPromptPairingStatusViewModel : NSObject

@property (nonatomic, assign) VZBPromptPairingStatus state;

/// Short status text, e.g. "Connection declined".
@property (nonatomic, copy, nullable) NSString *text;

@end

/// View model of the prompt pairing card (VZBCardIDPromptPairing).
@interface VZBPromptPairingCardViewModel : VZBCardViewModel

/// Header of the card.
@property (nonatomic, strong) VZBHeaderViewModel *header;

/// The selected device.
@property (nonatomic, strong) VZBDeviceViewModel *device;

/// The app being paired with on that device.
@property (nonatomic, strong) VZBAppViewModel *app;

/// The card's action in the current state.
@property (nonatomic, strong) VZBActionViewModel *action;

/// Refresh/retry row of the card.
@property (nonatomic, strong) VZBRefreshActionViewModel *refreshAction;

/// Prompt pairing status of the card.
@property (nonatomic, strong) VZBPromptPairingStatusViewModel *pairingStatus;

/// Re-sends the pairing prompt to the device. Both the card's action
/// (Retry, once declined) and the refresh/retry row run it.
@property (nonatomic, copy, nullable) void (^onRetry)(void);

@end

NS_ASSUME_NONNULL_END
