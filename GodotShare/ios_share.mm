//
//  ios_share.m
//  GodotShare
//
//  Created by Syed Mohsin Bukhari on 08.01.26.
//

#import <UIKit/UIKit.h>

void ios_share_text(const char *text_utf8) {
    NSString *text =
        [NSString stringWithUTF8String:(text_utf8 ? text_utf8 : "")];

    dispatch_async(dispatch_get_main_queue(), ^{
        UIActivityViewController *vc =
            [[UIActivityViewController alloc]
                initWithActivityItems:@[text]
                applicationActivities:nil];

        UIWindowScene *scene =
            (UIWindowScene *)UIApplication.sharedApplication
                .connectedScenes.allObjects.firstObject;

        UIWindow *window = scene.windows.firstObject;
        UIViewController *root = window.rootViewController;
        if (!root) return;

        vc.popoverPresentationController.sourceView = root.view;
        [root presentViewController:vc animated:YES completion:nil];
    });
}
