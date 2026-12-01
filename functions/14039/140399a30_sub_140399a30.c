/* sub_140399a30 @ 0x140399a30
 * 2843 bytes, 81 blocks, 632 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140399a5e sub_1403a6150
 *   0x140399a79 sub_14038f660
 *   0x140399aa8 class_141a8bc00::class_141a8bc00
 *   0x140399ac4 sub_1403a6150
 *   0x140399adf sub_14038f660
 *   0x140399b07 class_141a8bc00::class_141a8bc00
 *   0x140399b23 sub_1403a6150
 *   0x140399b3e sub_14038f660
 *   0x140399b66 class_141a8bc00::class_141a8bc00
 *   0x140399b82 sub_1403a6150
 *   0x140399b9d sub_14038f660
 *   0x140399bc5 class_141a8bc00::class_141a8bc00
 *   0x140399be1 sub_1403a6150
 *   0x140399c07 sub_1403cecd0
 *   0x140399c13 sub_1403d4c90
 *   0x140399c4b sub_1403b7ad0
 *   0x140399c73 class_141a8bc00::class_141a8bc00
 *   0x140399c96 sub_1403a6150
 *   0x140399cb1 sub_140313df0
 *   0x140399ce0 class_141a8bc00::class_141a8bc00
 *   0x140399cfc sub_1403a6150
 *   0x140399d17 sub_140313df0
 *   0x140399d3f class_141a8bc00::class_141a8bc00
 *   0x140399d5b sub_1403a6150
 *   0x140399d76 sub_140313df0
 *   0x140399d9e class_141a8bc00::class_141a8bc00
 *   0x140399dba sub_1403a6150
 *   0x140399dd5 sub_140313d60
 *   0x140399e04 class_141a8bc00::class_141a8bc00
 *   0x140399e25 sub_1403a6150
 *   0x140399e3f sub_140313df0
 *   0x140399e4f class_141a8bc00::class_141a8bc00 (2)
 *   0x140399e77 sub_1403a6150
 *   0x140399e92 sub_140313d60
 *   0x140399eba class_141a8bc00::class_141a8bc00
 *   0x140399edb sub_1403a6150
 *   0x140399ef5 sub_140313df0
 *   0x140399f05 class_141a8bc00::class_141a8bc00 (2)
 *   0x140399f2d sub_1403a6150
 *   0x140399f48 sub_140313d60
 *   0x140399f70 class_141a8bc00::class_141a8bc00
 *   0x140399f91 sub_1403a6150
 *   0x140399fab sub_140313df0
 *   0x140399fbb class_141a8bc00::class_141a8bc00 (2)
 *   0x140399fe3 sub_1403a6150
 *   0x140399ffe sub_140313d60
 *   0x14039a026 class_141a8bc00::class_141a8bc00
 *   0x14039a047 sub_1403a6150
 *   0x14039a061 sub_14038f6f0
 *   0x14039a078 class_141a8bc00::class_141a8bc00 (2)
 *   0x14039a0a0 sub_1403a6150
 *   0x14039a0bb sub_140313d60
 *   0x14039a0e3 class_141a8bc00::class_141a8bc00
 *   0x14039a104 sub_1403a6150
 *   0x14039a11e sub_14038f6f0
 *   0x14039a12e class_141a8bc00::class_141a8bc00 (2)
 *   0x14039a156 sub_1403a6150
 *   0x14039a171 sub_140313d60
 *   0x14039a199 class_141a8bc00::class_141a8bc00
 *   0x14039a1ba sub_1403a6150
 *   0x14039a1d4 sub_140313df0
 *   0x14039a1e4 class_141a8bc00::class_141a8bc00 (2)
 *   0x14039a20c sub_1403a6150
 *   0x14039a227 sub_140313df0
 *   0x14039a24f class_141a8bc00::class_141a8bc00
 *   0x14039a26b sub_1403a6150
 *   0x14039a286 sub_140313d60
 *   0x14039a2ae class_141a8bc00::class_141a8bc00
 *   0x14039a2cf sub_1403a6150
 *   0x14039a2e9 sub_140313df0
 *   0x14039a2f9 class_141a8bc00::class_141a8bc00 (2)
 *   0x14039a321 sub_1403a6150
 *   0x14039a33c sub_140313d60
 *   0x14039a364 class_141a8bc00::class_141a8bc00
 *   0x14039a385 sub_1403a6150
 *   0x14039a39f sub_140313df0
 *   0x14039a3af class_141a8bc00::class_141a8bc00 (2)
 *   0x14039a3d7 sub_1403a6150
 *   0x14039a3f2 sub_140313d60
 *   0x14039a41a class_141a8bc00::class_141a8bc00
 *   0x14039a43b sub_1403a6150
 *   0x14039a455 sub_140313df0
 *   0x14039a465 class_141a8bc00::class_141a8bc00 (2)
 *   0x14039a48d sub_1403a6150
 *   0x14039a4a8 sub_140313d60
 *   0x14039a4d0 class_141a8bc00::class_141a8bc00
 *   0x14039a4f1 sub_1403a6150
 *   0x14039a50b sub_140313df0
 *   0x14039a51b class_141a8bc00::class_141a8bc00 (2)
 * structure: 30 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141b67e58 u"StaleCacheDays"
 *   0x141b67e78 u"Options"
 *   0x141b67e88 u"MaxStaleCacheSize"
 *   0x141b67eb0 u"Options"
 *   0x141b67ec0 u"MaxOverallCacheSize"
 *   0x141b67ee8 u"Options"
 *   0x141b67ef8 u"PackageSizeSoftLimit"
 *   0x141b67f28 u"Options"
 *   0x141b67f38 u"AsyncIOBandwidthLimit"
 *   0x141b67f68 u"Options"
 *   0x141b67f78 u"SavePath"
 *   0x141b67f90 u"Options"
 *   0x141b67fa0 u"CachePath"
 *   0x141b67fb8 u"Options"
 *   0x141b67fc8 u"CacheExt"
 *   (33 more)
 * globals:
 *   0x141b54c48 g_141b54c48 stored
 *   0x141b54fb8 g_141b54fb8 stored
 *   0x141b698d0 g_141b698d0 stored
 *   0x141b69c40 g_141b69c40 stored
 *   0x141b69fb0 g_141b69fb0 stored
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f21c0 g_1424f21c0 read|write 8
 * interface:
 *   signature: void sub_140399a30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140399a30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b7ad0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a30_0) == 88, "");

struct s_140399a30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a30_32) == 8, "");

struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct class_141b698d0; /* likely: a class, its layout is in types.h */

