/* sub_140dde830 @ 0x140dde830
 * 10929 bytes, 449 blocks, 2564 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f5f10, unwind sub_1419f5f30, unwind sub_1419f5f50, unwind sub_1419f5f70, unwind sub_1419f5f90, unwind sub_1419f5fb0, unwind sub_1419f5fd0, unwind sub_1419f6010 (+2)
 * calls:
 *   0x140dde885 _set_purecall_handler (import)
 *   0x140dde891 GetCurrentThreadId (import)
 *   0x140dde8d9 sub_140394480
 *   0x140dde8e3 sub_14038f5c0
 *   0x140dde917 sub_1402d2a20
 *   0x140dde941 sub_1402d2a20
 *   0x140dde97f wcscpy_s (import)
 *   0x140dde992 sub_140397a90
 *   0x140dde9b3 sub_140397a90
 *   0x140dde9cb wcslen (import)
 *   0x140dde9eb sub_14038f5c0
 *   0x140ddea00 wcscpy_s (import)
 *   0x140ddea16 sub_140397c00
 *   0x140ddeaa3 wcslen (import)
 *   0x140ddeacc sub_140324c10
 *   0x140ddeaed memcpy (import)
 *   0x140ddeaff sub_140324820
 *   0x140ddeb2d sub_140324c10
 *   0x140ddeb4e memcpy (import)
 *   0x140ddeb66 sub_140324820
 *   0x140ddeb9f sub_140397a90
 *   0x140ddebd8 GetSystemInfo (import)
 *   0x140ddec01 sub_140397a90
 *   0x140ddec3b (indirect)
 *   0x140ddec58 (indirect)
 *   0x140ddec62 sub_1403c8d50
 *   0x140ddec6c sub_14038f5c0
 *   0x140ddec92 sub_14038f5c0
 *   0x140ddecd0 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140dded21 sub_1403a03f0
 *   0x140dded33 sub_140397a90
 *   0x140dded48 sub_14039caf0
 *   0x140dded5f sub_140397080
 *   0x140dded71 sub_140577820
 *   0x140dded82 sub_1402eccd0
 *   0x140dded8a sub_1403e5250
 *   0x140dded9f sub_140324820
 *   0x140ddeda7 GetSystemMetrics (import)
 *   0x140ddedb7 GetSystemMetrics (import)
 *   0x140ddedd9 sub_140395de0
 *   0x140ddedef sub_1403e43f0
 *   0x140ddee06 sub_140324820
 *   0x140ddee0e sub_1403e5250
 *   0x140ddee1c sub_140577820
 *   0x140ddee49 sub_1402ed320
 *   0x140ddee6f sub_1402ed320
 *   0x140ddee95 sub_1402ed320
 *   0x140ddeea6 GetSystemMetrics (import)
 *   0x140ddeebd sub_1403e3190
 *   0x140ddeee1 sub_1402f6670
 *   0x140ddeef2 sub_1402eccd0
 *   0x140ddef12 sub_1403e52b0
 *   0x140ddef17 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ddef1e sub_140484380
 *   0x140ddef2e sub_140555620
 *   0x140ddef44 sub_1403963c0
 *   0x140ddef49 sub_140572ce0
 *   0x140ddef53 sub_14038f5c0
 *   0x140ddef65 sub_140547320
 *   0x140ddef89 sub_140331d30
 *   0x140ddef93 sub_1406ab760
 *   0x140ddef9d sub_140c0ddc0
 *   0x140ddefa7 sub_140dd7050
 *   0x140ddefb1 sub_140c6c780
 *   0x140ddefbb sub_140d98930
 *   0x140ddefc5 sub_140dd1a00
 *   0x140ddefcf sub_140d1ae70
 *   0x140ddefd4 sub_140d1a390
 *   0x140ddefde sub_140d68480
 *   0x140ddefe3 sub_140d67770
 *   0x140ddefed sub_140e1f9e0
 *   0x140ddeff7 sub_140ec99d0
 *   0x140ddeffc sub_140331970
 *   0x140ddf001 sub_1406a5db0
 *   0x140ddf006 sub_140c6c070
 *   0x140ddf00b sub_140c0cc50
 *   0x140ddf010 sub_140dd19a0
 *   0x140ddf015 sub_140d98750
 *   0x140ddf01a sub_140e1dde0
 *   0x140ddf01f sub_140ec6890
 *   0x140ddf043 _wcsicmp (import)
 *   0x140ddf066 _wcsicmp (import)
 *   0x140ddf096 _wcsicmp (import)
 *   0x140ddf0cd _wcsnicmp (import)
 *   0x140ddf0f3 sub_1403116f0
 *   0x140ddf10d sub_1402d4340
 *   0x140ddf12b sub_1403116f0
 *   0x140ddf144 sub_140324820
 *   0x140ddf152 sub_140323990
 *   0x140ddf164 sub_14038f5c0
 *   0x140ddf176 class_141c4b858::class_141c4b858
 *   0x140ddf188 sub_14038f5c0
 *   0x140ddf1a7 sub_1406301c0
 *   0x140ddf1b1 sub_14038f5c0
 *   0x140ddf1d0 sub_1406301c0
 *   0x140ddf1da sub_14038f5c0
 *   0x140ddf1ec class_141c4b790::class_141c4b790
 *   0x140ddf203 sub_140630050
 *   0x140ddf20d sub_14038f5c0
 *   0x140ddf21f class_141b6a340::class_141b6a340
 *   0x140ddf235 sub_14038f5c0
 *   0x140ddf252 memset (import)
 *   0x140ddf25a class_141e4b820::class_141e4b820
 *   0x140ddf2fa (indirect)
 *   0x140ddf324 sub_1402ed320
 *   0x140ddf334 sub_14038f5c0
 *   0x140ddf349 class_141e4b820::class_141e4b820
 *   0x140ddf376 (indirect)
 *   0x140ddf378 sub_1409b7a50
 *   0x140ddf382 sub_14038f5c0
 *   0x140ddf3a2 sub_1403e21c0
 *   0x140ddf3cf sub_14039caf0
 *   0x140ddf3e1 sub_140397a90
 *   0x140ddf419 sub_140324c10
 *   0x140ddf43b memcpy (import)
 *   0x140ddf46c _wcsnicmp (import)
 *   0x140ddf49f _wcsicmp (import)
 *   0x140ddf4ba sub_140397c00
 *   0x140ddf4d6 sub_140324820
 *   0x140ddf511 sub_140324820
 *   0x140ddf536 sub_1403963c0
 *   0x140ddf53d sub_1403e5250
 *   0x140ddf55e _wcsicmp (import)
 *   0x140ddf581 _wcsicmp (import)
 *   0x140ddf5a4 _wcsicmp (import)
 *   0x140ddf5c3 _wcsicmp (import)
 *   0x140ddf5d9 sub_1402e3790
 *   0x140ddf60d sub_140ddb3e0
 *   0x140ddf637 wcsstr (import)
 *   0x140ddf66d sub_1402d4340
 *   0x140ddf68e sub_140ddb3e0
 *   0x140ddf6aa sub_140324820
 *   0x140ddf6cd sub_1403e43f0
 *   0x140ddf6d4 sub_1403e5250
 *   0x140ddf6f3 _wcsicmp (import)
 *   0x140ddf716 _wcsicmp (import)
 *   0x140ddf739 _wcsicmp (import)
 *   0x140ddf758 _wcsicmp (import)
 *   0x140ddf777 _wcsicmp (import)
 *   0x140ddf791 sub_1402e3790
 *   0x140ddf7a6 sub_1402e3790
 *   0x140ddf7cb sub_140dde190
 *   0x140ddf807 sub_1402d97d0
 *   0x140ddf82f sub_1403a5950
 *   0x140ddf85b sub_1402d97d0
 *   0x140ddf879 sub_1402d4340
 *   0x140ddf8a4 sub_1402e3790
 *   0x140ddf8c6 sub_1403116f0
 *   0x140ddf8ec sub_1402d4340
 *   0x140ddf906 sub_1403116f0
 *   0x140ddf924 sub_140324820
 *   0x140ddf945 sub_1403a5950
 *   0x140ddf963 sub_140324820
 *   0x140ddf975 sub_140323990
 *   0x140ddf9ad sub_1402ee560
 *   0x140ddf9e2 sub_1402ed320
 *   0x140ddf9f9 sub_140324820
 *   0x140ddfa1f sub_140396550
 *   0x140ddfa7c sub_1402d7bd0
 *   0x140ddfa9f sub_140324c10
 *   0x140ddfafe sub_140324c10
 *   0x140ddfb21 memcpy (import)
 *   0x140ddfb30 sub_1403ad960
 *   0x140ddfb5c sub_1403ad9a0
 *   0x140ddfb68 sub_1403ae6f0
 *   0x140ddfb89 sub_1403c3700
 *   0x140ddfba0 sub_140324820
 *   0x140ddfbbe sub_140324820
 *   0x140ddfbd5 sub_1403ad960
 *   0x140ddfbfe sub_140338fe0
 *   0x140ddfc0a sub_14033a110
 *   0x140ddfc2a sub_1403c3700
 *   0x140ddfc48 sub_140324820
 *   0x140ddfc7b sub_1403e43f0
 *   0x140ddfc82 sub_1403e5250
 *   0x140ddfca8 sub_140d2c1e0
 *   0x140ddfcb4 sub_140d318b0
 *   0x140ddfcf0 sub_140324c10
 *   0x140ddfd13 memcpy (import)
 *   0x140ddfd25 sub_1403ad960
 *   0x140ddfd49 _wcsicmp (import)
 *   0x140ddfd76 sub_140324820
 *   0x140ddfd8e sub_1403963c0
 *   0x140ddfda1 sub_140397a90
 *   0x140ddfdc2 sub_140397c00
 *   0x140ddfdec _wcsicmp (import)
 *   0x140ddfe01 sub_140397c00
 *   0x140ddfe17 sub_140324820
 *   0x140ddfe26 sub_1402d3210
 *   0x140ddfe45 wcscpy_s (import)
 *   0x140ddfe5e sub_140324820
 *   0x140ddfe77 wcscpy_s (import)
 *   0x140ddfe98 (indirect)
 *   0x140ddfeb5 sub_140396550
 *   0x140ddfec8 sub_140311ab0
 *   0x140ddfee8 sub_140396550
 *   0x140ddff10 sub_14038f780
 *   0x140ddff15 sub_14039caf0
 *   0x140ddff30 sub_140396550
 *   0x140ddff35 sub_1403e2120
 *   0x140ddff50 sub_140396550
 *   0x140ddff6f sub_140396550
 *   0x140ddff9b sub_140324c10
 *   0x140ddffbe memcpy (import)
 *   0x140ddffd0 sub_1403ab3f0
 *   0x140de0003 sub_1403963c0
 *   0x140de001c sub_140324820
 *   0x140de0028 sub_1403378d0
 *   0x140de0033 sub_140333cd0
 *   0x140de00a1 (indirect)
 *   0x140de00cd sub_1406b8e80
 *   0x140de00d9 sub_1406bca10
 *   0x140de010d sub_1403378d0
 *   0x140de0118 (indirect)
 *   0x140de0156 sub_1406b8ac0
 *   0x140de0162 sub_1406bc770
 *   0x140de0183 sub_1403c3700
 *   0x140de0191 sub_1403378d0
 *   0x140de0199 sub_140333cd0
 *   0x140de01c3 sub_1402fff30
 *   0x140de022e sub_1403963c0
 *   0x140de023d (indirect)
 *   0x140de0251 sub_1403963c0
 *   0x140de0289 sub_1403ada40
 *   0x140de02b6 sub_1403b9410
 *   0x140de02be sub_1402dce80
 *   0x140de02cc (indirect)
 *   0x140de02d2 sub_14039caf0
 *   0x140de02dd sub_1403b1a80
 *   0x140de02ec sub_14039caf0
 *   0x140de0302 wcslen (import)
 *   0x140de0333 sub_140324c10
 *   0x140de0351 memcpy (import)
 *   0x140de035f (indirect)
 *   0x140de0377 sub_140324820
 *   0x140de03af sub_1402d2a20
 *   0x140de03ef sub_1402d2a20
 *   0x140de0429 sub_140334830
 *   0x140de043a sub_1402d6370
 *   0x140de0495 sub_1402d7cd0
 *   0x140de04aa sub_140334830
 *   0x140de04b8 sub_1402d6370
 *   0x140de0513 sub_1402d7cd0
 *   0x140de054d sub_140396550
 *   0x140de0560 sub_1403963c0
 *   0x140de0573 sub_1403963c0
 *   0x140de0586 sub_1403963c0
 *   0x140de059e sub_140396550
 *   0x140de05de wcslen (import)
 *   0x140de0609 sub_140324c10
 *   0x140de0626 memcpy (import)
 *   0x140de063b sub_140ddbec0
 *   0x140de0651 sub_140324820
 *   0x140de06ae sub_1403962f0
 *   0x140de06ed sub_140396550
 *   0x140de0700 sub_1403963c0
 *   0x140de0718 sub_140396550
 *   0x140de072d sub_140334830
 *   0x140de073e sub_1402d6370
 *   0x140de07a3 sub_1402d7cd0
 *   0x140de07e1 wcslen (import)
 *   0x140de080f sub_140324c10
 *   0x140de082c memcpy (import)
 *   0x140de0846 sub_1402d9420
 *   0x140de08a4 _wcsicmp (import)
 *   0x140de08ec sub_1402e5e20
 *   0x140de0916 sub_140324c10
 *   0x140de0932 memcpy (import)
 *   0x140de094a sub_140ddbd10
 *   0x140de095f sub_140324820
 *   0x140de097a sub_140324820
 *   0x140de09de sub_1403962f0
 *   0x140de0a20 sub_140396550
 *   0x140de0a33 sub_1403963c0
 *   0x140de0a7b sub_1403963c0
 *   0x140de0ac3 sub_1403963c0
 *   0x140de0ae9 sub_140396550
 *   0x140de0aff sub_1403963c0
 *   0x140de0b2b sub_1403963c0
 *   0x140de0b56 sub_140396550
 *   0x140de0b82 sub_1403963c0
 *   0x140de0b95 sub_140396550
 *   0x140de0bc1 sub_1403963c0
 *   0x140de0bdc sub_140396550
 *   0x140de0be9 sub_1402d35a0
 *   0x140de0bf2 sub_14032bbe0
 *   0x140de0bff sub_1402d35a0
 *   0x140de0c0b sub_14032bbe0
 *   0x140de0c20 sub_1403963c0
 *   0x140de0c29 QueryPerformanceCounter (import)
 *   0x140de0c68 sub_1403963c0
 *   0x140de0c9c sub_140324c10
 *   0x140de0cc3 memcpy (import)
 *   0x140de0cf3 sub_140324c10
 *   0x140de0d16 memcpy (import)
 *   0x140de0d2e sub_1403c4d50
 *   0x140de0d5a sub_1403a4e40
 *   0x140de0d83 sub_14039caf0
 *   0x140de0d95 sub_140397a90
 *   0x140de0dc9 sub_140324820
 *   0x140de0ddc sub_14039d090
 *   0x140de0e08 sub_140324c10
 *   0x140de0e2f memcpy (import)
 *   0x140de0e5f sub_140324c10
 *   0x140de0e82 memcpy (import)
 *   0x140de0e9a sub_1403c4d50
 *   0x140de0ec6 sub_1403a4e40
 *   0x140de0ee9 sub_14039caf0
 *   0x140de0efb sub_140397a90
 *   0x140de0f28 sub_140324820
 *   0x140de0f3b sub_14039d090
 *   0x140de0f54 sub_140324820
 *   0x140de0f97 (indirect)
 *   0x140de0f9d sub_1403a4050
 *   0x140de0fb0 sub_14039caf0
 *   0x140de0fc2 sub_140397a90
 *   0x140de0fd6 sub_14039caf0
 *   0x140de0fe8 sub_140397a90
 *   0x140de102d sub_1402ed320
 *   0x140de1040 sub_1403a4c80
 *   0x140de1060 sub_14039caf0
 *   0x140de1072 sub_140397a90
 *   0x140de107b sub_14039caf0
 *   0x140de108d sub_140397a90
 *   0x140de1098 sub_140cf5fb0
 *   0x140de10a1 sub_140489540
 *   0x140de10ad sub_140a6a860
 *   0x140de10bb sub_14039caf0
 *   0x140de10cd sub_140397a90
 *   0x140de10dd sub_1403ca4f0
 *   0x140de10e2 sub_1403e4b50
 *   0x140de10e7 sub_14039caf0
 *   0x140de10f9 sub_140397a90
 *   0x140de1105 sub_14039caf0
 *   0x140de1117 sub_140397a90
 *   0x140de1158 sub_140398300
 *   0x140de11a8 sub_1402edb20
 *   0x140de11bb sub_140398300
 *   0x140de11cd sub_140324820
 *   0x140de1217 sub_1402edb20
 *   0x140de122a sub_140324820
 *   0x140de126c sub_140555a60
 *   0x140de1275 sub_14038f780
 *   0x140de128b sub_1406d91f0
 *   0x140de12a6 sub_140324820
 *   0x140de12b9 __security_check_cookie
 * structure: 225 ifs, 0 switches, 15 loops, 20 gotos, 11 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e151c0 u"OnlineSubsystemSteamworks"
 *   0x141e49128 u"nosound"
 *   0x141e49138 u"bForceNoMovies"
 *   0x141e49158 u"FullScreenMovie"
 *   0x141e49178 u"nomovie"
 *   0x141e49188 u"es2"
 *   0x141e49190 u"simmobile"
 *   0x141e491a4 u"TA"
 *   0x141e4a200 u"DisableRendering"
 *   0x141e4a228 u"SEEKFREEPACKAGEMAP"
 *   0x141e4a250 u"FORCELOGFLUSH"
 *   0x141e4a270 u"USEALLCORES"
 *   (92 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x141ca7df0 g_141ca7df0 stored
 *   0x141e4a498 g_141e4a498 arg
 *   0x141e4a618 g_141e4a618 arg
 *   0x141e4a940 g_141e4a940 arg
 *   0x141e4a944 g_141e4a944 arg
 *   0x141e4adb8 g_141e4adb8 arg
 *   0x141e4aec8 g_141e4aec8 arg
 *   0x141e4b710 g_141e4b710 arg
 *   0x141e4b728 g_141e4b728 stored
 *   0x141e4b750 g_141e4b750 stored
 *   0x141e4b8f0 g_141e4b8f0 stored
 *   0x141e4b9a0 g_141e4b9a0 stored
 *   0x141e4b9c8 g_141e4b9c8 stored
 *   0x141e4ba70 g_141e4ba70 stored
 *   0x141e4ba98 g_141e4ba98 stored
 *   (78 more)
 * interface:
 *   signature: i32@rax sub_140dde830(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ddd460_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct class_141e4bf40; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x38_64, f0x48_64, f0x50_32, f0x58_64, f0x60_64, f0x88_64, f0x98_64, f0xa0_32 */

