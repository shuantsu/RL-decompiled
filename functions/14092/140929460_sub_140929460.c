/* sub_140929460 @ 0x140929460
 * 3355 bytes, 69 blocks, 684 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409294a3 sub_1402d7bd0
 *   0x1409294cb sub_140324c10
 *   0x140929508 sub_1403a6150
 *   0x140929523 sub_1402e2ad0
 *   0x140929552 class_141a8bc00::class_141a8bc00
 *   0x14092957c sub_1403a6150
 *   0x140929597 sub_1402e2ad0
 *   0x1409295bf class_141a8bc00::class_141a8bc00
 *   0x1409295e9 sub_1403a6150
 *   0x140929604 sub_1402e2ad0
 *   0x14092962c class_141a8bc00::class_141a8bc00
 *   0x140929656 sub_1403a6150
 *   0x140929671 sub_1402e2ad0
 *   0x140929699 class_141a8bc00::class_141a8bc00
 *   0x1409296c3 sub_1403a6150
 *   0x1409296de sub_1402e2ad0
 *   0x140929706 class_141a8bc00::class_141a8bc00
 *   0x140929730 sub_1403a6150
 *   0x14092974b sub_1402e2ad0
 *   0x140929773 class_141a8bc00::class_141a8bc00
 *   0x14092979d sub_1403a6150
 *   0x1409297b8 sub_14038f660
 *   0x1409297e7 class_141a8bc00::class_141a8bc00
 *   0x140929806 sub_1403a6150
 *   0x140929821 sub_1402e2ad0
 *   0x140929849 class_141a8bc00::class_141a8bc00
 *   0x140929873 sub_1403a6150
 *   0x14092988e sub_1402e2ad0
 *   0x1409298b6 class_141a8bc00::class_141a8bc00
 *   0x1409298e0 sub_1403a6150
 *   0x1409298fb sub_1402e2ad0
 *   0x140929923 class_141a8bc00::class_141a8bc00
 *   0x14092994d sub_1403a6150
 *   0x140929968 sub_1402e2ad0
 *   0x140929990 class_141a8bc00::class_141a8bc00
 *   0x1409299ba sub_1403a6150
 *   0x1409299d5 sub_14038f660
 *   0x1409299fd class_141a8bc00::class_141a8bc00
 *   0x140929a1c sub_1403a6150
 *   0x140929a37 sub_14038f660
 *   0x140929a5f class_141a8bc00::class_141a8bc00
 *   0x140929a7e sub_1403a6150
 *   0x140929a99 sub_14038f5d0
 *   0x140929ac8 class_141a8bc00::class_141a8bc00
 *   0x140929ae7 sub_1403a6150
 *   0x140929b02 sub_14038f5d0
 *   0x140929b2a class_141a8bc00::class_141a8bc00
 *   0x140929b49 sub_1403a6150
 *   0x140929b64 sub_14038f5d0
 *   0x140929b8c class_141a8bc00::class_141a8bc00
 *   0x140929bab sub_1403a6150
 *   0x140929bc6 sub_140913dd0
 *   0x140929bd5 class_141b5ddd8::class_141b5ddd8
 *   0x140929bf9 sub_1403a6150
 *   0x140929c13 sub_1406d4150
 *   0x140929c3a sub_140501900
 *   0x140929c46 sub_140505b70
 *   0x140929c6a class_141a8bc00::class_141a8bc00
 *   0x140929c97 sub_1403a6150
 *   0x140929cb1 sub_1402e2ad0
 *   0x140929cd9 class_141a8bc00::class_141a8bc00
 *   0x140929d03 sub_1403a6150
 *   0x140929d1d sub_1402e2ad0
 *   0x140929d45 class_141a8bc00::class_141a8bc00
 *   0x140929d65 sub_140330bc0
 *   0x140929dfd (indirect)
 *   0x140929e1a sub_1403a6150
 *   0x140929e35 sub_140913dd0
 *   0x140929e44 class_141b5ddd8::class_141b5ddd8
 *   0x140929e68 sub_1403a6150
 *   0x140929e82 sub_140313d60
 *   0x140929eae class_141a8bc00::class_141a8bc00
 *   0x140929ed2 sub_1403a6150
 *   0x140929eec sub_140913e60
 *   0x140929f11 class_141a8bc00::class_141a8bc00
 *   0x140929f41 sub_140330bc0
 *   0x140929fca (indirect)
 *   0x140929fe7 sub_1403a6150
 *   0x14092a002 sub_140313d60
 *   0x14092a02a class_141a8bc00::class_141a8bc00
 *   0x14092a04e sub_1403a6150
 *   0x14092a068 sub_140913e60
 *   0x14092a08d class_141a8bc00::class_141a8bc00
 *   0x14092a0c6 sub_1403a6150
 *   0x14092a0e1 sub_1406d4150
 *   0x14092a101 sub_14096e5b0
 *   0x14092a10d sub_140972b50
 *   0x14092a134 class_141a8bc00::class_141a8bc00
 *   0x14092a15a sub_1403ca6e0
 * structure: 31 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141ce65d0 u"UseSimpleLineCollision"
 *   0x141ce6608 u"UseSimpleBoxCollision"
 *   0x141ce6638 u"UseSimpleRigidBodyCollision"
 *   0x141ce6678 u"UseFullPrecisionUVs"
 *   0x141ce66a8 u"bUsedForInstancing"
 *   0x141ce66e0 u"bPerLODStaticLightingForInstancing"
 *   0x141ce6730 u"ConsolePreallocateInstanceCount"
 *   0x141ce6778 u"bUseMaximumStreamingTexelRatio"
 *   0x141ce67c0 u"bPartitionForEdgeGeometry"
 *   0x141ce67f8 u"bCanBecomeDynamic"
 *   0x141ce6820 u"bStripComplexCollisionForConsole"
 *   0x141ce6868 u"LightMapResolution"
 *   0x141ce6898 u"LightMapCoordinateIndex"
 *   0x141ce68d0 u"LODDistanceRatio"
 *   0x141ce68f8 u"LODMaxRange"
 *   (11 more)
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a8c1a8 g_141a8c1a8 stored
 *   0x141b54fb8 g_141b54fb8 stored
 *   0x141b698d0 g_141b698d0 stored
 *   0x141b69c40 g_141b69c40 stored
 *   0x141b77418 g_141b77418 stored
 *   0x141b78548 g_141b78548 stored
 *   0x141ce6600 g_141ce6600 arg
 *   0x141ce6634 g_141ce6634 arg
 *   0x141ce6670 g_141ce6670 arg
 *   0x141ce66a0 g_141ce66a0 arg
 *   0x141ce66d0 g_141ce66d0 arg
 *   0x141ce6728 g_141ce6728 arg
 *   0x141ce6770 g_141ce6770 arg
 *   0x141ce67b8 g_141ce67b8 arg
 *   0x141ce67f4 g_141ce67f4 arg
 *   (20 more)
 * interface:
 *   signature: void sub_140929460(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140929460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140929460_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140929460_0) == 88, "");

struct s_140929460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64; /* pointer */
    uint32_t f0x228_32;
    uint32_t f0x22c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140929460_32) == 560, "");

