/* sub_140bb2aa0 @ 0x140bb2aa0
 * 2206 bytes, 45 blocks, 465 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb2ac8 sub_1403a6150
 *   0x140bb2ae3 sub_14038f5d0
 *   0x140bb2b12 class_141a8bc00::class_141a8bc00
 *   0x140bb2b2f sub_1403a6150
 *   0x140bb2b4a sub_14038f5d0
 *   0x140bb2b72 class_141a8bc00::class_141a8bc00
 *   0x140bb2b8f sub_1403a6150
 *   0x140bb2baa sub_14038f5d0
 *   0x140bb2bd2 class_141a8bc00::class_141a8bc00
 *   0x140bb2bef sub_1403a6150
 *   0x140bb2c0a sub_14038f5d0
 *   0x140bb2c32 class_141a8bc00::class_141a8bc00
 *   0x140bb2c4f sub_1403a6150
 *   0x140bb2c6a sub_14038f5d0
 *   0x140bb2c92 class_141a8bc00::class_141a8bc00
 *   0x140bb2caf sub_1403a6150
 *   0x140bb2cca sub_14038f660
 *   0x140bb2cf9 class_141a8bc00::class_141a8bc00
 *   0x140bb2d16 sub_1403a6150
 *   0x140bb2d31 sub_14038f660
 *   0x140bb2d59 class_141a8bc00::class_141a8bc00
 *   0x140bb2d76 sub_1403a6150
 *   0x140bb2d91 sub_14038f660
 *   0x140bb2db9 class_141a8bc00::class_141a8bc00
 *   0x140bb2dd6 sub_1403a6150
 *   0x140bb2df1 sub_14038f660
 *   0x140bb2e19 class_141a8bc00::class_141a8bc00
 *   0x140bb2e36 sub_1403a6150
 *   0x140bb2e51 sub_14038f660
 *   0x140bb2e79 class_141a8bc00::class_141a8bc00
 *   0x140bb2e96 sub_1403a6150
 *   0x140bb2eb1 sub_14038f660
 *   0x140bb2ed9 class_141a8bc00::class_141a8bc00
 *   0x140bb2ef6 sub_1403a6150
 *   0x140bb2f11 sub_14038f660
 *   0x140bb2f39 class_141a8bc00::class_141a8bc00
 *   0x140bb2f56 sub_1403a6150
 *   0x140bb2f71 sub_1402e2ad0
 *   0x140bb2fa2 class_141a8bc00::class_141a8bc00
 *   0x140bb2fca sub_1403a6150
 *   0x140bb2fe5 sub_1402e2ad0
 *   0x140bb300d class_141a8bc00::class_141a8bc00
 *   0x140bb3035 sub_1403a6150
 *   0x140bb3050 sub_1402e2ad0
 *   0x140bb3078 class_141a8bc00::class_141a8bc00
 *   0x140bb30a0 sub_1403a6150
 *   0x140bb30bb sub_1402e2ad0
 *   0x140bb30e3 class_141a8bc00::class_141a8bc00
 *   0x140bb310b sub_1403a6150
 *   0x140bb3126 sub_14038f660
 *   0x140bb314e class_141a8bc00::class_141a8bc00
 *   0x140bb316b sub_1403a6150
 *   0x140bb3186 sub_140313df0
 *   0x140bb31b5 class_141a8bc00::class_141a8bc00
 *   0x140bb31d2 sub_1403a6150
 *   0x140bb31ed sub_14038f5d0
 *   0x140bb3215 class_141a8bc00::class_141a8bc00
 *   0x140bb3232 sub_1403a6150
 *   0x140bb324d sub_140313d60
 *   0x140bb3275 class_141a8bc00::class_141a8bc00
 *   0x140bb329e sub_1403a6150
 *   0x140bb32b8 sub_140313df0
 *   0x140bb32c8 class_141a8bc00::class_141a8bc00 (2)
 *   0x140bb32e8 sub_1403ca6c0
 *   0x140bb32f5 sub_1403ca6e0
 *   0x140bb3302 sub_1403ca6e0
 *   0x140bb330f sub_1403ca6e0
 *   0x140bb331c sub_1403ca6e0
 * tail calls:
 *   sub_1403ca6e0
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d623c0 u"ConnectionTimeout"
 *   0x141d623e8 u"Client"
 *   0x141d623f8 u"KeepAliveTime"
 *   0x141d62418 u"Client"
 *   0x141d62428 u"RelevantTimeout"
 *   0x141d62448 u"Client"
 *   0x141d62458 u"SpawnPrioritySeconds"
 *   0x141d62488 u"Client"
 *   0x141d62498 u"ServerTravelPause"
 *   0x141d624c0 u"Client"
 *   0x141d624d0 u"MinClientRate"
 *   0x141d624f0 u"Client"
 *   0x141d62500 u"MaxClientRate"
 *   0x141d62520 u"Client"
 *   0x141d62530 u"MedianClientRate"
 *   0x141d62558 u"Client"
 *   (25 more)
 * globals:
 *   0x141a8c1a8 g_141a8c1a8 stored
 *   0x141b54c48 g_141b54c48 stored
 *   0x141b54fb8 g_141b54fb8 stored
 *   0x141b698d0 g_141b698d0 stored
 *   0x141b69c40 g_141b69c40 stored
 * interface:
 *   signature: void sub_140bb2aa0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bb2aa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b7ad0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2aa0_0) == 88, "");

struct s_140bb2aa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2aa0_32) == 8, "");

struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct class_141b69c40; /* likely: a class, its layout is in types.h */