struct s_140399a30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a30_33) == 8, "");

struct s_140399a30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a30_34) == 8, "");

struct s_140399a30_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a30_35) == 8, "");

struct s_140399a30_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a30_36) == 8, "");

struct s_1403b7ad0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct class_141b69c40; /* likely: a class, its layout is in types.h */

struct s_140399a30_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a30_37) == 8, "");

struct class_141b54c48; /* likely: a class, its layout is in types.h */

struct s_140399a30_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a30_38) == 8, "");

struct s_140399a30_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a30_39) == 8, "");

struct s_140399a30_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a30_40) == 8, "");

struct class_141b54fb8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_140399a30_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a30_41) == 8, "");

struct s_140399a30_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a30_42) == 8, "");

struct s_140399a30_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a30_43) == 8, "");

struct s_140399a30_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a30_44) == 8, "");

struct s_140399a30_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a30_45) == 8, "");

struct s_140399a30_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a30_46) == 8, "");

struct s_140399a30_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a30_47) == 8, "");

struct class_141b69fb0; /* likely: a class, its layout is in types.h */

struct s_140399a30_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a30_48) == 8, "");

struct s_140399a30_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a30_49) == 8, "");

struct s_140399a30_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a30_50) == 8, "");

struct s_140399a30_51 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a30_51) == 8, "");

struct s_140399a30_52 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a30_52) == 8, "");

struct s_140399a30_53 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a30_53) == 8, "");

struct s_140399a30_54 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a30_54) == 8, "");

struct s_140399a30_55 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a30_55) == 8, "");

struct s_140399a30_56 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a30_56) == 8, "");

struct s_140399a30_57 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a30_57) == 8, "");

struct s_140399a30_58 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a30_58) == 8, "");

struct s_140399a30_59 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a30_59) == 8, "");

struct s_140399a30_60 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399a30_60) == 8, "");