struct s_140929460_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140929460_33) == 8, "");

struct class_141a8c1a8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_140929460_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140929460_34) == 8, "");

struct s_140929460_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140929460_35) == 8, "");

struct s_140929460_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140929460_36) == 8, "");

struct s_140929460_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140929460_37) == 8, "");

struct s_140929460_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140929460_38) == 8, "");

struct s_140929460_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140929460_39) == 8, "");

struct class_141b698d0; /* likely: a class, its layout is in types.h */

struct s_140929460_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140929460_40) == 8, "");

struct s_140929460_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140929460_41) == 8, "");

struct s_140929460_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140929460_42) == 8, "");

struct s_140929460_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140929460_43) == 8, "");

struct s_140929460_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140929460_44) == 8, "");

struct s_140929460_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140929460_45) == 8, "");

struct s_140929460_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140929460_46) == 8, "");

struct class_141b69c40; /* likely: a class, its layout is in types.h */

struct s_140929460_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140929460_47) == 8, "");

struct s_140929460_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140929460_48) == 8, "");

struct s_140929460_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140929460_49) == 8, "");

struct class_141b5ddd8; /* likely: a class, its layout is in types.h; fields used here: f0x90_32 */

struct s_140929460_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140929460_50) == 8, "");

struct class_141b77418; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_64 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140929460_51 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140929460_51) == 8, "");

struct s_140929460_52 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140929460_52) == 8, "");

struct s_140929460_53 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140929460_53) == 8, "");

struct s_140929460_54 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140929460_54) == 8, "");

