#import <Foundation/Foundation.h>
NSDictionary *TFAINetworkFailureDetails(NSError *error, NSURLRequest *request, NSURLSessionConfiguration *configuration);
// iOS stamps "请求超时" in English on timeout errors; localized copy must stay Chinese.
NSError *TFAINetworkChineseError(NSError *error);