struct s_140dde830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde830_32) == 16, "");

struct class_141e4b728; /* likely: a class, its layout is in types.h */

struct class_141e4b750; /* likely: a class, its layout is in types.h */

struct s_1402eccd0_0; /* likely: accessed elsewhere (types.h) */

struct s_140dde830_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde830_33) == 12, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140547320_0; /* likely: accessed elsewhere (types.h) */

struct s_140dde830_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde830_34) == 12, "");

struct class_141c4b858; /* likely: a class, its layout is in types.h */

struct class_141e4ba98; /* likely: a class, its layout is in types.h */

struct class_141e4baa0; /* likely: a class, its layout is in types.h */

struct class_141c4b790; /* likely: a class, its layout is in types.h */

struct class_141b6a340; /* likely: a class, its layout is in types.h */

struct class_141e4b9c8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xb8_64, f0xc0_64, f0xd8_64, f0xe0_64, f0xe8_64, f0xf8_64, f0x100_32, f0x108_64, f0x110_64 */

struct class_141e4b8f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct class_141ca7df0; /* likely: a class, its layout is in types.h */

struct s_140dde830_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde830_35) == 16, "");

struct s_140dde830_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140dde830_36 * */
    uint8_t _pad_0x88[264];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde830_36) == 404, "");

struct s_140dde830_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde830_37) == 12, "");

struct s_140dde830_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde830_38) == 12, "");

struct s_140dde830_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde830_39) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140dde830_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint64_t f0x80_64; /* struct s_140dde830_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde830_40) == 136, "");

struct s_140dde830_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde830_41) == 264, "");

struct s_140dde830_42 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[176];
            uint8_t f0xb0_8;
            uint8_t _pad_0xb1[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[176];
            uint32_t f0xb0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde830_42) == 180, "");

struct s_140333cd0_0; /* likely: accessed elsewhere (types.h) */

struct s_140dde830_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2120];
    uint32_t f0x848_32;
    uint32_t f0x84c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde830_43) == 2128, "");

struct s_140dde830_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2120];
    uint32_t f0x848_32;
    uint8_t _pad_0x84c[4];
    uint32_t f0x850_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde830_44) == 2132, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140dde830_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[168];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde830_45) == 177, "");

struct s_140dde830_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde830_46) == 52, "");

struct s_140dde830_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde830_47) == 36, "");

struct s_140dde830_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde830_48) == 52, "");

struct s_140dde830_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde830_49) == 52, "");

struct s_140dde830_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde830_50) == 36, "");

struct s_140dde830_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde830_51) == 64, "");