struct class_141b54fb8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_140929460_55 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140929460_55) == 8, "");

struct class_141b78548; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_140929460_56 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140929460_56) == 8, "");

struct s_140929460_57 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140929460_57) == 8, "");

struct s_140929460_58 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140929460_58) == 8, "");

// 0x140929460 sub_140929460 (3355 bytes)
// likely: that there is no result (heuristic)
void sub_140929460(struct s_140929460_0 *a1)
{
    struct s_140929460_32 *v1;
    int32_t v2, v3, v4;
    uint64_t v5, v6, v7, v44, v57;
    struct s_140929460_33 *v8;
    struct class_141a8c1a8 *v9;
    struct s_140929460_34 *v10;
    struct class_141a8c1a8 *v11;
    struct s_140929460_35 *v12;
    struct class_141a8c1a8 *v13;
    struct s_140929460_36 *v14;
    struct class_141a8c1a8 *v15;
    struct s_140929460_37 *v16;
    struct class_141a8c1a8 *v17;
    struct s_140929460_38 *v18;
    struct class_141a8c1a8 *v19;
    struct s_140929460_39 *v20;
    struct class_141b698d0 *v21;
    struct s_140929460_40 *v22;
    struct class_141a8c1a8 *v23;
    struct s_140929460_41 *v24;
    struct class_141a8c1a8 *v25;
    struct s_140929460_42 *v26;
    struct class_141a8c1a8 *v27;
    struct s_140929460_43 *v28;
    struct class_141a8c1a8 *v29;
    struct s_140929460_44 *v30;
    struct class_141b698d0 *v31;
    struct s_140929460_45 *v32;
    struct class_141b698d0 *v33;
    struct s_140929460_46 *v34;
    struct class_141b69c40 *v35;
    struct s_140929460_47 *v36;
    struct class_141b69c40 *v37;
    struct s_140929460_48 *v38;
    struct class_141b69c40 *v39;
    struct s_140929460_49 *v40;
    struct class_141b5ddd8 *v41;
    struct class_141b5ddd8 *v42;
    struct class_141b77418 *v43;
    struct class_141a8c1a8 *v45;
    struct class_141a8c1a8 *v46;
    struct s_140929460_53 *v47;
    struct class_141b5ddd8 *v48;
    struct class_141b5ddd8 *v49;
    struct class_141b54fb8 *v50;
    struct class_141b78548 *v51;
    struct s_140929460_56 *v52;
    struct class_141b54fb8 *v53;
    struct class_141b78548 *v54;
    struct s_140929460_58 *v55;
    struct class_141b77418 *v56;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint64_t local_11c;
    uint64_t local_114;
    uint64_t local_10c;
    uint64_t local_104;
    uint64_t local_fc;
    uint64_t local_f4;
    uint64_t local_ec;
    uint64_t local_e4;
    uint64_t local_dc;
    uint64_t local_d4;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint64_t local_8c;
    uint64_t local_84;
    uint64_t local_7c;
    uint64_t local_74;
    uint64_t local_6c;
    uint64_t local_64;
    uint64_t local_5c;
    uint64_t local_54;
    uint64_t local_4c;
    uint64_t local_44;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = (struct s_140929460_32 *)a1->f0x50_64;
    v2 = v1->f0x228_32;
    v3 = v2 + 1;
    v1->f0x228_32 = v3;
    v4 = v1->f0x22c_32;
    if (v3 > v4) {
        v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 8);
        v1->f0x22c_32 = v5;
        v6 = v1->f0x220_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            v1->f0x220_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
        }
    }
    v7 = v1->f0x220_64 + ((int64_t)v2 << 3);
    if (v7 != 0) {
        *(uint64_u *)v7 = 151;
    }
    v8 = (struct s_140929460_33 *)sub_1403a6150(shadow_0, u"UseSimpleLineCollision", 1);
    v9 = (struct class_141a8c1a8 *)sub_1402e2ad0(208, a1->f0x50_64, v8->f0x0_64, 0x400000000);
    if (v9 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v9, 0, 320, &g_141ce6600, 1);
        v9->vt = (void *)&g_141a8c1a8;
        v9->f0xc8_64 = 1;
    }
    v10 = (struct s_140929460_34 *)sub_1403a6150(shadow_0, u"UseSimpleBoxCollision", 1);
    v11 = (struct class_141a8c1a8 *)sub_1402e2ad0(208, a1->f0x50_64, v10->f0x0_64, 0x400000000);
    if (v11 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v11, 0, 324, &g_141ce6634, 1);
        v11->vt = (void *)&g_141a8c1a8;
        v11->f0xc8_64 = 1;
    }
    v12 = (struct s_140929460_35 *)sub_1403a6150(shadow_0, u"UseSimpleRigidBodyCollision", 1);
    v13 = (struct class_141a8c1a8 *)sub_1402e2ad0(208, a1->f0x50_64, v12->f0x0_64, 0x400000000);
    if (v13 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v13, 0, 328, &g_141ce6670, 1);
        v13->vt = (void *)&g_141a8c1a8;
        v13->f0xc8_64 = 1;
    }
    v14 = (struct s_140929460_36 *)sub_1403a6150(shadow_0, u"UseFullPrecisionUVs", 1);
    v15 = (struct class_141a8c1a8 *)sub_1402e2ad0(208, a1->f0x50_64, v14->f0x0_64, 0x400000000);
    if (v15 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v15, 0, 332, &g_141ce66a0, 1);
        v15->vt = (void *)&g_141a8c1a8;
        v15->f0xc8_64 = 1;
    }
    v16 = (struct s_140929460_37 *)sub_1403a6150(shadow_0, u"bUsedForInstancing", 1);
    v17 = (struct class_141a8c1a8 *)sub_1402e2ad0(208, a1->f0x50_64, v16->f0x0_64, 0x400000000);
    if (v17 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v17, 0, 336, &g_141ce66d0, 1);
        v17->vt = (void *)&g_141a8c1a8;
        v17->f0xc8_64 = 1;
    }
    v18 = (struct s_140929460_38 *)sub_1403a6150(shadow_0, u"bPerLODStaticLightingForInstancing", 1);
    v19 = (struct class_141a8c1a8 *)sub_1402e2ad0(208, a1->f0x50_64, v18->f0x0_64, 0x400000000);
    if (v19 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v19, 0, 364, &g_141ce6728, 1);
        v19->vt = (void *)&g_141a8c1a8;
        v19->f0xc8_64 = 1;
    }
    v20 = (struct s_140929460_39 *)sub_1403a6150(shadow_0, u"ConsolePreallocateInstanceCount", 1);
    v21 = (struct class_141b698d0 *)sub_14038f660(200, a1->f0x50_64, v20->f0x0_64, 0x400000000);
    if (v21 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v21, 0, 340, &g_141ce6770, 1);
        v21->vt = (void *)&g_141b698d0;
    }
    v22 = (struct s_140929460_40 *)sub_1403a6150(shadow_0, u"bUseMaximumStreamingTexelRatio", 1);
    v23 = (struct class_141a8c1a8 *)sub_1402e2ad0(208, a1->f0x50_64, v22->f0x0_64, 0x400000000);
    if (v23 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v23, 0, 344, &g_141ce67b8, 1);
        v23->vt = (void *)&g_141a8c1a8;
        v23->f0xc8_64 = 1;
    }
    v24 = (struct s_140929460_41 *)sub_1403a6150(shadow_0, u"bPartitionForEdgeGeometry", 1);
    v25 = (struct class_141a8c1a8 *)sub_1402e2ad0(208, a1->f0x50_64, v24->f0x0_64, 0x400000000);
    if (v25 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v25, 0, 348, &g_141ce67f4, 1);
        v25->vt = (void *)&g_141a8c1a8;
        v25->f0xc8_64 = 1;
    }
    v26 = (struct s_140929460_42 *)sub_1403a6150(shadow_0, u"bCanBecomeDynamic", 1);
    v27 = (struct class_141a8c1a8 *)sub_1402e2ad0(208, a1->f0x50_64, v26->f0x0_64, 0x400000000);
    if (v27 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v27, 0, 352, &g_141ce681c, 1);
        v27->vt = (void *)&g_141a8c1a8;
        v27->f0xc8_64 = 1;
    }
    v28 = (struct s_140929460_43 *)sub_1403a6150(shadow_0, u"bStripComplexCollisionForConsole", 1);
    v29 = (struct class_141a8c1a8 *)sub_1402e2ad0(208, a1->f0x50_64, v28->f0x0_64, 0x400000000);
    if (v29 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v29, 0, 360, &g_141ce6864, 1);
        v29->vt = (void *)&g_141a8c1a8;
        v29->f0xc8_64 = 1;
    }
    v30 = (struct s_140929460_44 *)sub_1403a6150(shadow_0, u"LightMapResolution", 1);
    v31 = (struct class_141b698d0 *)sub_14038f660(200, a1->f0x50_64, v30->f0x0_64, 0x400000000);
    if (v31 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v31, 0, 152, &g_141ce6890, 1);
        v31->vt = (void *)&g_141b698d0;
    }
    v32 = (struct s_140929460_45 *)sub_1403a6150(shadow_0, u"LightMapCoordinateIndex", 1);
    v33 = (struct class_141b698d0 *)sub_14038f660(200, a1->f0x50_64, v32->f0x0_64, 0x400000000);
    if (v33 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v33, 0, 156, &g_141ce68c8, 1);
        v33->vt = (void *)&g_141b698d0;
    }
    v34 = (struct s_140929460_46 *)sub_1403a6150(shadow_0, u"LODDistanceRatio", 1);
    v35 = (struct class_141b69c40 *)sub_14038f5d0(200, a1->f0x50_64, v34->f0x0_64, 0x400000000);
    if (v35 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v35, 0, 128, &g_141ce68f4, 1);
        v35->vt = (void *)&g_141b69c40;
    }
    v36 = (struct s_140929460_47 *)sub_1403a6150(shadow_0, u"LODMaxRange", 1);
    v37 = (struct class_141b69c40 *)sub_14038f5d0(200, a1->f0x50_64, v36->f0x0_64, 0x400000000);
    if (v37 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v37, 0, 132, &g_141ce6910, 1);
        v37->vt = (void *)&g_141b69c40;
    }
    v38 = (struct s_140929460_48 *)sub_1403a6150(shadow_0, u"StreamingDistanceMultiplier", 1);
    v39 = (struct class_141b69c40 *)sub_14038f5d0(200, a1->f0x50_64, v38->f0x0_64, 0x400000000);
    if (v39 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v39, 0, 368, &g_141ce6950, 1);
        v39->vt = (void *)&g_141b69c40;
    }
    v40 = (struct s_140929460_49 *)sub_1403a6150(shadow_0, u"StaticMeshLODElement", 1);
    v41 = (struct class_141b5ddd8 *)sub_140913dd0(88, a1->f0x50_64, v40->f0x0_64, 0x400400400000000);
    if (v41 == NULL) {
        v42 = NULL;
    } else {
        v42 = (struct class_141b5ddd8 *)class_141b5ddd8__ctor(v41, 0);
    }
    v43 = (struct class_141b77418 *)sub_1406d4150(216, v42, *(uint64_u *)sub_1403a6150(shadow_1, u"Material", 1), 0x400000000);
    if (v43 != NULL) {
        v44 = *(uint64_u *)&g_1424f5e10;
        if (v44 == 0) {
            *(uint64_u *)&g_1424f5e10 = sub_140501900(u"Engine");
            sub_140505b70();
            v44 = *(uint64_u *)&g_1424f5e10;
        }
        class_141a8bc00__ctor((struct class_141a8bc00 *)v43, 0, 0, &g_141ce699c, 1);
        v43->vt = (void *)&g_141b77418;
        v43->f0xc8_64 = v44;
        v43->f0xd0_64 = 0;
    }
    v45 = (struct class_141a8c1a8 *)sub_1402e2ad0(208, v42, *(uint64_u *)sub_1403a6150(shadow_1, u"bEnableShadowCasting", 1), 0x400000000);
    if (v45 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v45, 0, 8, &g_141ce69cc, 4097);
        v45->vt = (void *)&g_141a8c1a8;
        v45->f0xc8_64 = 1;
    }
    v46 = (struct class_141a8c1a8 *)sub_1402e2ad0(208, v42, *(uint64_u *)sub_1403a6150(shadow_1, u"bEnableCollision", 1), 0x400000000);
    if (v46 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v46, 0, 16, &g_141ce69f4, 4097);
        v46->vt = (void *)&g_141a8c1a8;
        v46->f0xc8_64 = 1;
    }
    v42->f0x90_32 = 24;
    sub_140330bc0(v42);
    local_158 = (uint64_t)&g_141a681c8;
    local_150 = *(uint32_u *)&g_1422b5170;
    local_14c = 0;
    local_148 = *(uint32_u *)&g_1422b5178;
    local_144 = *(uint32_u *)&g_1424f20d8;
    local_140 = 0;
    local_138 = 0;
    local_130 = 0;
    local_11c = 0;
    local_128 = 1;
    local_124 = 1;
    local_120 = 1;
    local_114 = 0;
    local_10c = 0;
    local_104 = 0;
    local_fc = 0;
    local_f4 = 1;
    local_ec = 0;
    local_e4 = 0;
    local_dc = 0;
    local_d4 = 0;
    v42->vt->vf83(v42, &local_158, 0) /* likely */;
    v47 = (struct s_140929460_53 *)sub_1403a6150(shadow_0, u"StaticMeshLODInfo", 1);
    v48 = (struct class_141b5ddd8 *)sub_140913dd0(88, a1->f0x50_64, v47->f0x0_64, 0x400400400000000);
    if (v48 == NULL) {
        v49 = NULL;
    } else {
        v49 = (struct class_141b5ddd8 *)class_141b5ddd8__ctor(v48, 0);
    }
    v50 = (struct class_141b54fb8 *)sub_140313d60(208, v49, *(uint64_u *)sub_1403a6150(shadow_1, u"Elements", 1), 0x400000000);
    if (v50 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v50, 0, 0, &g_141ce6a34, 4161);
        v50->vt = (void *)&g_141b54fb8;
    }
    v51 = (struct class_141b78548 *)sub_140913e60(208, v50, *(uint64_u *)sub_1403a6150(shadow_2, u"StructProperty1", 1), 0x400000000);
    if (v51 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v51, 0, 0, &g_141ce6a58, 1);
        v51->vt = (void *)&g_141b78548;
        v51->f0xc8_64 = (uint64_t)v42;
    }
    v50->f0xc8_64 = (uint64_t)v51;
    v49->f0x90_32 = 16;
    sub_140330bc0(v49);
    local_c8 = (uint64_t)&g_141a681c8;
    local_c0 = *(uint32_u *)&g_1422b5170;
    local_bc = 0;
    local_b8 = *(uint32_u *)&g_1422b5178;
    local_b4 = *(uint32_u *)&g_1424f20d8;
    local_b0 = 0;
    local_a8 = 0;
    local_a0 = 0;
    local_8c = 0;
    local_98 = 1;
    local_94 = 1;
    local_90 = 1;
    local_84 = 0;
    local_7c = 0;
    local_74 = 0;
    local_6c = 0;
    local_64 = 1;
    local_5c = 0;
    local_54 = 0;
    local_4c = 0;
    local_44 = 0;
    v49->vt->vf83(v49, &local_c8, 0) /* likely */;
    v52 = (struct s_140929460_56 *)sub_1403a6150(shadow_0, u"LODInfo", 1);
    v53 = (struct class_141b54fb8 *)sub_140313d60(208, a1->f0x50_64, v52->f0x0_64, 0x400000000);
    if (v53 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v53, 0, 112, &g_141ce6a70, 4161);
        v53->vt = (void *)&g_141b54fb8;
    }
    v54 = (struct class_141b78548 *)sub_140913e60(208, v53, *(uint64_u *)sub_1403a6150(shadow_1, u"StructProperty0", 1), 0x400000000);
    if (v54 != NULL) {
        class_141a8bc00__ctor((struct class_141a8bc00 *)v54, 0, 0, &g_141ce6a98, 1);
        v54->vt = (void *)&g_141b78548;
        v54->f0xc8_64 = (uint64_t)v49;
    }
    v53->f0xc8_64 = (uint64_t)v54;
    v55 = (struct s_140929460_58 *)sub_1403a6150(shadow_0, u"BodySetup", 1);
    v56 = (struct class_141b77418 *)sub_1406d4150(216, a1->f0x50_64, v55->f0x0_64, 0x400000000);
    if (v56 != NULL) {
        v57 = *(uint64_u *)&g_1424ffef8;
        if (v57 == 0) {
            *(uint64_u *)&g_1424ffef8 = sub_14096e5b0(u"Engine");
            sub_140972b50();
            v57 = *(uint64_u *)&g_1424ffef8;
        }
        class_141a8bc00__ctor((struct class_141a8bc00 *)v56, 0, 248, &g_141ce6ab4, 0x4000001);
        v56->vt = (void *)&g_141b77418;
        v56->f0xc8_64 = v57;
        v56->f0xd0_64 = 0;
    }
    sub_1403ca6e0(a1->f0x50_64, 248);
    return;
}
