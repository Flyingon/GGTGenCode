package com.ggt.ggtpassword;

import android.util.Log;
import android.webkit.ValueCallback;

public class JsResultCallback implements ValueCallback<String> {
    private static final String TAG = "GGTWebView";

    public JsResultCallback() {
        Log.d(TAG, "JsResultCallback: constructed");
    }

    @Override
    public void onReceiveValue(String value) {
        Log.d(TAG, "JS eval result: " + value);
    }
}