// 0x140399a30 sub_140399a30 (2843 bytes)
// likely: that there is no result (heuristic)
void sub_140399a30(struct s_140399a30_0 *a1)
{
    struct s_140399a30_32 *v1;
    struct class_141b698d0 *v2;
    struct s_140399a30_33 *v3;
    struct class_141b698d0 *v4;
    struct s_140399a30_34 *v5;
    struct class_141b698d0 *v6;
    struct s_140399a30_35 *v7;
    struct class_141b698d0 *v8;
    struct s_140399a30_36 *v9;
    struct s_1403b7ad0_0 *v10;
    struct s_1403b7ad0_1 *v11;
    uint64_t v12, v13;
    struct class_141b69c40 *v14;
    struct s_140399a30_37 *v15;
    struct class_141b54c48 *v16;
    struct s_140399a30_38 *v17;
    struct class_141b54c48 *v18;
    struct s_140399a30_39 *v19;
    struct class_141b54c48 *v20;
    struct s_140399a30_40 *v21;
    struct class_141b54fb8 *v22;
    struct class_141b54c48 *v23;
    struct s_140399a30_42 *v24;
    struct class_141b54fb8 *v25;
    struct class_141b54c48 *v26;
    struct s_140399a30_44 *v27;
    struct class_141b54fb8 *v28;
    struct class_141b54c48 *v29;
    struct s_140399a30_46 *v30;
    struct class_141b54fb8 *v31;
    struct class_141b69fb0 *v32;
    struct s_140399a30_48 *v33;
    struct class_141b54fb8 *v34;
    struct class_141b69fb0 *v35;
    struct s_140399a30_50 *v36;
    struct class_141b54fb8 *v37;
    struct class_141b54c48 *v38;
    struct s_140399a30_52 *v39;
    struct class_141b54c48 *v40;
    struct s_140399a30_53 *v41;
    struct class_141b54fb8 *v42;
    struct class_141b54c48 *v43;
    struct s_140399a30_55 *v44;
    struct class_141b54fb8 *v45;
    struct class_141b54c48 *v46;
    struct s_140399a30_57 *v47;
    struct class_141b54fb8 *v48;
    struct class_141b54c48 *v49;
    struct s_140399a30_59 *v50;
    struct class_141b54fb8 *v51;
    struct class_141b54c48 *v52;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct s_140399a30_32 *)sub_1403a6150(shadow_0, u"StaleCacheDays", 1);
    v2 = (struct class_141b698d0 *)sub_14038f660(200, a1->f0x50_64, v1->f0x0_64, 0x400000000);
    if (v2 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v2, 0, 104, u"Options", 0x4000);
        v2->vt = (void *)&g_141b698d0;
    }
    v3 = (struct s_140399a30_33 *)sub_1403a6150(shadow_0, u"MaxStaleCacheSize", 1);
    v4 = (struct class_141b698d0 *)sub_14038f660(200, a1->f0x50_64, v3->f0x0_64, 0x400000000);
    if (v4 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v4, 0, 108, u"Options", 0x4000);
        v4->vt = (void *)&g_141b698d0;
    }
    v5 = (struct s_140399a30_34 *)sub_1403a6150(shadow_0, u"MaxOverallCacheSize", 1);
    v6 = (struct class_141b698d0 *)sub_14038f660(200, a1->f0x50_64, v5->f0x0_64, 0x400000000);
    if (v6 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v6, 0, 112, u"Options", 0x4000);
        v6->vt = (void *)&g_141b698d0;
    }
    v7 = (struct s_140399a30_35 *)sub_1403a6150(shadow_0, u"PackageSizeSoftLimit", 1);
    v8 = (struct class_141b698d0 *)sub_14038f660(200, a1->f0x50_64, v7->f0x0_64, 0x400000000);
    if (v8 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v8, 0, 116, u"Options", 0x4000);
        v8->vt = (void *)&g_141b698d0;
    }
    v9 = (struct s_140399a30_36 *)sub_1403a6150(shadow_0, u"AsyncIOBandwidthLimit", 1);
    v10 = *(ptr_u *)&g_1424f21c0;
    v11 = (struct s_1403b7ad0_1 *)a1->f0x50_64;
    v12 = *(uint64_u *)&g_1423b8e68;
    v13 = v9->f0x0_64;
    if (v10 == NULL) {
        *(uint64_u *)&g_1424f21c0 = sub_1403cecd0(u"Core");
        sub_1403d4c90();
        v10 = *(ptr_u *)&g_1424f21c0;
    }
    v14 = (struct class_141b69c40 *)sub_1403b7ad0(v10, v11, v13, 0x400000000, 0, v12, 0, 0, 0);
    if (v14 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v14, 0, 120, u"Options", 0x4000);
        v14->vt = (void *)&g_141b69c40;
    }
    v15 = (struct s_140399a30_37 *)sub_1403a6150(shadow_0, u"SavePath", 1);
    v16 = (struct class_141b54c48 *)sub_140313df0(200, a1->f0x50_64, v15->f0x0_64, 0x400000000);
    if (v16 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v16, 0, 128, u"Options", 0x4000);
        v16->vt = (void *)&g_141b54c48;
    }
    v17 = (struct s_140399a30_38 *)sub_1403a6150(shadow_0, u"CachePath", 1);
    v18 = (struct class_141b54c48 *)sub_140313df0(200, a1->f0x50_64, v17->f0x0_64, 0x400000000);
    if (v18 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v18, 0, 144, u"Options", 0x4000);
        v18->vt = (void *)&g_141b54c48;
    }
    v19 = (struct s_140399a30_39 *)sub_1403a6150(shadow_0, u"CacheExt", 1);
    v20 = (struct class_141b54c48 *)sub_140313df0(200, a1->f0x50_64, v19->f0x0_64, 0x400000000);
    if (v20 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v20, 0, 160, u"Options", 0x4000);
        v20->vt = (void *)&g_141b54c48;
    }
    v21 = (struct s_140399a30_40 *)sub_1403a6150(shadow_0, u"Paths", 1);
    v22 = (struct class_141b54fb8 *)sub_140313d60(208, a1->f0x50_64, v21->f0x0_64, 0x400000000);
    if (v22 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v22, 0, 176, u"Options", 0x4000);
        v22->vt = (void *)&g_141b54fb8;
    }
    v23 = (struct class_141b54c48 *)sub_140313df0(200, v22, *(uint64_u *)sub_1403a6150(shadow_1, u"StrProperty0", 1), 0x400000000);
    if (v23 != NULL) {
        class_141a8bc00__ctor_2((struct class_141a8bc00 *)v23);
        v23->vt = (void *)&g_141b54c48;
    }
    v22->f0xc8_64 = (uint64_t)v23;
    v24 = (struct s_140399a30_42 *)sub_1403a6150(shadow_0, u"ScriptPaths", 1);
    v25 = (struct class_141b54fb8 *)sub_140313d60(208, a1->f0x50_64, v24->f0x0_64, 0x400000000);
    if (v25 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v25, 0, 208, u"Options", 0x4000);
        v25->vt = (void *)&g_141b54fb8;
    }
    v26 = (struct class_141b54c48 *)sub_140313df0(200, v25, *(uint64_u *)sub_1403a6150(shadow_1, u"StrProperty0", 1), 0x400000000);
    if (v26 != NULL) {
        class_141a8bc00__ctor_2((struct class_141a8bc00 *)v26);
        v26->vt = (void *)&g_141b54c48;
    }
    v25->f0xc8_64 = (uint64_t)v26;
    v27 = (struct s_140399a30_44 *)sub_1403a6150(shadow_0, u"FRScriptPaths", 1);
    v28 = (struct class_141b54fb8 *)sub_140313d60(208, a1->f0x50_64, v27->f0x0_64, 0x400000000);
    if (v28 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v28, 0, 224, u"Options", 0x4000);
        v28->vt = (void *)&g_141b54fb8;
    }
    v29 = (struct class_141b54c48 *)sub_140313df0(200, v28, *(uint64_u *)sub_1403a6150(shadow_1, u"StrProperty0", 1), 0x400000000);
    if (v29 != NULL) {
        class_141a8bc00__ctor_2((struct class_141a8bc00 *)v29);
        v29->vt = (void *)&g_141b54c48;
    }
    v28->f0xc8_64 = (uint64_t)v29;
    v30 = (struct s_140399a30_46 *)sub_1403a6150(shadow_0, u"Suppress", 1);
    v31 = (struct class_141b54fb8 *)sub_140313d60(208, a1->f0x50_64, v30->f0x0_64, 0x400000000);
    if (v31 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v31, 0, 256, u"Options", 0x4000);
        v31->vt = (void *)&g_141b54fb8;
    }
    v32 = (struct class_141b69fb0 *)sub_14038f6f0(200, v31, *(uint64_u *)sub_1403a6150(shadow_1, u"NameProperty0", 1), 0x400000000);
    if (v32 != NULL) {
        class_141a8bc00__ctor_2((struct class_141a8bc00 *)v32);
        v32->vt = (void *)&g_141b69fb0;
    }
    v31->f0xc8_64 = (uint64_t)v32;
    v33 = (struct s_140399a30_48 *)sub_1403a6150(shadow_0, u"SuppressPublic", 1);
    v34 = (struct class_141b54fb8 *)sub_140313d60(208, a1->f0x50_64, v33->f0x0_64, 0x400000000);
    if (v34 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v34, 0, 272, u"Options", 0x4000);
        v34->vt = (void *)&g_141b54fb8;
    }
    v35 = (struct class_141b69fb0 *)sub_14038f6f0(200, v34, *(uint64_u *)sub_1403a6150(shadow_1, u"NameProperty0", 1), 0x400000000);
    if (v35 != NULL) {
        class_141a8bc00__ctor_2((struct class_141a8bc00 *)v35);
        v35->vt = (void *)&g_141b69fb0;
    }
    v34->f0xc8_64 = (uint64_t)v35;
    v36 = (struct s_140399a30_50 *)sub_1403a6150(shadow_0, u"Extensions", 1);
    v37 = (struct class_141b54fb8 *)sub_140313d60(208, a1->f0x50_64, v36->f0x0_64, 0x400000000);
    if (v37 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v37, 0, 288, u"Options", 0x4000);
        v37->vt = (void *)&g_141b54fb8;
    }
    v38 = (struct class_141b54c48 *)sub_140313df0(200, v37, *(uint64_u *)sub_1403a6150(shadow_1, u"StrProperty0", 1), 0x400000000);
    if (v38 != NULL) {
        class_141a8bc00__ctor_2((struct class_141a8bc00 *)v38);
        v38->vt = (void *)&g_141b54c48;
    }
    v37->f0xc8_64 = (uint64_t)v38;
    v39 = (struct s_140399a30_52 *)sub_1403a6150(shadow_0, u"TextureFileCacheExtension", 1);
    v40 = (struct class_141b54c48 *)sub_140313df0(200, a1->f0x50_64, v39->f0x0_64, 0x400000000);
    if (v40 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v40, 0, 336, u"Options", 0x4000);
        v40->vt = (void *)&g_141b54c48;
    }
    v41 = (struct s_140399a30_53 *)sub_1403a6150(shadow_0, u"LocalizationPaths", 1);
    v42 = (struct class_141b54fb8 *)sub_140313d60(208, a1->f0x50_64, v41->f0x0_64, 0x400000000);
    if (v42 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v42, 0, 320, u"Options", 0x4000);
        v42->vt = (void *)&g_141b54fb8;
    }
    v43 = (struct class_141b54c48 *)sub_140313df0(200, v42, *(uint64_u *)sub_1403a6150(shadow_1, u"StrProperty0", 1), 0x400000000);
    if (v43 != NULL) {
        class_141a8bc00__ctor_2((struct class_141a8bc00 *)v43);
        v43->vt = (void *)&g_141b54c48;
    }
    v42->f0xc8_64 = (uint64_t)v43;
    v44 = (struct s_140399a30_55 *)sub_1403a6150(shadow_0, u"CutdownPaths", 1);
    v45 = (struct class_141b54fb8 *)sub_140313d60(208, a1->f0x50_64, v44->f0x0_64, 0x400000000);
    if (v45 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v45, 0, 240, u"Options", 0x4000);
        v45->vt = (void *)&g_141b54fb8;
    }
    v46 = (struct class_141b54c48 *)sub_140313df0(200, v45, *(uint64_u *)sub_1403a6150(shadow_1, u"StrProperty0", 1), 0x400000000);
    if (v46 != NULL) {
        class_141a8bc00__ctor_2((struct class_141a8bc00 *)v46);
        v46->vt = (void *)&g_141b54c48;
    }
    v45->f0xc8_64 = (uint64_t)v46;
    v47 = (struct s_140399a30_57 *)sub_1403a6150(shadow_0, u"SeekFreePCExtensions", 1);
    v48 = (struct class_141b54fb8 *)sub_140313d60(208, a1->f0x50_64, v47->f0x0_64, 0x400000000);
    if (v48 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v48, 0, 304, u"Options", 0x4000);
        v48->vt = (void *)&g_141b54fb8;
    }
    v49 = (struct class_141b54c48 *)sub_140313df0(200, v48, *(uint64_u *)sub_1403a6150(shadow_1, u"StrProperty0", 1), 0x400000000);
    if (v49 != NULL) {
        class_141a8bc00__ctor_2((struct class_141a8bc00 *)v49);
        v49->vt = (void *)&g_141b54c48;
    }
    v48->f0xc8_64 = (uint64_t)v49;
    v50 = (struct s_140399a30_59 *)sub_1403a6150(shadow_0, u"SeekFreePCPaths", 1);
    v51 = (struct class_141b54fb8 *)sub_140313d60(208, a1->f0x50_64, v50->f0x0_64, 0x400000000);
    if (v51 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v51, 0, 192, u"Options", 0x4000);
        v51->vt = (void *)&g_141b54fb8;
    }
    v52 = (struct class_141b54c48 *)sub_140313df0(200, v51, *(uint64_u *)sub_1403a6150(shadow_1, u"StrProperty0", 1), 0x400000000);
    if (v52 == NULL) {
        v51->f0xc8_64 = 0;
    } else {
        class_141a8bc00__ctor_2((struct class_141a8bc00 *)v52);
        v52->vt = (void *)&g_141b54c48;
        v51->f0xc8_64 = (uint64_t)v52;
    }
    return;
}