// 0x140dde830 sub_140dde830 (10929 bytes)
// likely: the result (heuristic)
int32_t sub_140dde830(void *a1, void *a2)
{
    struct class_141e4bf40 *v1;
    uint32_t v2, v5, v35, v39, v65, v66, v67, v79, v84, v89, v93, v96, v106, v110, v118, v121, v124, v126,
        v136, v144, v146, v148, v149, v156, v172, v173, v175, v176, v179, v180, v182, v198, v204, v209,
        v210, v213, v216, v217, v219, v220, v226, v227, v231, v236, v238, v247, v251, v252, v256, v258,
        v260;
    uint64_t v3, v4, v16, v18, v20, v22, v26, v31, v33, v34, v36, v42, v43, v56, v57, v58, v63, v64, v68,
        v71, v74, v77, v80, v81, v83, v91, v97, v101, v103, v107, v109, v111, v112, v116, v117, v119,
        v122, v140, v142, v143, v145, v147, v153, v160, v165, v167, v169, v185, v188, v189, v190, v193,
        v194, v196, v197, v200, v201, v202, v203, v205, v206, v207, v212, v222, v223, v224, v229, v232,
        v234, v237, v239, v241, v243, v244, v246, v249, v250, v254, v255, v257, v262;
    int32_t v6, v7, v9, v14, v15, v24, v25, v27, v59, v88, v90, v92, v98, v108, v120, v150, v151, v152,
        v154, v155, v157, v158, v159, v161, v162, v166, v170, v171, v174, v177, v178, v181, v183, v184,
        v186, v187, v195, v199, v208, v211, v214, v215, v218, v221, v225, v233, v235, v240, v242, v259;
    void *v8, *v10, *v13, *v17, *v23, *v28, *v41, *v53, *v70, *v73, *v76, *v87, *v99, *v104, *v113, *v115,
        *v125, *v127, *v129, *v135, *v141, *v168, *v191, *v253, *v261;
    uint16_t v11;
    bool v12, v19, v21, v60, v130, v192;
    struct class_141e4b728 *v29;
    struct class_141e4b750 *v30;
    struct s_140dde830_33 *v32;
    struct s_140547320_0 *v37;
    struct s_140547320_0 *v38;
    struct s_140dde830_34 *v40;
    struct class_141c4b858 *v44;
    struct class_141c4b858 *v45;
    struct class_141e4ba98 *v46;
    struct class_141e4baa0 *v47;
    struct class_141c4b790 *v48;
    struct class_141c4b790 *v49;
    struct class_141b6a340 *v50;
    struct class_141b6a340 *v51;
    struct class_141e4b9c8 *v52;
    struct class_141e4b8f0 *v54;
    struct class_141ca7df0 *v55;
    struct s_140dde830_36 *v61, *v82, *v85;
    struct s_140dde830_35 *v62;
    struct s_140dde830_37 *v69;
    struct s_140dde830_39 *v72;
    struct s_140dde830_38 *v75;
    struct s_140dde830_40 *v78, *v128;
    int64_t v86, v94;
    struct s_1403ad810_0 *v95;
    struct s_1403ab3f0_0 *v100;
    struct s_1403ab3f0_0 *v102;
    uint8_t v105, v230, v245;
    struct s_140dde830_41 *v114;
    struct s_140dde830_42 *v123;
    struct s_1403ab3f0_0 *v131;
    struct s_140333cd0_0 *v132;
    struct s_140dde830_43 *v133;
    struct s_140dde830_44 *v134;
    struct s_1403b9410_1 *v137;
    struct s_140dde830_45 *v138;
    uint128_t v139;
    struct s_140dde830_48 *v163;
    struct s_140dde830_49 *v164;
    double v228;
    struct s_1402ec580_0 *v248;
    uint64_t local_368;
    uint64_t local_338;
    uint8_t local_330[8];
    uint64_t local_328;
    uint8_t local_320[8];
    uint32_t local_318;
    uint32_t local_314;
    uint8_t local_310[8];
    uint32_t local_308;
    uint32_t local_300;
    uint64_t local_2f8;
    uint8_t local_2f0[8];
    uint64_t local_2e8;
    uint8_t local_2e0[8];
    uint64_t local_2d8;
    uint8_t local_2d0[8];
    uint32_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint8_t local_2a0[8];
    uint64_t local_298;
    uint8_t local_290[8];
    uint32_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint8_t local_258[32];
    uint32_t local_238;
    uint64_t local_228;
    uint8_t local_220[8];
    uint8_t local_218[32];
    uint8_t local_1f8[8];
    uint8_t local_1f0[8];
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint8_t local_1c0[8];
    uint8_t local_1b8[32];
    uint8_t local_198[8];
    uint8_t local_190[8];
    uint64_t local_188;
    uint32_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_168[256];
    uint64_t local_68;

    local_2e8 = (uint64_t)a2;
    local_2b8 = (uint64_t)a1;
    local_314 = 0;
    *(uint32_u *)a1 = 0;
    *(uint64_u *)&g_142511820 = _set_purecall_handler(sub_140de12f0) /* likely */;
    *(uint32_u *)&g_1423c177c = (uint32_t)GetCurrentThreadId() /* likely */;
    *(uint32_u *)&g_1423c1780 = 1;
    sub_140394480(&g_1423b0d20, 0x10000, 1, 0, 0, sub_140324960, sub_140324820);
    v1 = (struct class_141e4bf40 *)sub_14038f5c0(168) /* likely */;
    local_2c0 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->vt = (void *)&g_141e4bf40;
        *(ptr_u *)local_310 = (void *)v1 + 8;
        v1->f0x8_64 = 0;
        v1->f0x10_64 = 0;
        sub_1402d2a20((void *)v1 + 24, 0, 0);
        v1->f0x38_64 = 0;
        v1->f0x48_64 = 0;
        v1->f0x50_32 = 0;
        *(ptr_u *)local_310 = (void *)v1 + 88;
        v1->f0x58_64 = 0;
        v1->f0x60_64 = 0;
        sub_1402d2a20((void *)v1 + 104, 0, 0);
        v1->f0x88_64 = 0;
        v1->f0x98_64 = 0;
        v1->f0xa0_32 = 0;
    }
    *(ptr_u *)&g_1423c17e8 = v1;
    *(ptr_u *)&g_1422b1410 = (void *)sub_14063cd10;
    wcscpy_s(&g_1422b1470, 64, u"TA") /* likely */;
    *(uint32_u *)&g_1423c17a0 = (uint32_t)sub_140397a90(a2, u"DisableRendering", 0);
    if (*(uint32_u *)&g_1423c173c != 0) {
        v2 = 1;
    } else if ((uint32_t)sub_140397a90(a2, u"SEEKFREEPACKAGEMAP", 0) == 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    *(uint32_u *)&g_1423c173c = v2;
    v3 = (int32_t)((uint32_t)wcslen(a2) /* likely */ + 1);
    v4 = sub_14038f5c0(mulhi_u64(v3, 2) != 0 ? 0xffffffffffffffff : v3 << 1) /* likely */;
    local_2c0 = v4;
    wcscpy_s(v4, v3, a2) /* likely */;
    local_280 = v4;
    sub_140397c00(&local_328, &local_280, 0);
    v5 = *(uint32_u *)local_320;
    v6 = v5 - 1;
    v7 = v5 == 0 ? 0 : v6;
    v8 = (void *)local_328;
    v9 = 0;
    v10 = v8;
    for (;;) {
        if (v9 >= v7) break;
        v11 = *(uint16_u *)v10;
        if (v11 != 32 && v11 != 9) break;
        v9 = v9 + 1;
        v10 = v10 + 2;
    }
    v12 = v5 != 0;
    v13 = v12 ? v8 : (void *)&g_141a682c0;
    v14 = v12 ? v6 : 0;
    v15 = v7 - v9;
    if (v15 > -1) {
        v16 = (uint32_t)(v15 < v7 ? v15 : v7);
    } else {
        v16 = 0;
    }
    v17 = v13 + ((v14 - (int64_t)(int32_t)v16) << 1);
    if (v17 == NULL || *(uint16_u *)v17 == 0) {
        v18 = 0;
    } else {
        v18 = (uint32_t)(wcslen(v17, v13, v16, (uint32_t)v14) /* likely */ + 1);
    }
    local_2d8 = 0;
    *(uint32_u *)local_2d0 = v18;
    *(uint32_u *)&local_2d0[4] = v18;
    v19 = (int32_t)v18 < 1;
    if (v19) {
        v20 = 0;
    } else {
        v20 = sub_140324c10(0, (uint32_t)(v18 << 1), 8) /* likely */;
        local_2d8 = v20;
        v8 = (void *)local_328;
    }
    v21 = (uint32_t)v18 == 0;
    if (!v21) {
        memcpy(v20, v17, (int64_t)(int32_t)v18 << 1) /* likely */;
        v8 = (void *)local_328;
    }
    if (v8 != NULL) {
        sub_140324820(v8) /* likely */;
    }
    local_328 = v20;
    *(uint32_u *)local_320 = v18;
    *(uint32_u *)&local_320[4] = v18;
    local_2d8 = 0;
    *(uint32_u *)local_2d0 = v18;
    *(uint32_u *)&local_2d0[4] = v18;
    if (v19) {
        v22 = 0;
    } else {
        v22 = sub_140324c10(0, (uint32_t)(v18 << 1), 8) /* likely */;
        local_2d8 = v22;
        v20 = local_328;
    }
    if (!v21) {
        memcpy(v22, v20, (int64_t)(int32_t)v18 << 1) /* likely */;
        v20 = local_328;
    }
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    local_328 = v22;
    *(uint32_u *)local_320 = v18;
    *(uint32_u *)&local_320[4] = v18;
    *(uint32_u *)&g_1423c1748 = 1;
    *(uint32_u *)&g_1423c1778 = *(uint32_u *)&g_1423c1778 | (*(uint32_u *)&g_1423c174c | 1);
    v23 = (void *)local_2e8;
    *(uint32_u *)&g_1423b8ef0 = (uint32_t)sub_140397a90(v23, u"FORCELOGFLUSH", 0);
    *(ptr_u *)&g_1424f2850 = (void *)&g_142511948;
    *(ptr_u *)&g_1424f2858 = (void *)&g_142385428;
    *(ptr_u *)&g_1424f2860 = (void *)&g_142385550;
    GetSystemInfo(local_258) /* likely */;
    v24 = local_238 - 1;
    v25 = v24 > 15 ? 16 : v24;
    v26 = sub_140397a90(v23, u"USEALLCORES", 0);
    v27 = (uint32_t)v26 == 1 ? local_238 : (uint32_t)(v25 < 2 ? 1 : v25);
    *(ptr_u *)&g_1424f2868 = (void *)&g_1423855a0;
    *(uint32_u *)&g_1424f2870 = v27;
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1423855a0 + 8))(&g_1423855a0, (uint32_t)v27, 0, 0x8000, 0) /* likely */;
    v28 = *(ptr_u *)&g_1424f2860;
    VCALL(v28, 1)(v28, (uint32_t)v27, 0, 0x8000, 0) /* likely */;
    sub_1403c8d50(&g_1425121b8);
    v29 = (struct class_141e4b728 *)sub_14038f5c0(8) /* likely */;
    *(ptr_u *)local_310 = v29;
    if (v29 != NULL) {
        v29->vt = (void *)&g_141e4b728;
    }
    v30 = (struct class_141e4b750 *)sub_14038f5c0(8936) /* likely */;
    *(ptr_u *)local_310 = v30;
    if (v30 != NULL) {
        v30->vt = (void *)&g_141e4b750;
        local_368 = (uint64_t)sub_1402e2300;
        eh_vector_constructor_iterator((void *)v30 + 8, 96, 93, sub_1402e1c80);
    }
    sub_1403a03f0(v23, &g_142511960, &g_1425121b8, &g_142512198, &g_1423854b0, &g_142385518, v30, v29, sub_1402ec170);
    if ((uint32_t)sub_140397a90(v23, u"firstinstall", 0) != 0) {
        local_338 = 0;
        *(uint64_u *)local_330 = 0;
        if ((uint32_t)sub_140397080(sub_14039caf0(), u"-SS:", &local_338, 0) != 0) {
            sub_140577820(&g_1422c3e00, 0);
        }
        sub_1402eccd0(*(uint64_u *)&g_1423b0d78, 0, 0);
        sub_1403e5250(1);
        *(uint64_u *)local_330 = 0;
        v31 = local_338;
        if (v31 != 0) {
            sub_140324820(v31) /* likely */;
        }
    }
    if ((int32_t)GetSystemMetrics(0) /* likely */ >= 640) {
        if ((int32_t)GetSystemMetrics(1) /* likely */ > 479) goto L_b49;
    }
    v32 = (struct s_140dde830_33 *)sub_140395de0(&local_2d8, u"Error_ResolutionTooLow", u"Launch", 0);
    if (v32->f0x8_32 == 0) {
        v33 = (uint64_t)&g_141a682c0;
    } else {
        v33 = v32->f0x0_64;
    }
    sub_1403e43f0(0, v33) /* likely */;
    *(uint64_u *)local_2d0 = 0;
    v34 = local_2d8;
    if (v34 == 0) {
        sub_1403e5250(0);
    } else {
        sub_140324820(v34) /* likely */;
        sub_1403e5250(0);
    }