struct s_140bb2aa0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2aa0_33) == 8, "");

struct s_140bb2aa0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2aa0_34) == 8, "");

struct s_140bb2aa0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2aa0_35) == 8, "");

struct s_140bb2aa0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2aa0_36) == 8, "");

struct s_140bb2aa0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2aa0_37) == 8, "");

struct class_141b698d0; /* likely: a class, its layout is in types.h */

struct s_140bb2aa0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2aa0_38) == 8, "");

struct s_140bb2aa0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2aa0_39) == 8, "");

struct s_140bb2aa0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2aa0_40) == 8, "");

struct s_140bb2aa0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2aa0_41) == 8, "");

struct s_140bb2aa0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2aa0_42) == 8, "");

struct s_140bb2aa0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2aa0_43) == 8, "");

struct s_140bb2aa0_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2aa0_44) == 8, "");

struct class_141a8c1a8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_140bb2aa0_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2aa0_45) == 8, "");

struct s_140bb2aa0_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2aa0_46) == 8, "");

struct s_140bb2aa0_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2aa0_47) == 8, "");

struct s_140bb2aa0_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2aa0_48) == 8, "");

struct s_140bb2aa0_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2aa0_49) == 8, "");

struct class_141b54c48; /* likely: a class, its layout is in types.h */

struct s_140bb2aa0_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2aa0_50) == 8, "");

struct s_140bb2aa0_51 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2aa0_51) == 8, "");

struct class_141b54fb8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_140bb2aa0_52 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2aa0_52) == 8, "");

