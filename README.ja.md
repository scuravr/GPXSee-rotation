# GPXSee — 地図回転フォーク

[GPXSee](https://github.com/tumic0/GPXSee)（Martin Tuma 作）のフォークであり、地図キャンバスを任意の角度に回転させ、ラベルを画面上で正立させたまま表示する機能を追加している。自転車旅行動画の地図カット用途を想定したものである。

*English documentation: [README.md](README.md)*

## このフォークの追加機能

* 任意角度（0〜359.9°）の地図回転と8方位プリセット（*Map → Rotation*。例:「90° (North right)」で北が右になる）
* ベクタ地図 — MVT オンラインタイル（OpenFreeMap 等）と Mapsforge 地図 — では、地名・POI・道路番号シールド・ウェイポイントのラベルが画面上で正立する。道路名・河川名は道に沿ったまま、左から右に読める向きを維持する
* 常に地図の北を指す方位記号の表示（*Map → Show compass*、オンオフ可）
* 回転と方位記号は印刷・PDF/PNG エクスポートにも反映される
* 回転角と方位記号の表示状態は設定に保存され、次回起動時も維持される

### 制限事項

* ラスタタイル地図（既定の OpenStreetMap PNG タイル等）は画像ごと回転するため、焼き込まれたラベルも回転する。ラベル正立はベクタ地図でのみ可能である
* 角度を変更すると可視範囲のベクタタイルを再レンダリングするため、表示が揃うまで少し時間がかかる
* 45° などの斜め角度ではタイルの取得・描画量が増える（最大2倍）

## ビルド

Qt5 >= 5.15 または Qt6 >= 6.2 と zlib が必要である。

```shell
lrelease gpxsee.pro
qmake gpxsee.pro
make # Windows では nmake または mingw32-make
```

## 改変の明示

本フォークはオリジナルの GPXSee ソースコードを改変したものである（2026年8月）。変更内容の全履歴は本リポジトリの git ログで確認できる。ライセンスはオリジナルと同じ GPL-3.0（only）であり、詳細は [licence.txt](licence.txt) と [README.md](README.md) の License 節を参照。

## 開発について

本フォークの回転・ラベル正立・方位記号の各機能は、Anthropic の [Claude Code](https://claude.com/claude-code) を使用して設計・実装した。

## オリジナルの GPXSee について

対応フォーマット・地図形式の一覧、ダウンロード、翻訳などオリジナルに関する情報は [README.md](README.md)（英語）および [gpxsee.org](https://www.gpxsee.org) を参照。