L_b49:
    sub_140577820(&g_1422c3e00, 0);
    sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"Engine.Engine", u"bUseTextureStreaming", &g_1422d1668, &g_1423b9700);
    sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"Engine.Engine", u"AllowScreenDoorFade", &g_1424fb7b4, &g_1423b9700);
    sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"Engine.Engine", u"AllowNvidiaStereo3d", &g_1424fb820, &g_1423b9700);
    *(uint32_u *)&g_1422b1514 = 1;
    v35 = (uint32_t)GetSystemMetrics(4096) /* likely */;
    if (v35 == 0 && *(uint32_u *)&g_1423b8e1c == v35) {
        sub_1403e3190(local_310);
        sub_1402f6670(*(uint64_u *)&g_1423b0d78, u"AppCompat", u"CompatLevelComposite", *(uint32_u *)local_310, &g_1423b9700) /* likely */;
        sub_1402eccd0(*(uint64_u *)&g_1423b0d78, 0, &g_1423b9700);
        local_338 = *(uint64_u *)local_310;
        *(uint32_u *)local_330 = local_308;
        sub_1403e52b0(&local_338);
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_140484380();
    v36 = sub_140555620(*(uint32_u *)&g_1422c2a40, 0, 0);
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Shader platform (RHI): %s", v36) /* likely */;
    sub_140572ce0();
    v37 = (struct s_140547320_0 *)sub_14038f5c0(232) /* likely */;
    *(ptr_u *)local_310 = v37;
    if (v37 == NULL) {
        v38 = NULL;
    } else {
        v38 = (struct s_140547320_0 *)sub_140547320(v37);
    }
    *(ptr_u *)&g_1424f6898 = v38;
    *(uint32_u *)&g_1423b0de8 = *(uint32_u *)&g_1423b0de8 | 0x200;
    local_318 = 0;
    sub_140331d30();
    sub_1406ab760(&local_318);
    sub_140c0ddc0();
    sub_140dd7050();
    sub_140c6c780();
    sub_140d98930();
    sub_140dd1a00();
    sub_140d1ae70();
    sub_140d1a390();
    sub_140d68480();
    sub_140d67770();
    sub_140e1f9e0();
    sub_140ec99d0();
    sub_140331970();
    sub_1406a5db0();
    sub_140c6c070();
    sub_140c0cc50();
    sub_140dd19a0();
    sub_140d98750();
    sub_140e1dde0();
    sub_140ec6890();
    *(uint32_u *)&g_1423b0de8 = *(uint32_u *)&g_1423b0de8 & 0xfffffdff;
    if ((uint32_t)_wcsicmp(*(uint32_u *)local_320 != 0 ? local_328 : (uint64_t)&g_141a682c0, u"SERVER") /* likely */ != 0) {
        if ((uint32_t)_wcsicmp(*(uint32_u *)local_320 != 0 ? local_328 : (uint64_t)&g_141a682c0, u"SERVERCOMMANDLET") /* likely */ != 0) {
            if (*(uint32_u *)&g_1423b8e1c != 0) {
                *(uint32_u *)&g_1423c1778 = 0;
            } else if ((uint32_t)_wcsicmp(*(uint32_u *)local_320 != 0 ? local_328 : (uint64_t)&g_141a682c0, u"RUN") /* likely */ == 0) {
                *(uint32_u *)&g_1423c1778 = 0;
            } else {
                v39 = *(uint32_u *)local_320;
                if ((v39 == 0 ? 0 : v39 - 1) != 0) {
                    if ((uint32_t)_wcsnicmp(v39 != 0 ? local_328 : (uint64_t)&g_141a682c0, &g_141e4a498, 1) /* likely */ != 0) {
                        if (sub_1403116f0(0xffffffffffffffff, *(uint32_u *)local_320 != 0 ? local_328 : (uint64_t)&g_141a682c0, 0) != 0) {
                            sub_140323990();
                        } else {
                            v40 = (struct s_140dde830_34 *)sub_1402d4340(&local_328, &local_2a8, u"Commandlet");
                            if (v40->f0x8_32 == 0) {
                                v41 = (void *)&g_141a682c0;
                            } else {
                                v41 = (void *)v40->f0x0_64;
                            }
                            v42 = sub_1403116f0(0xffffffffffffffff, v41, 0);
                            *(uint64_u *)local_2a0 = 0;
                            v43 = local_2a8;
                            if (v43 != 0) {
                                sub_140324820(v43) /* likely */;
                                local_2a8 = 0;
                            }
                            if (v42 != 0) {
                                sub_140323990();
                            }
                        }
                    }
                }
            }
        }
    }
    v44 = (struct class_141c4b858 *)sub_14038f5c0(696) /* likely */;
    *(ptr_u *)local_310 = v44;
    if (v44 == NULL) {
        v45 = NULL;
    } else {
        v45 = (struct class_141c4b858 *)class_141c4b858__ctor(v44);
    }
    v46 = (struct class_141e4ba98 *)sub_14038f5c0(8) /* likely */;
    if (v46 != NULL) {
        v46->vt = (void *)&g_141e4ba98;
    }
    sub_1406301c0(v45, v46);
    v47 = (struct class_141e4baa0 *)sub_14038f5c0(8) /* likely */;
    if (v47 != NULL) {
        v47->vt = (void *)&g_141e4baa0;
    }
    sub_1406301c0(v45, v47);
    v48 = (struct class_141c4b790 *)sub_14038f5c0(48) /* likely */;
    *(ptr_u *)local_310 = v48;
    if (v48 == NULL) {
        v49 = NULL;
    } else {
        v49 = (struct class_141c4b790 *)class_141c4b790__ctor(v48);
    }
    *(ptr_u *)&g_1424fb470 = v49;
    sub_140630050(v49, v45);
    v50 = (struct class_141b6a340 *)sub_14038f5c0(24) /* likely */;
    *(ptr_u *)local_310 = v50;
    if (v50 == NULL) {
        v51 = NULL;
    } else {
        v51 = (struct class_141b6a340 *)class_141b6a340__ctor(v50);
    }
    *(ptr_u *)&g_1423c1740 = v51;
    v52 = (struct class_141e4b9c8 *)sub_14038f5c0(288) /* likely */;
    *(ptr_u *)local_310 = v52;
    if (v52 != NULL) {
        memset(v52, 0, 288) /* likely */;
        class_141e4b820__ctor((struct class_141e4b820 *)v52);
        v52->vt = (void *)&g_141e4b9c8;
        v52->f0x8_64 = (uint64_t)&g_141e4ba70;
        *(ptr_u *)local_310 = (void *)v52 + 184;
        v52->f0xb8_64 = 0;
        v52->f0xc0_64 = 0;
        *(ptr_u *)local_310 = (void *)v52 + 200;
        v52->f0xd8_64 = 0;
        v52->f0xe0_64 = 0;
        v52->f0xe8_64 = 0;
        v52->f0xf8_64 = 0;
        v52->f0x100_32 = 0;
        v52->f0x108_64 = 0;
        v52->f0x110_64 = 0;
    }
    v53 = *(ptr_u *)&g_1424f2858;
    *(uint64_u *)&g_142511808 = VCALL(v53, 0)(v53, v52 == NULL ? 0 : (uint64_t)&v52->f0x8_64, u"AsyncIOSystem", 0, 0, 0x4000, 2) /* likely */;
    local_300 = 0;
    sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"Engine.StartupPackages", u"bSerializeStartupPackagesFromMemory", &local_300, &g_1423b9700);
    if (local_300 != 0) {
        v54 = (struct class_141e4b8f0 *)sub_14038f5c0(184) /* likely */;
        *(ptr_u *)local_310 = v54;
        if (v54 != NULL) {
            class_141e4b820__ctor((struct class_141e4b820 *)v54);
            v54->vt = (void *)&g_141e4b8f0;
            v54->f0x8_64 = (uint64_t)&g_141e4b9a0;
            *(uint32_u *)&g_1423de410 = 1;
        }
        VCALL(&v54->f0x8_64, 0)((void *)v54 + 8) /* likely */;
    }
    sub_1409b7a50();
    v55 = (struct class_141ca7df0 *)sub_14038f5c0(8) /* likely */;
    if (v55 != NULL) {
        v55->vt = (void *)&g_141ca7df0;
    }
    *(ptr_u *)&g_1424fb7e8 = v55;
    sub_1403e21c0();
    *(uint32_u *)&g_1423b8e2c = 1;
    *(uint32_u *)&g_1423b8e30 = 1;
    *(uint32_u *)&g_1423b8e00 = 1;
    *(uint32_u *)&g_1423b8e18 = 1;
    local_318 = 0;
    *(uint64_u *)local_310 = 0;
    v56 = sub_140397a90(sub_14039caf0(), u"PROCESSREPLAYDIRECTORY", 0);
    v57 = local_328;
    if ((uint32_t)v56 == 0) {
        v58 = *(uint32_u *)local_320;
    } else if (v57 == (uint64_t)u"Engine.ProcessReplayCommandlet") {
        v58 = *(uint32_u *)local_320;
    } else {
        *(uint32_u *)&local_320[4] = 31;
        *(uint32_u *)local_320 = 31;
        v57 = sub_140324c10(v57, 62, 8) /* likely */;
        local_328 = v57;
        v59 = *(uint32_u *)local_320;
        if (v59 == 0) {
            v58 = v59;
        } else {
            memcpy(v57, u"Engine.ProcessReplayCommandlet", (int64_t)v59 << 1) /* likely */;
            v57 = local_328;
            v58 = *(uint32_u *)local_320;
        }
    }
    if (((uint32_t)v58 == 0 ? 0 : (uint32_t)(v58 - 1)) != 0) {
        if ((uint32_t)_wcsnicmp((uint32_t)v58 != 0 ? v57 : (uint64_t)&g_141a682c0, &g_141e4a618, 1, v57) /* likely */ != 0) {
            local_300 = 8194;
            local_314 = 0;
            v60 = (uint32_t)_wcsicmp(*(uint32_u *)local_320 != 0 ? local_328 : (uint64_t)&g_141a682c0, u"RUN", 0) /* likely */ != 0;
            if (v60) {
                if ((uint32_t)_wcsicmp(*(uint32_u *)local_320 != 0 ? local_328 : (uint64_t)&g_141a682c0, u"MAKE") /* likely */ != 0) {
                    if ((uint32_t)_wcsicmp(*(uint32_u *)local_320 != 0 ? local_328 : (uint64_t)&g_141a682c0, u"MAKECOMMANDLET") /* likely */ != 0) {
                        if ((uint32_t)_wcsicmp(*(uint32_u *)local_320 != 0 ? local_328 : (uint64_t)&g_141a682c0, u"SERVER") /* likely */ != 0) {
                            if ((uint32_t)_wcsicmp(*(uint32_u *)local_320 != 0 ? local_328 : (uint64_t)&g_141a682c0, u"SERVERCOMMANDLET") /* likely */ != 0) {
                                if ((uint32_t)_wcsicmp(*(uint32_u *)local_320 != 0 ? local_328 : (uint64_t)&g_141a682c0, u"WORKSHOP") /* likely */ != 0) {
                                    v61 = NULL;
                                    goto L_b141;
                                }
                                sub_1402e3790(&local_328, u"OnlineSubsystemSteamworks.SteamWorkshopCommandlet");
                                local_318 = 1;
                                v61 = NULL;
                                goto L_b140;
                            }
                        }
                        sub_1402e3790(&local_328, u"Engine.ServerCommandlet");
                        *(uint32_u *)&g_1423b8e2c = 0;
                        local_318 = 1;
                        v61 = NULL;
                        goto L_b140;
                    }
                }
                local_300 = 8258;
                sub_1402e3790(&local_328, u"UnrealEd.MakeCommandlet");
                v61 = NULL;
                goto L_b141;
            }
            v62 = (struct s_140dde830_35 *)sub_140397c00(&local_2d8, &local_280, 0);
            if ((void *)&local_328 != v62) {
                v63 = local_328;
                if (v63 != 0) {
                    sub_140324820(v63) /* likely */;
                }
                local_328 = v62->f0x0_64;
                v62->f0x0_64 = 0;
                *(uint32_u *)local_320 = v62->f0x8_32;
                *(uint32_u *)&local_320[4] = v62->f0xc_32;
                v62->f0x8_64 = 0;
            }
            *(uint64_u *)local_2d0 = 0;
            v64 = local_2d8;
            if (v64 != 0) {
                sub_140324820(v64) /* likely */;
            }
            v65 = *(uint32_u *)local_320;
            if ((v65 == 0 ? 0 : v65 - 1) == 0) {
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"You must specify a commandlet to run, e.g. game.exe run test.samplecommandlet") /* likely */;
                sub_1403e5250(0);
                v66 = 1;
                goto L_b442;
            }
            local_314 = 1;
            if ((uint32_t)_wcsicmp(v65 != 0 ? local_328 : (uint64_t)&g_141a682c0, u"MAKE") /* likely */ != 0) {
                if ((uint32_t)_wcsicmp(*(uint32_u *)local_320 != 0 ? local_328 : (uint64_t)&g_141a682c0, u"MAKECOMMANDLET") /* likely */ != 0) {
                    if ((uint32_t)_wcsicmp(*(uint32_u *)local_320 != 0 ? local_328 : (uint64_t)&g_141a682c0, u"SERVER") /* likely */ != 0) {
                        if ((uint32_t)_wcsicmp(*(uint32_u *)local_320 != 0 ? local_328 : (uint64_t)&g_141a682c0, u"SERVERCOMMANDLET") /* likely */ != 0) {
                            v67 = local_318;
                            goto L_b119;
                        }
                    }
                    sub_1402e3790(&local_328, u"Engine.ServerCommandlet");
                    local_318 = 1;
                    *(uint32_u *)&g_1423b8e2c = 0;
                    v67 = 1;
                L_b119:
                    v61 = (struct s_140dde830_36 *)sub_140ddb3e0(0, *(uint32_u *)local_320 != 0 ? local_328 : (uint64_t)&g_141a682c0, 0, 8194, 0);
                    *(ptr_u *)local_310 = v61;
                    if (v61 == NULL) {
                        v68 = wcsstr(*(uint32_u *)local_320 != (uint32_t)(uint64_t)v61 ? local_328 : (uint64_t)&g_141a682c0, u"Commandlet") /* likely */;
                        if (v68 == 0 || (uint32_t)((v68 - (*(uint32_u *)local_320 != (uint32_t)(uint64_t)v61 ? local_328 : (uint64_t)&g_141a682c0)) >> 1) == -1) {
                            v69 = (struct s_140dde830_37 *)sub_1402d4340(&local_328, &local_278, u"Commandlet");
                            if (v69->f0x8_32 == 0) {
                                v70 = (void *)&g_141a682c0;
                            } else {
                                v70 = (void *)v69->f0x0_64;
                            }
                            v61 = (struct s_140dde830_36 *)sub_140ddb3e0(0, v70, 0, 8194, 0);
                            *(ptr_u *)local_310 = v61;
                            local_270 = 0;
                            v71 = local_278;
                            if (v71 != 0) {
                                sub_140324820(v71) /* likely */;
                                local_278 = 0;
                            }
                        }
                    }
                    if (v67 == 0) goto L_b141;
                    goto L_b140;
                }
            }
            sub_1403e43f0(0, u"Make is not supported in this mode.") /* likely */;
            sub_1403e5250(0);
            v66 = 1;
            goto L_b442;
        L_b140:
            *(uint32_u *)&g_1423b8e00 = 0;
            *(uint32_u *)&g_1423b8e18 = 0;
            *(uint32_u *)&g_1423c1728 = 1;
            sub_140dde190();
        L_b141:
            if (v61 == NULL) {
                v61 = (struct s_140dde830_36 *)sub_1403116f0(0xffffffffffffffff, *(uint32_u *)local_320 != 0 ? local_328 : (uint64_t)&g_141a682c0, 0);
                *(ptr_u *)local_310 = v61;
                if (v61 == NULL) {
                    v72 = (struct s_140dde830_39 *)sub_1402d4340(&local_328, &local_268, u"Commandlet");
                    if (v72->f0x8_32 == (uint32_t)(uint64_t)v61) {
                        v73 = (void *)&g_141a682c0;
                    } else {
                        v73 = (void *)v72->f0x0_64;
                    }
                    v61 = (struct s_140dde830_36 *)sub_1403116f0(0xffffffffffffffff, v73, 0);
                    *(ptr_u *)local_310 = v61;
                    local_260 = 0;
                    v74 = local_268;
                    if (v74 != 0) {
                        sub_140324820(v74) /* likely */;
                        local_268 = 0;
                    }
                }
            }
            if (!v60) {
                if (v61 != NULL) goto L_b163;
                if ((uint32_t)sub_1402d97d0(&local_328, &g_141e4a940, 0, 0, 0xffffffff) != -1) {
                    v61 = (struct s_140dde830_36 *)sub_1403a5950(0, *(uint32_u *)local_320 != (uint32_t)(uint64_t)v61 ? local_328 : (uint64_t)&g_141a682c0, 0, 2, 0);
                    *(ptr_u *)local_310 = v61;
                    if (v61 != NULL) goto L_b163;
                }
                if ((uint32_t)sub_1402d97d0(&local_328, &g_141e4a944, 0, 0, 0xffffffff) == -1) {
                    v61 = NULL;
                } else {
                    v75 = (struct s_140dde830_38 *)sub_1402d4340(&local_328, &local_2d8, u"Commandlet");
                    if (v75->f0x8_32 == 0) {
                        v76 = (void *)&g_141a682c0;
                    } else {
                        v76 = (void *)v75->f0x0_64;
                    }
                    v61 = (struct s_140dde830_36 *)sub_1403a5950(0, v76, 0, 2, 0);
                    *(ptr_u *)local_310 = v61;
                    *(uint64_u *)local_2d0 = 0;
                    v77 = local_2d8;
                    if (v77 != 0) {
                        sub_140324820(v77) /* likely */;
                        local_2d8 = 0;
                    }
                }
            }
            if (v61 == NULL) {
                v78 = *(ptr_u *)local_310;
                v79 = 384;
                v80 = 0xffffffffffffffff;
                goto L_b202;
            }
        L_b163:
            v81 = sub_140323990();
            if (v61 == NULL) {
                *(uint64_u *)local_310 = 0;
                v78 = NULL;
                v79 = 384;
                v80 = 0xffffffffffffffff;
            } else {
                v82 = v61;
                while ((uint64_t)v82 != v81) {
                    v82 = (struct s_140dde830_36 *)v82->f0x80_64;
                    if (v82 == NULL) {
                        *(uint64_u *)local_310 = 0;
                        v78 = NULL;
                        v79 = 384;
                        v80 = 0xffffffffffffffff;
                        goto L_b202;
                    }
                }
                local_2c8 = 0;
                sub_1402ee560(v61, &local_2f8);
                sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"CommandletsToForceMinimalShaderCompilation", *(uint32_u *)local_2f0 != 0 ? local_2f8 : (uint64_t)&g_141a682c0, &local_2c8, &g_1423b9f00);
                *(uint64_u *)local_2f0 = 0;
                v83 = local_2f8;
                if (v83 != 0) {
                    sub_140324820(v83) /* likely */;
                }
                if (local_2c8 != 0) {
                    *(uint32_u *)&g_1424f72b8 = 1;
                    sub_140396550(*(uint64_u *)&g_1423b8e70, 760, u"*** Forcing Minimal Shader Compiling") /* likely */;
                }
                if ((v61->f0x190_32 & 0x10000000) == 0) {
                    v84 = 0x8180;
                } else {
                    local_2f8 = 0;
                    *(uint64_u *)local_2f0 = 0;
                    v85 = (struct s_140dde830_36 *)v61->f0x80_64;
                    if (v85 == NULL) {
                        v86 = 0;
                        v87 = NULL;
                    } else {
                        v88 = 0;
                        v89 = 0;
                        v87 = NULL;
                        do {
                            v90 = v88 + 1;
                            *(uint32_u *)local_2f0 = v90;
                            if (v90 <= (int32_t)v89) goto continue_b178;
                            v91 = sub_1402d7bd0((uint32_t)v90, v89, 8);
                            v89 = v91;
                            *(uint32_u *)&local_2f0[4] = v91;
                            if (v87 != NULL || (int32_t)v91 >= 1) {
                                v87 = (void *)sub_140324c10(v87, (uint32_t)(v91 << 3), 8) /* likely */;
                                local_2f8 = (uint64_t)v87;
                            }
                        continue_b178:
                            *(ptr_u *)(v87 + ((int64_t)v88 << 3)) = v85;
                            v85 = (struct s_140dde830_36 *)v85->f0x80_64;
                            v88 = v90;
                        } while (v85 != NULL);
                        v86 = (uint32_t)v90;
                    }
                    v92 = v86 - 1;
                    if (v92 < 0) {
                        v84 = 0x8180;
                    } else {
                        v93 = local_300;
                        v94 = v92;
                        v84 = 0x8180;
                        do {
                            v95 = *(ptr_u *)(v87 + (v94 << 3));
                            if (v95 != NULL) {
                                sub_1403ad960(v95, &local_338, 0);
                                v96 = *(uint32_u *)local_330;
                            } else {
                                local_338 = 0;
                                *(uint32_u *)local_330 = 5;
                                *(uint32_u *)&local_330[4] = 5;
                                v97 = sub_140324c10(v95, 10, 8) /* likely */;
                                local_338 = v97;
                                v98 = *(uint32_u *)local_330;
                                if (v98 == 0) {
                                    v96 = v98;
                                } else {
                                    memcpy(v97, u"None", (int64_t)v98 << 1) /* likely */;
                                    v96 = *(uint32_u *)local_330;
                                }
                            }
                            v84 = v84 | 0x1000;
                            v99 = (void *)(v96 != 0 ? local_338 : (uint64_t)&g_141a682c0);
                            v100 = *(ptr_u *)&g_142471e78;
                            if (v100 == NULL) {
                                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                                sub_1403ae6f0();
                                v100 = *(ptr_u *)&g_142471e78;
                            }
                            sub_1403c3700(v100, 0, v99, 0, v93, 0);
                            *(uint64_u *)local_330 = 0;
                            v101 = local_338;
                            if (v101 != 0) {
                                sub_140324820(v101) /* likely */;
                                local_338 = 0;
                            }
                            v94 = v94 - 1;
                        } while (v94 > -1);
                    }
                    if (v87 != NULL) {
                        sub_140324820(v87) /* likely */;
                    }
                    v61 = *(ptr_u *)local_310;
                }
                sub_1403ad960(v61, &local_2f8, 0);
                v79 = v84 | 0x800;
                v80 = *(uint32_u *)local_2f0 != 0 ? local_2f8 : (uint64_t)&g_141a682c0;
                v102 = *(ptr_u *)&g_1423de3e8;
                if (v102 == NULL) {
                    *(uint64_u *)&g_1423de3e8 = sub_140338fe0(u"Core");
                    sub_14033a110();
                    v102 = *(ptr_u *)&g_1423de3e8;
                }
                v78 = (struct s_140dde830_40 *)sub_1403c3700(v102, 0, v80, 0, local_300, 0);
                *(ptr_u *)local_310 = v78;
                *(uint64_u *)local_2f0 = 0;
                v103 = local_2f8;
                if (v103 != 0) {
                    sub_140324820(v103) /* likely */;
                    local_2f8 = 0;
                }
                if (v78 != NULL) goto L_b205;
            }
        L_b202:
            if (local_314 == 1) {
                sub_1403e43f0(0, u"Failed to find a commandlet named '%s'", *(uint32_u *)local_320 != 0 ? local_328 : (uint64_t)&g_141a682c0) /* likely */;
                sub_1403e5250(0);
                v66 = 1;
                goto L_b442;
            }
            if (v78 == NULL) goto L_b408;
        L_b205:
            v104 = *(ptr_u *)&g_14250dd00;
            if (v104 == NULL) {
                *(uint64_u *)&g_14250dd00 = sub_140d2c1e0(u"OnlineSubsystemSteamworks");
                sub_140d318b0();
                v104 = *(ptr_u *)&g_14250dd00;
            }
            if (v78 != v104) {
                v105 = 1;
            } else {
                if (v78 != NULL) {
                    sub_1403ad960(v78, &local_338, 0);
                    v106 = *(uint32_u *)local_330;
                } else {
                    local_338 = 0;
                    *(uint32_u *)local_330 = 5;
                    *(uint32_u *)&local_330[4] = 5;
                    v107 = sub_140324c10(0, 10, 8) /* likely */;
                    local_338 = v107;
                    v108 = *(uint32_u *)local_330;
                    if (v108 == 0) {
                        v106 = v108;
                    } else {
                        memcpy(v107, u"None", (int64_t)v108 << 1) /* likely */;
                        v106 = *(uint32_u *)local_330;
                    }
                }
                v79 = v79 | 0x4001;
                if ((uint32_t)_wcsicmp(v106 != 0 ? local_338 : (uint64_t)&g_141a682c0, u"OnlineSubsystemSteamworks.SteamWorkshopCommandlet") /* likely */ != 0) {
                    v105 = 1;
                } else {
                    v105 = 0;
                }
            }
            if (((uint8_t)v79 & 1) != 0) {
                v79 = v79 & 0xfffffffe;
                *(uint64_u *)local_330 = 0;
                v109 = local_338;
                if (v109 != 0) {
                    sub_140324820(v109) /* likely */;
                }
            }
            if (v105 != 0) {
                sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Commandlets are not supported.") /* likely */;
            }
            *(uint32_u *)&g_1423c17bc = (uint32_t)sub_140397a90(local_2e8, u"LESSVERBOSE", 0);
            local_2c0 = (uint64_t)&g_1423e7a10;
            sub_140397c00(&local_2a8, &local_2c0, 1);
            v110 = *(uint32_u *)local_2a0;
            if ((int32_t)(v110 == 0 ? 0 : v110 - 1) >= 1) {
                if ((uint32_t)_wcsicmp(v110 != 0 ? local_2a8 : (uint64_t)&g_141a682c0, u"RUN") /* likely */ == 0) {
                    sub_140397c00(&local_2b8, &local_2c0, 1);
                    local_2b0 = 0;
                    v111 = local_2b8;
                    if (v111 != 0) {
                        sub_140324820(v111) /* likely */;
                    }
                }
                sub_1402d3210(&local_338, local_2c0);
                local_2c0 = 0;
                wcscpy_s(&g_1423e7a10, 0x4000, *(uint32_u *)local_330 != 0 ? local_338 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_330 = 0;
                v112 = local_338;
                if (v112 != 0) {
                    sub_140324820(v112) /* likely */;
                }
            }
            wcscpy_s(&g_1423853a0, 64, u"UCC") /* likely */;
            v113 = *(ptr_u *)&g_1423b0d90;
            if (v113 != NULL && *(uint32_u *)&g_1423b8e50 == 0) {
                VCALL(v113, 4)(v113, 1) /* likely */;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 762, u"Version: %i", *(uint32_u *)&g_1422b5160) /* likely */;
            v114 = (struct s_140dde830_41 *)sub_140311ab0(local_168, *(uint64_u *)&g_1422b5198);
            sub_140396550(*(uint64_u *)&g_1422b1420, 762, u"Compiled (64-bit): %s", v114->f0x100_64) /* likely */;
            v115 = (void *)local_68;
            if (v115 != NULL) {
                *(uint16_u *)v115 = 0;
                if (local_68 != (uint64_t)local_168) {
                    sub_14038f780();
                }
            }
            v116 = sub_14039caf0();
            sub_140396550(*(uint64_u *)&g_1422b1420, 762, u"Command line: %s", v116) /* likely */;
            v117 = sub_1403e2120();
            sub_140396550(*(uint64_u *)&g_1422b1420, 762, u"Base directory: %s", v117) /* likely */;
            sub_140396550(*(uint64_u *)&g_1422b1420, 762, u"Character set: %s", u"Unicode") /* likely */;
            if (v78 != NULL) {
                sub_1403ab3f0(v78, &local_338, 0);
                v118 = *(uint32_u *)local_330;
            } else {
                local_338 = 0;
                *(uint32_u *)local_330 = 5;
                *(uint32_u *)&local_330[4] = 5;
                v119 = sub_140324c10(0, 10, 8) /* likely */;
                local_338 = v119;
                v120 = *(uint32_u *)local_330;
                if (v120 == 0) {
                    v118 = v120;
                } else {
                    memcpy(v119, u"None", (int64_t)v120 << 1) /* likely */;
                    v118 = *(uint32_u *)local_330;
                }
            }
            v121 = v79 | 0x2000;
            local_314 = v121;
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%sGame Executing %s", &g_1422b1470, v118 != 0 ? local_338 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_330 = 0;
            v122 = local_338;
            if (v122 != 0) {
                sub_140324820(v122) /* likely */;
            }
            v123 = (struct s_140dde830_42 *)sub_1403378d0(v78, 1);
            sub_140333cd0(v78);
            if (*(uint32_u *)&g_1423b8e64 != 0) {
                v66 = 1;
            } else {
                *(uint32_u *)&g_1423b8e2c = (v123->f0xb0_32 >> 1) & 1;
                *(uint32_u *)&g_1423b8e30 = v123->f0xb0_32 & 1;
                v124 = (v123->f0xb0_32 >> 2) & 1;
                *(uint32_u *)&g_1423b8e00 = v124;
                *(uint32_u *)&g_1423c1728 = v124 ^ 1;
                *(uint32_u *)&g_1423b8e18 = 1;
                if ((v123->f0xb0_8 & 8) == 0) {
                    v125 = *(ptr_u *)&g_1422b1420;
                    VCALL(v125, 5)(v125, *(uint64_u *)&g_1423b0d90) /* likely */;
                }
                v126 = local_318;
                if (v126 == 0) {
                    *(uint32_u *)&g_1424f1ef8 = 0;
                }
                *(uint32_u *)&g_1422b14f8 = 0;
                v127 = *(ptr_u *)&g_1424fb700;
                if (v127 == NULL) {
                    *(uint64_u *)&g_1424fb700 = sub_1406b8e80(u"Engine");
                    sub_1406bca10();
                    v127 = *(ptr_u *)&g_1424fb700;
                }
                if (v78 == NULL) {
                    *(uint32_u *)&g_1423b8e64 = 1;
                } else {
                    v128 = v78;
                    while (v128 != v127) {
                        v128 = (struct s_140dde830_40 *)v128->f0x80_64;
                        if (v128 == NULL) {
                            *(uint32_u *)&g_1423b8e64 = 1;
                            break;
                        }
                    }
                }
                v129 = (void *)sub_1403378d0(v78, 0);
                VCALL(v129, 79)(v129) /* likely */;
                if (*(uint64_u *)&g_1424fb810 == 0) {
                    v130 = v126 == 0;
                    if (!v130) {
                        *(uint32_u *)&g_1423b8e00 = 0;
                        *(uint32_u *)&g_1423c1728 = 1;
                        *(uint32_u *)&g_1423b8e18 = 0;
                    }
                    v131 = *(ptr_u *)&g_1424fb828;
                    if (v131 == NULL) {
                        *(uint64_u *)&g_1424fb828 = sub_1406b8ac0(u"Engine");
                        sub_1406bc770();
                        v131 = *(ptr_u *)&g_1424fb828;
                    }
                    v132 = (struct s_140333cd0_0 *)sub_1403c3700(v131, 0, u"engine-ini:Engine.Engine.GameEngine", 0, 0, 0);
                    sub_1403378d0(v132, 1);
                    sub_140333cd0(v132);
                    local_2e8 = 0;
                    v133 = (struct s_140dde830_43 *)sub_1402fff30(v132, 0xffffffffffffffff, 0, 0, 0, 0, 0);
                    *(ptr_u *)&g_1424fb810 = v133;
                    v133->f0x84c_32 = (uint64_t)(int32_t)v133->f0x848_32 / 272;
                    v134 = *(ptr_u *)&g_1424fb810;
                    v134->f0x850_32 = (uint64_t)(int32_t)v134->f0x848_32 / 368;
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Initializing Game Engine...", v134) /* likely */;
                    v135 = *(ptr_u *)&g_1424fb810;
                    VCALL(v135, 79)(v135) /* likely */;
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Initializing Game Engine Completed") /* likely */;
                    if (!v130) {
                        v136 = (v123->f0xb0_32 >> 2) & 1;
                        *(uint32_u *)&g_1423b8e00 = v136;
                        *(uint32_u *)&g_1423c1728 = v136 ^ 1;
                        *(uint32_u *)&g_1423b8e18 = 0;
                    }
                }
                local_2e8 = 0;
                v137 = (struct s_1403b9410_1 *)sub_1403ada40();
                v138 = (struct s_140dde830_45 *)sub_1403b9410(v78, v137, local_2e8, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                v139 = sub_1402dce80();
                VCALL(v138, 72)(v138) /* likely */;
                sub_1403b1a80(v138, sub_14039caf0());
                v140 = *(uint64_u *)(v138->f0x0_64 + 624);
                v141 = (void *)sub_14039caf0();
                if (v141 == NULL || *(uint16_u *)v141 == 0) {
                    v142 = 0;
                } else {
                    v142 = (uint32_t)wcslen(v141) /* likely */ + 1;
                }
                local_338 = 0;
                *(uint32_u *)local_330 = v142;
                *(uint32_u *)&local_330[4] = v142;
                if ((int32_t)v142 < 1) {
                    v143 = 0;
                } else {
                    v143 = sub_140324c10(0, (uint32_t)(v142 << 1), 8) /* likely */;
                    local_338 = v143;
                    v142 = *(uint32_u *)local_330;
                }
                if ((uint32_t)v142 != 0) {
                    memcpy(v143, v141, (int64_t)(int32_t)v142 << 1) /* likely */;
                }
                v144 = (uint32_t)((fn_t)v140)(v138, &local_338) /* likely */;
                local_300 = v144;
                *(uint64_u *)local_330 = 0;
                v145 = local_338;
                if (v145 != 0) {
                    sub_140324820(v145) /* likely */;
                }
                if ((v138->f0xb0_8 & 0x10) == 0) {
                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Finished.") /* likely */;
                    v146 = v144;
                    v147 = 0;
                    v148 = v121;
                } else {
                    local_2b8 = (uint64_t)&local_1c8;
                    local_1c8 = 0;
                    *(uint64_u *)local_1c0 = 0;
                    sub_1402d2a20(local_1b8, 0, 0);
                    *(uint64_u *)local_198 = 0;
                    local_188 = 0;
                    local_180 = 0;
                    local_178 = 0;
                    local_170 = 0;
                    local_2b8 = (uint64_t)&local_228;
                    local_228 = 0;
                    *(uint64_u *)local_220 = 0;
                    sub_1402d2a20(local_218, 0, 0);
                    *(uint64_u *)local_1f8 = 0;
                    local_1e8 = 0;
                    local_1e0 = 0;
                    local_1d8 = 0;
                    local_1d0 = 0;
                    v149 = *(uint32_u *)(*(uint64_u *)&g_1423b8e70 + 48);
                    sub_140334830(&local_1c8, v149);
                    if ((uint32_t)sub_1402d6370(&local_1c8, v149, 1) == 0) {
                        v150 = local_180;
                        if (v150 != 0) {
                            if (v150 >= 1) {
                                v151 = v150;
                                v152 = 0;
                                do {
                                    v153 = local_188;
                                    *(uint32_u *)(((v153 != 0 ? 0 : (uint64_t)local_190) | v153) + ((((int64_t)v151 - 1) & v152) << 2)) = 0xffffffff;
                                    v154 = v152 + 1;
                                    v155 = local_180;
                                    v151 = v155;
                                    v152 = v154;
                                } while (v152 < v151);
                            }
                        }
                    }
                    sub_1402d7cd0(&local_178, v149);
                    v156 = *(uint32_u *)(*(uint64_u *)&g_1423b8e70 + 32);
                    sub_140334830(&local_228, v156);
                    if ((uint32_t)sub_1402d6370(&local_228, v156, 1) == 0) {
                        v157 = local_1e0;
                        if (v157 != 0) {
                            if (v157 >= 1) {
                                v158 = v157;
                                v159 = 0;
                                do {
                                    v160 = local_1e8;
                                    *(uint32_u *)(((v160 != 0 ? 0 : (uint64_t)local_1f0) | v160) + ((((int64_t)v158 - 1) & v159) << 2)) = 0xffffffff;
                                    v161 = v159 + 1;
                                    v162 = local_1e0;
                                    v158 = v162;
                                    v159 = v161;
                                } while (v159 < v158);
                            }
                        }
                    }
                    sub_1402d7cd0(&local_1d8, v156);
                    v163 = *(ptr_u *)&g_1423b8e70;
                    if (v163->f0x30_32 != 0 || v163->f0x20_32 != 0) {
                        sub_140396550(v163, 90, u"1111") /* likely */;
                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, &g_141e4adb8) /* likely */;
                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Warning/Error Summary") /* likely */;
                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"---------------------") /* likely */;
                        sub_140396550(*(uint64_u *)&g_1423b8e70, 90, u"1001") /* likely */;
                        v164 = *(ptr_u *)&g_1423b8e70;
                        if ((int32_t)v164->f0x30_32 < 1) {
                            v147 = 0;
                            v148 = v121;
                        } else {
                            v165 = 0;
                            v147 = 0;
                            v166 = 0;
                            do {
                                v167 = v164->f0x28_64 + v165;
                                if (*(uint32_u *)(v167 + 8) == 0) {
                                    v168 = (void *)&g_141a682c0;
                                    v169 = (uint32_t)v147;
                                } else {
                                    v168 = *(ptr_u *)v167;
                                    if (v168 == NULL) {
                                        v169 = (uint32_t)v147;
                                    } else if (*(uint16_u *)v168 == 0) {
                                        v169 = (uint32_t)v147;
                                    } else {
                                        v169 = (uint32_t)(wcslen(v168) /* likely */ + 1);
                                    }
                                }
                                local_338 = v147;
                                *(uint32_u *)local_330 = v169;
                                *(uint32_u *)&local_330[4] = v169;
                                if ((int32_t)v169 >= 1) {
                                    v147 = sub_140324c10(0, (uint32_t)(v169 << 1), 8) /* likely */;
                                    local_338 = v147;
                                }
                                if ((uint32_t)v169 != 0) {
                                    memcpy(v147, v168, (int64_t)(int32_t)v169 << 1) /* likely */;
                                }
                                sub_140ddbec0(&local_1c8, &local_338, 0);
                                *(uint64_u *)local_330 = 0;
                                if (v147 != 0) {
                                    sub_140324820(v147) /* likely */;
                                    local_338 = 0;
                                    v147 = 0;
                                }
                                v170 = v166 + 1;
                                v164 = *(ptr_u *)&g_1423b8e70;
                                v165 = v165 + 16;
                                v166 = v170;
                            } while (v166 < (int32_t)v164->f0x30_32);
                            v148 = local_314;
                        }
                        v171 = v147;
                        v172 = *(uint32_u *)local_1c0;
                        v173 = *(uint32_u *)&local_198[4];
                        v174 = v172 - v173;
                        if ((v174 > 49 ? 50 : v174) < 1) {
                            v175 = v172;
                            v176 = v173;
                        } else {
                            v177 = v171;
                            do {
                                sub_1403962f0(v164, ((int64_t)v177 << 4) + local_178);
                                v178 = v177 + 1;
                                v179 = *(uint32_u *)local_1c0;
                                v180 = *(uint32_u *)&local_198[4];
                                v181 = v179 - v180;
                                v164 = *(ptr_u *)&g_1423b8e70;
                                v177 = v178;
                            } while (v177 < (v181 > 49 ? 50 : v181));
                            v175 = v179;
                            v176 = v180;
                        }
                        if ((int32_t)(v175 - v176) >= 51) {
                            sub_140396550(v164, 90, u"1111") /* likely */;
                            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"NOTE: Only first 50 errors displayed.") /* likely */;
                            v164 = *(ptr_u *)&g_1423b8e70;
                        }
                        sub_140396550(v164, 90, u"1101") /* likely */;
                        v182 = *(uint32_u *)(*(uint64_u *)&g_1423b8e70 + 32);
                        sub_140334830(&local_228, v182);
                        if ((uint32_t)sub_1402d6370(&local_228, v182, 1) == 0) {
                            v183 = local_1e0;
                            if (v183 != 0) {
                                if (v183 >= 1) {
                                    v184 = v183;
                                    do {
                                        v185 = local_1e8;
                                        *(uint32_u *)(((v185 != 0 ? v147 : (uint64_t)local_1f0) | v185) + ((((int64_t)v184 - 1) & v171) << 2)) = 0xffffffff;
                                        v186 = v171 + 1;
                                        v187 = local_1e0;
                                        v184 = v187;
                                        v171 = v186;
                                    } while (v171 < v184);
                                }
                            }
                        }
                        sub_1402d7cd0(&local_1d8, v182);
                        local_314 = v147;
                        v163 = *(ptr_u *)&g_1423b8e70;
                        if ((int32_t)v163->f0x20_32 < 1) {
                            v188 = __clobbered_r8;
                        } else {
                            local_2e8 = v147;
                            v189 = v147;
                            do {
                                v190 = v163->f0x18_64 + v147;
                                if (*(uint32_u *)(v190 + 8) == 0) {
                                    v191 = (void *)&g_141a682c0;
                                } else {
                                    v191 = *(ptr_u *)v190;
                                    if (v191 != NULL && *(uint16_u *)v191 != 0) {
                                        v189 = (uint32_t)(wcslen(v191) /* likely */ + 1);
                                    }
                                }
                                local_338 = 0;
                                *(uint32_u *)local_330 = v189;
                                *(uint32_u *)&local_330[4] = v189;
                                v192 = (int32_t)v189 < 1;
                                if (v192) {
                                    v193 = 0;
                                    v194 = 0;
                                } else {
                                    v193 = sub_140324c10(0, (uint32_t)(v189 << 1), 8) /* likely */;
                                    local_338 = v193;
                                    v194 = v193;
                                }
                                if ((uint32_t)v189 != 0) {
                                    memcpy(v193, v191, (int64_t)(int32_t)v189 << 1) /* likely */;
                                }
                                v195 = local_1e0;
                                if (v195 != 0) {
                                    v196 = sub_1402d9420(&local_338);
                                    v197 = local_1e8;
                                    v198 = *(uint32_u *)(((v197 != 0 ? 0 : (uint64_t)local_1f0) | v197) + (((int32_t)v196 & ((int64_t)v195 - 1)) << 2));
                                    v199 = v198;
                                    while (v199 != -1) {
                                        v200 = (int64_t)v199 << 5;
                                        v201 = local_228 + v200;
                                        if (*(uint32_u *)(v201 + 8) == 0) {
                                            v202 = (uint64_t)&g_141a682c0;
                                        } else {
                                            v202 = *(uint64_u *)v201;
                                        }
                                        if ((uint32_t)_wcsicmp(v202, (uint32_t)v189 != 0 ? v194 : (uint64_t)&g_141a682c0) /* likely */ != 0) goto continue_140de08ae;
                                        if (v199 == -1 || (v203 = local_228 + v200, (v203 == 0 ? 0 : v203 + 16) == 0)) goto L_b330;
                                        v188 = 0;
                                        goto L_b338;
                                    continue_140de08ae:
                                        v204 = *(uint32_u *)(local_228 + v200 + 24);
                                        v199 = v204;
                                    }
                                }
                            L_b330:
                                v205 = sub_1402e5e20(&local_1d8, &local_338);
                                local_2b8 = (uint64_t)&local_298;
                                local_298 = 0;
                                *(uint32_u *)local_290 = v189;
                                *(uint32_u *)&local_290[4] = v189;
                                if (v192) {
                                    v206 = 0;
                                } else {
                                    v206 = sub_140324c10(0, (uint32_t)(v189 << 1), 8) /* likely */;
                                    local_298 = v206;
                                    v189 = *(uint32_u *)local_290;
                                }
                                if ((uint32_t)v189 != 0) {
                                    memcpy(v206, v194, (int64_t)(int32_t)v189 << 1) /* likely */;
                                }
                                local_288 = v205;
                                sub_140ddbd10(&local_228, &local_318, &local_298, 0);
                                *(uint64_u *)local_290 = 0;
                                v207 = local_298;
                                if (v207 == 0) {
                                    v188 = __clobbered_r8;
                                } else {
                                    sub_140324820(v207) /* likely */;
                                    v188 = __clobbered_r8;
                                }
                            L_b338:
                                *(uint64_u *)local_330 = 0;
                                if (v194 != 0) {
                                    sub_140324820(v194) /* likely */;
                                    local_338 = 0;
                                    v188 = __clobbered_r8;
                                }
                                v208 = local_314 + 1;
                                local_314 = v208;
                                v147 = local_2e8 + 16;
                                local_2e8 = v147;
                                v163 = *(ptr_u *)&g_1423b8e70;
                                v189 = 0;
                            } while (v208 < (int32_t)v163->f0x20_32);
                            v147 = 0;
                        }
                        v209 = *(uint32_u *)local_220;
                        v210 = *(uint32_u *)&local_1f8[4];
                        v211 = v209 - v210;
                        if ((v211 > 49 ? 50 : v211) < 1) {
                            v212 = v209;
                            v213 = v210;
                        } else {
                            v214 = v147;
                            do {
                                sub_1403962f0(v163, ((int64_t)v214 << 4) + local_1d8);
                                v215 = v214 + 1;
                                v216 = *(uint32_u *)local_220;
                                v217 = *(uint32_u *)&local_1f8[4];
                                v218 = v216 - v217;
                                v163 = *(ptr_u *)&g_1423b8e70;
                                v214 = v215;
                            } while (v214 < (v218 > 49 ? 50 : v218));
                            v212 = v216;
                            v213 = v217;
                            v188 = __clobbered_r8;
                        }
                        if ((int32_t)((uint32_t)v212 - v213) >= 51) {
                            sub_140396550(v163, 90, u"1111", v212) /* likely */;
                            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"NOTE: Only first 50 warnings displayed.") /* likely */;
                            v219 = *(uint32_u *)local_220;
                            v220 = *(uint32_u *)&local_1f8[4];
                            if ((int32_t)(v219 - v220) < 51) {
                                v212 = v219;
                                v213 = v220;
                            } else {
                                v221 = 50;
                                v222 = v219;
                                do {
                                    v223 = local_1d8 + ((int64_t)v221 << 4);
                                    if (*(uint32_u *)(v223 + 8) == 0) {
                                        v224 = (uint64_t)&g_141a682c0;
                                    } else {
                                        v224 = *(uint64_u *)v223;
                                    }
                                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s", v224, v222) /* likely */;
                                    v225 = v221 + 1;
                                    v226 = *(uint32_u *)local_220;
                                    v227 = *(uint32_u *)&local_1f8[4];
                                    v221 = v225;
                                    v222 = v226;
                                } while (v221 < (int32_t)(v226 - v227));
                                v212 = v226;
                                v213 = v227;
                            }
                            v163 = *(ptr_u *)&g_1423b8e70;
                            v188 = __clobbered_r8;
                        }
                        v146 = local_300;
                        v78 = *(ptr_u *)local_310;
                    } else {
                        v188 = __clobbered_r8;
                        v212 = *(uint32_u *)local_220;
                        v146 = v144;
                        v213 = *(uint32_u *)&local_1f8[4];
                        v147 = 0;
                        v148 = v121;
                    }
                    if (*(uint32_u *)&g_1423c17bc == 0) {
                        sub_1403963c0(v163, &g_141e4aec8, v188, v212) /* likely */;
                        v163 = *(ptr_u *)&g_1423b8e70;
                        v212 = *(uint32_u *)local_220;
                        v213 = *(uint32_u *)&local_1f8[4];
                    }
                    if (v146 == 0) {
                        if (*(uint32_u *)local_1c0 != *(uint32_u *)&local_198[4]) {
                            sub_140396550(v163, 90, u"1001", v212) /* likely */;
                            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Failure - %d error(s), %d warning(s)", *(uint32_u *)local_1c0 - *(uint32_u *)&local_198[4], *(uint32_u *)local_220 - *(uint32_u *)&local_1f8[4]) /* likely */;
                            v146 = 1;
                        } else {
                            sub_140396550(v163, 90, (uint32_t)v212 != v213 ? (uint64_t)u"1101" : (uint64_t)u"0101", v212) /* likely */;
                            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Success - %d error(s), %d warning(s)", *(uint32_u *)local_1c0 - *(uint32_u *)&local_198[4], *(uint32_u *)local_220 - *(uint32_u *)&local_1f8[4]) /* likely */;
                        }
                    } else {
                        sub_140396550(v163, 90, u"1001", v212) /* likely */;
                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Commandlet->Main return this error code: %d", v146) /* likely */;
                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"With %d error(s), %d warning(s)", *(uint32_u *)local_1c0 - *(uint32_u *)&local_198[4], *(uint32_u *)local_220 - *(uint32_u *)&local_1f8[4]) /* likely */;
                    }
                    sub_140396550(*(uint64_u *)&g_1423b8e70, 90, &g_141e4b710) /* likely */;
                    sub_1402d35a0(&local_1d8);
                    sub_14032bbe0(&local_228);
                    sub_1402d35a0(&local_178);
                    sub_14032bbe0(&local_1c8);
                    v138 = (struct s_140dde830_45 *)u"1101";
                }
                QueryPerformanceCounter(&local_2e8) /* likely */;
                v228 = (double)(int64_t)local_2e8 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - as_f64((uint64_t)v139);
                if (*(uint32_u *)&g_1423c17bc == 0) {
                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"\r\nExecution of commandlet took:  %.2f seconds", v228) /* likely */;
                }
                if (v146 != 0) {
                    v229 = local_338;
                    v230 = 0;
                } else {
                    if (v78 != NULL) {
                        if (v78->f0x38_32 != -1) {
                            sub_1403c4d50((void *)v78 + 72, &local_338);
                            v148 = v148 | 0x40;
                            v231 = *(uint32_u *)local_330;
                        } else {
                            local_338 = v147;
                            *(uint32_u *)local_330 = 16;
                            *(uint32_u *)&local_330[4] = 16;
                            v232 = sub_140324c10(0, 32, 8) /* likely */;
                            local_338 = v232;
                            v233 = *(uint32_u *)local_330;
                            if (v233 == 0) {
                                v231 = v233;
                            } else {
                                memcpy(v232, u"<uninitialized>", (int64_t)v233 << 1) /* likely */;
                                v231 = *(uint32_u *)local_330;
                            }
                            v148 = v148 | 0x40;
                        }
                    } else {
                        local_338 = v147;
                        *(uint32_u *)local_330 = 5;
                        *(uint32_u *)&local_330[4] = 5;
                        v234 = sub_140324c10(0, 10, 8) /* likely */;
                        local_338 = v234;
                        v235 = *(uint32_u *)local_330;
                        if (v235 == 0) {
                            v231 = v235;
                        } else {
                            memcpy(v234, u"None", (int64_t)v235 << 1) /* likely */;
                            v231 = *(uint32_u *)local_330;
                        }
                    }
                    v236 = v148 | 0x22;
                    local_314 = v236;
                    v237 = sub_1403a4e40(v231 != 0 ? local_338 : (uint64_t)&g_141a682c0, u"CookPackages");
                    if (v237 == 0) {
                        v148 = v236;
                        v229 = local_338;
                        v230 = 0;
                    } else {
                        v229 = local_338;
                        if ((uint32_t)((v237 - (*(uint32_u *)local_330 != 0 ? v229 : (uint64_t)&g_141a682c0)) >> 1) == -1) {
                            v148 = v236;
                            v230 = 0;
                        } else if ((uint32_t)sub_140397a90(sub_14039caf0(), u"NOFASTEXIT", 0) != 0) {
                            v148 = v236;
                            v229 = local_338;
                            v230 = 0;
                        } else {
                            v148 = v236;
                            v229 = local_338;
                            v230 = 1;
                        }
                    }
                }
                if (((uint8_t)v148 & 2) != 0) {
                    v148 = v148 & 0xfffffffd;
                    *(uint64_u *)local_330 = 0;
                    if (v229 != 0) {
                        sub_140324820(v229) /* likely */;
                    }
                }
                if (v230 != 0) {
                    sub_14039d090(0, u"Cook finished: skipping exit-time object purge; terminating process (-NOFASTEXIT to disable).") /* likely */;
                }
                if (v78 != NULL) {
                    if (v78->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v78 + 72, &local_338);
                        v148 = v148 | 0x10;
                        v238 = *(uint32_u *)local_330;
                    } else {
                        local_338 = v147;
                        *(uint32_u *)local_330 = 16;
                        *(uint32_u *)&local_330[4] = 16;
                        v239 = sub_140324c10(0, 32, 8) /* likely */;
                        local_338 = v239;
                        v240 = *(uint32_u *)local_330;
                        if (v240 == 0) {
                            v238 = v240;
                        } else {
                            memcpy(v239, u"<uninitialized>", (int64_t)v240 << 1) /* likely */;
                            v238 = *(uint32_u *)local_330;
                        }
                        v148 = v148 | 0x10;
                    }
                } else {
                    local_338 = v147;
                    *(uint32_u *)local_330 = 5;
                    *(uint32_u *)&local_330[4] = 5;
                    v241 = sub_140324c10(0, 10, 8) /* likely */;
                    local_338 = v241;
                    v242 = *(uint32_u *)local_330;
                    if (v242 == 0) {
                        v238 = v242;
                    } else {
                        memcpy(v241, u"None", (int64_t)v242 << 1) /* likely */;
                        v238 = *(uint32_u *)local_330;
                    }
                }
                local_314 = v148 | 0xc;
                v243 = sub_1403a4e40(v238 != 0 ? local_338 : (uint64_t)&g_141a682c0, u"UnitTestCommandlet");
                if (v243 == 0) {
                    v244 = local_338;
                    v245 = 0;
                } else {
                    v244 = local_338;
                    if ((uint32_t)((v243 - (*(uint32_u *)local_330 != 0 ? v244 : (uint64_t)&g_141a682c0)) >> 1) == -1) {
                        v245 = 0;
                    } else if ((uint32_t)sub_140397a90(sub_14039caf0(), u"NOFASTEXIT", 0) != 0) {
                        v244 = local_338;
                        v245 = 0;
                    } else {
                        v244 = local_338;
                        v245 = 1;
                    }
                }
                *(uint64_u *)local_330 = 0;
                if (v244 != 0) {
                    sub_140324820(v244) /* likely */;
                }
                if (v245 != 0) {
                    sub_14039d090(v146, u"Unit tests finished: skipping exit-time object purge; terminating process (-NOFASTEXIT to disable).") /* likely */;
                }
                v66 = v146;
            }
            *(uint64_u *)local_2a0 = 0;
            v246 = local_2a8;
            if (v246 != 0) {
                sub_140324820(v246) /* likely */;
            }
            goto L_b442;
        }
    }