// 0x140bb2aa0 sub_140bb2aa0 (2206 bytes)
// likely: that there is no result (heuristic)
void sub_140bb2aa0(struct s_140bb2aa0_0 *a1)
{
    struct s_140bb2aa0_32 *v1;
    struct class_141b69c40 *v2;
    struct s_140bb2aa0_33 *v3;
    struct class_141b69c40 *v4;
    struct s_140bb2aa0_34 *v5;
    struct class_141b69c40 *v6;
    struct s_140bb2aa0_35 *v7;
    struct class_141b69c40 *v8;
    struct s_140bb2aa0_36 *v9;
    struct class_141b69c40 *v10;
    struct s_140bb2aa0_37 *v11;
    struct class_141b698d0 *v12;
    struct s_140bb2aa0_38 *v13;
    struct class_141b698d0 *v14;
    struct s_140bb2aa0_39 *v15;
    struct class_141b698d0 *v16;
    struct s_140bb2aa0_40 *v17;
    struct class_141b698d0 *v18;
    struct s_140bb2aa0_41 *v19;
    struct class_141b698d0 *v20;
    struct s_140bb2aa0_42 *v21;
    struct class_141b698d0 *v22;
    struct s_140bb2aa0_43 *v23;
    struct class_141b698d0 *v24;
    struct s_140bb2aa0_44 *v25;
    struct class_141a8c1a8 *v26;
    struct s_140bb2aa0_45 *v27;
    struct class_141a8c1a8 *v28;
    struct s_140bb2aa0_46 *v29;
    struct class_141a8c1a8 *v30;
    struct s_140bb2aa0_47 *v31;
    struct class_141a8c1a8 *v32;
    struct s_140bb2aa0_48 *v33;
    struct class_141b698d0 *v34;
    struct s_140bb2aa0_49 *v35;
    struct class_141b54c48 *v36;
    struct s_140bb2aa0_50 *v37;
    struct class_141b69c40 *v38;
    struct s_140bb2aa0_51 *v39;
    struct class_141b54fb8 *v40;
    struct class_141b54c48 *v41;
    struct s_1403b7ad0_1 *v42;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct s_140bb2aa0_32 *)sub_1403a6150(shadow_0, u"ConnectionTimeout", 1);
    v2 = (struct class_141b69c40 *)sub_14038f5d0(200, a1->f0x50_64, v1->f0x0_64, 0x400000000);
    if (v2 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v2, 0, 236, u"Client", 0x4000);
        v2->vt = (void *)&g_141b69c40;
    }
    v3 = (struct s_140bb2aa0_33 *)sub_1403a6150(shadow_0, u"KeepAliveTime", 1);
    v4 = (struct class_141b69c40 *)sub_14038f5d0(200, a1->f0x50_64, v3->f0x0_64, 0x400000000);
    if (v4 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v4, 0, 240, u"Client", 0x4000);
        v4->vt = (void *)&g_141b69c40;
    }
    v5 = (struct s_140bb2aa0_34 *)sub_1403a6150(shadow_0, u"RelevantTimeout", 1);
    v6 = (struct class_141b69c40 *)sub_14038f5d0(200, a1->f0x50_64, v5->f0x0_64, 0x400000000);
    if (v6 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v6, 0, 244, u"Client", 0x4000);
        v6->vt = (void *)&g_141b69c40;
    }
    v7 = (struct s_140bb2aa0_35 *)sub_1403a6150(shadow_0, u"SpawnPrioritySeconds", 1);
    v8 = (struct class_141b69c40 *)sub_14038f5d0(200, a1->f0x50_64, v7->f0x0_64, 0x400000000);
    if (v8 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v8, 0, 248, u"Client", 0x4000);
        v8->vt = (void *)&g_141b69c40;
    }
    v9 = (struct s_140bb2aa0_36 *)sub_1403a6150(shadow_0, u"ServerTravelPause", 1);
    v10 = (struct class_141b69c40 *)sub_14038f5d0(200, a1->f0x50_64, v9->f0x0_64, 0x400000000);
    if (v10 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v10, 0, 252, u"Client", 0x4000);
        v10->vt = (void *)&g_141b69c40;
    }
    v11 = (struct s_140bb2aa0_37 *)sub_1403a6150(shadow_0, u"MinClientRate", 1);
    v12 = (struct class_141b698d0 *)sub_14038f660(200, a1->f0x50_64, v11->f0x0_64, 0x400000000);
    if (v12 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v12, 0, 256, u"Client", 0x4000);
        v12->vt = (void *)&g_141b698d0;
    }
    v13 = (struct s_140bb2aa0_38 *)sub_1403a6150(shadow_0, u"MaxClientRate", 1);
    v14 = (struct class_141b698d0 *)sub_14038f660(200, a1->f0x50_64, v13->f0x0_64, 0x400000000);
    if (v14 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v14, 0, 260, u"Client", 0x4000);
        v14->vt = (void *)&g_141b698d0;
    }
    v15 = (struct s_140bb2aa0_39 *)sub_1403a6150(shadow_0, u"MedianClientRate", 1);
    v16 = (struct class_141b698d0 *)sub_14038f660(200, a1->f0x50_64, v15->f0x0_64, 0x400000000);
    if (v16 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v16, 0, 264, u"Client", 0x4000);
        v16->vt = (void *)&g_141b698d0;
    }
    v17 = (struct s_140bb2aa0_40 *)sub_1403a6150(shadow_0, u"MinReplicationRate", 1);
    v18 = (struct class_141b698d0 *)sub_14038f660(200, a1->f0x50_64, v17->f0x0_64, 0x400000000);
    if (v18 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v18, 0, 268, u"Client", 0x4000);
        v18->vt = (void *)&g_141b698d0;
    }
    v19 = (struct s_140bb2aa0_41 *)sub_1403a6150(shadow_0, u"MaxReplicationRate", 1);
    v20 = (struct class_141b698d0 *)sub_14038f660(200, a1->f0x50_64, v19->f0x0_64, 0x400000000);
    if (v20 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v20, 0, 272, u"Client", 0x4000);
        v20->vt = (void *)&g_141b698d0;
    }
    v21 = (struct s_140bb2aa0_42 *)sub_1403a6150(shadow_0, u"MedianReplicationRate", 1);
    v22 = (struct class_141b698d0 *)sub_14038f660(200, a1->f0x50_64, v21->f0x0_64, 0x400000000);
    if (v22 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v22, 0, 276, u"Client", 0x4000);
        v22->vt = (void *)&g_141b698d0;
    }
    v23 = (struct s_140bb2aa0_43 *)sub_1403a6150(shadow_0, u"NetServerMaxTickRate", 1);
    v24 = (struct class_141b698d0 *)sub_14038f660(200, a1->f0x50_64, v23->f0x0_64, 0x400000000);
    if (v24 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v24, 0, 280, u"Client", 0x4000);
        v24->vt = (void *)&g_141b698d0;
    }
    v25 = (struct s_140bb2aa0_44 *)sub_1403a6150(shadow_0, u"bClampListenServerTickRate", 1);
    v26 = (struct class_141a8c1a8 *)sub_1402e2ad0(208, a1->f0x50_64, v25->f0x0_64, 0x400000000);
    if (v26 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v26, 0, 284, u"Client", 0x4000);
        v26->vt = (void *)&g_141a8c1a8;
        v26->f0xc8_64 = 1;
    }
    v27 = (struct s_140bb2aa0_45 *)sub_1403a6150(shadow_0, u"AllowDownloads", 1);
    v28 = (struct class_141a8c1a8 *)sub_1402e2ad0(208, a1->f0x50_64, v27->f0x0_64, 0x400000000);
    if (v28 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v28, 0, 288, u"Client", 0x4000);
        v28->vt = (void *)&g_141a8c1a8;
        v28->f0xc8_64 = 1;
    }
    v29 = (struct s_140bb2aa0_46 *)sub_1403a6150(shadow_0, u"AllowPeerConnections", 1);
    v30 = (struct class_141a8c1a8 *)sub_1402e2ad0(208, a1->f0x50_64, v29->f0x0_64, 0x400000000);
    if (v30 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v30, 0, 292, u"Client", 0x4000);
        v30->vt = (void *)&g_141a8c1a8;
        v30->f0xc8_64 = 1;
    }
    v31 = (struct s_140bb2aa0_47 *)sub_1403a6150(shadow_0, u"AllowPeerVoice", 1);
    v32 = (struct class_141a8c1a8 *)sub_1402e2ad0(208, a1->f0x50_64, v31->f0x0_64, 0x400000000);
    if (v32 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v32, 0, 296, u"Client", 0x4000);
        v32->vt = (void *)&g_141a8c1a8;
        v32->f0xc8_64 = 1;
    }
    v33 = (struct s_140bb2aa0_48 *)sub_1403a6150(shadow_0, u"MaxDownloadSize", 1);
    v34 = (struct class_141b698d0 *)sub_14038f660(200, a1->f0x50_64, v33->f0x0_64, 0x400000000);
    if (v34 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v34, 0, 336, u"Client", 0x4000);
        v34->vt = (void *)&g_141b698d0;
    }
    v35 = (struct s_140bb2aa0_49 *)sub_1403a6150(shadow_0, u"NetConnectionClassName", 1);
    v36 = (struct class_141b54c48 *)sub_140313df0(200, a1->f0x50_64, v35->f0x0_64, 0x400000000);
    if (v36 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v36, 0, 528, u"Client", 0x4000);
        v36->vt = (void *)&g_141b54c48;
    }
    v37 = (struct s_140bb2aa0_50 *)sub_1403a6150(shadow_0, u"MatchFailureSeconds", 1);
    v38 = (struct class_141b69c40 *)sub_14038f5d0(200, a1->f0x50_64, v37->f0x0_64, 0x400000000);
    if (v38 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v38, 0, 112, u"Client", 0x4000);
        v38->vt = (void *)&g_141b69c40;
    }
    v39 = (struct s_140bb2aa0_51 *)sub_1403a6150(shadow_0, u"DownloadManagers", 1);
    v40 = (struct class_141b54fb8 *)sub_140313d60(208, a1->f0x50_64, v39->f0x0_64, 0x400000000);
    if (v40 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v40, 0, 344, u"Client", 0x4000);
        v40->vt = (void *)&g_141b54fb8;
    }
    v41 = (struct class_141b54c48 *)sub_140313df0(200, v40, *(uint64_u *)sub_1403a6150(shadow_1, u"StrProperty0", 1), 0x400000000);
    if (v41 != NULL) {
        class_141a8bc00__ctor_2((struct class_141a8bc00 *)v41);
        v41->vt = (void *)&g_141b54c48;
    }
    v40->f0xc8_64 = (uint64_t)v41;
    v42 = (struct s_1403b7ad0_1 *)a1->f0x50_64;
    sub_1403ca6c0(v42, 192);
    sub_1403ca6e0(v42, 208);
    sub_1403ca6e0(v42, 224);
    sub_1403ca6e0(v42, 312);
    sub_1403ca6e0(v42, 320);
    sub_1403ca6e0(v42, 544); return;
}