L_b408:
    *(uint32_u *)&g_1423b8e2c = 1;
    *(uint32_u *)&g_1423b8e30 = 0;
    *(uint32_u *)&g_1423b8e00 = 0;
    *(uint32_u *)&g_1423b8e18 = 0;
    *(uint32_u *)&g_1423c1728 = 1;
    if (*(uint32_u *)&g_1423b8e64 == 0) {
        if (*(uint32_u *)&g_142385390 == 0) {
            v247 = 0;
        } else if ((uint32_t)sub_140397a90(sub_14039caf0(), u"NOFORCEFEEDBACK", 0) == 0) {
            v247 = 1;
        } else {
            v247 = 0;
        }
        *(uint32_u *)&g_142385390 = v247;
        sub_140397a90(sub_14039caf0(), u"nosound", 0);
        local_314 = 0;
        v248 = *(ptr_u *)&g_1423b0d78;
        if (v248 != NULL) {
            sub_1402ed320(v248, u"FullScreenMovie", u"bForceNoMovies", &local_314, &g_1423b9700);
        }
        v249 = sub_1403a4c80(&g_1423e7a10, u"nomovie");
        if (v249 != 0) {
            v250 = sub_140489540();
        } else if (*(uint32_u *)&g_1423b8e00 != (uint32_t)v249) {
            v250 = sub_140489540();
        } else if (*(uint32_u *)&g_1423c1728 == (uint32_t)v249) {
            v250 = sub_140489540();
        } else if (local_314 != (uint32_t)v249) {
            v250 = sub_140489540();
        } else if ((uint32_t)sub_140397a90(sub_14039caf0(), u"es2", 0) != 0) {
            v250 = sub_140489540();
        } else if ((uint32_t)sub_140397a90(sub_14039caf0(), u"simmobile", 0) != 0) {
            v250 = sub_140489540();
        } else {
            v250 = sub_140cf5fb0();
        }
        *(uint64_u *)&g_142511828 = v250;
        sub_140a6a860();
        if (*(uint32_u *)&g_1423b8ed8 == 0) {
            if ((uint32_t)sub_140397a90(sub_14039caf0(), u"LOG", 0) == 0) {
                sub_1403ca4f0(&g_1425121b8);
            }
        }
        sub_1403e4b50();
        v251 = (uint32_t)sub_140397a90(sub_14039caf0(), u"ONETHREAD", 0);
        local_314 = v251;
        local_2c8 = (uint32_t)sub_140397a90(sub_14039caf0(), u"FORCEMULTITHREAD", 0);
        if (v251 != 0) {
            *(uint32_u *)&g_1422fc554 = 0;
        }
        v252 = 0;
        v253 = (void *)&g_1422dcc3c;
        do {
            local_338 = 0;
            *(uint64_u *)local_330 = 0;
            v254 = v252;
            sub_140398300(&local_2f8, u"MipFadeInSpeed%d", v254) /* likely */;
            v255 = local_2f8;
            local_338 = v255;
            local_2f8 = 0;
            v256 = *(uint32_u *)local_2f0;
            *(uint32_u *)local_330 = v256;
            *(uint32_u *)&local_330[4] = *(uint32_u *)&local_2f0[4];
            *(uint64_u *)local_2f0 = 0;
            sub_1402edb20(*(uint64_u *)&g_1423b0d78, u"Engine.Engine", v256 != 0 ? v255 : (uint64_t)&g_141a682c0, v253 - 4, &g_1423b9700);
            sub_140398300(&local_2e8, u"MipFadeOutSpeed%d", v254) /* likely */;
            if (v255 != 0) {
                sub_140324820(v255) /* likely */;
            }
            v257 = local_2e8;
            local_338 = v257;
            local_2e8 = 0;
            v258 = *(uint32_u *)local_2e0;
            *(uint32_u *)local_330 = v258;
            *(uint32_u *)&local_330[4] = *(uint32_u *)&local_2e0[4];
            *(uint64_u *)local_2e0 = 0;
            sub_1402edb20(*(uint64_u *)&g_1423b0d78, u"Engine.Engine", v258 != 0 ? v257 : (uint64_t)&g_141a682c0, v253, &g_1423b9700);
            *(uint64_u *)local_330 = 0;
            if (v257 != 0) {
                sub_140324820(v257) /* likely */;
                local_338 = 0;
            }
            v259 = v252 + 1;
            v252 = v259;
            v253 = v253 + 8;
        } while ((int32_t)v252 < 2);
        v260 = local_314;
        if (*(uint32_u *)&g_1423b8e2c != 0 && v260 == 0 && (*(uint32_u *)&g_1422b14fc > 1 || local_2c8 != v260)) {
            *(uint32_u *)&g_1424f68a4 = 1;
            sub_140555a60();
        }
        sub_14038f780();
        *(uint64_u *)(local_2b8 + 56) = 0;
        sub_1406d91f0(u"Startup_PreInit");
        v66 = 0;
    } else {
        v261 = *(ptr_u *)&g_1424fb810;
        if (v261 == NULL) {
            sub_1403a4050();
            v66 = 1;
        } else {
            VCALL(v261, 80)(v261) /* likely */;
            sub_1403a4050();
            v66 = 1;
        }
    }
L_b442:
    *(uint64_u *)local_320 = 0;
    v262 = local_328;
    if (v262 != 0) {
        sub_140324820(v262) /* likely */;
    }
    return v66;
}
