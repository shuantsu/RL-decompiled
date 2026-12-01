/* sub_1408ce580 @ 0x1408ce580
 * 1260 bytes, 70 blocks, 310 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408ce5c1 sub_14094ce20
 *   0x1408ce5cf sub_1408cddf0
 *   0x1408ce5da sub_1408bc6f0
 *   0x1408ce70e (indirect)
 *   0x1408ce72f sub_1405b6500
 *   0x1408ce73b sub_1405ba910
 *   0x1408ce793 sub_140901c20
 *   0x1408ce79f sub_140904f30
 *   0x1408ce7e3 sub_1403963c0
 *   0x1408ce828 sub_1408c4f80
 *   0x1408ce873 sub_1402d86e0
 *   0x1408ce8c4 sub_1402d86e0
 *   0x1408ce901 sub_1408de020
 *   0x1408ce924 sub_1408da150
 *   0x1408ce9c4 sub_14030ce40
 *   0x1408cea41 __security_check_cookie
 * structure: 39 ifs, 0 switches, 8 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cd4870 u"Unknown actor for head tracking track. Only support AI or Sk..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f7dd8 g_1424f7dd8 read|write 8
 *   0x1424ff9c8 g_1424ff9c8 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1408ce580(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd79b0; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xe0_32, f0x110_32, f0x140_64, f0x148_32 */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_1408ce580_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1408ce580_35 * */
            uint8_t _pad_0x8[12];
            uint32_t f0x14_32;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ce580_32) == 28, "");

struct s_1408ce580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[16];
    uint32_t f0xac_32;
    union { uint32_t f0xb0_32; float f0xb0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ce580_33) == 180, "");

struct s_1408ce580_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[356];
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    union { uint32_t f0x16c_32; float f0x16c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ce580_34) == 368, "");

struct s_1408ce580_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1408ce580_37 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[468];
    uint64_t f0x270_64; /* struct s_1408da150_0 * */
    uint8_t _pad_0x278[8];
    uint64_t f0x280_64; /* struct s_1408ce580_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ce580_35) == 648, "");

struct s_1408ce580_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1080];
    uint64_t f0x438_64; /* struct s_1408da150_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ce580_36) == 1088, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408ce580_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408ce580_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ce580_37) == 136, "");

struct s_1408da150_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408ce580_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ce580_38) == 300, "");

struct s_1408c4f80_0; /* likely: accessed elsewhere (types.h) */

struct s_1408ce580_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ce580_39) == 28, "");

struct s_1408ce580_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ce580_40) == 28, "");

struct s_1408ce580_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ce580_41) == 76, "");

struct s_1408ce580_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[16];
    uint32_t f0xac_32;
    union { uint32_t f0xb0_32; float f0xb0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ce580_42) == 180, "");

// 0x1408ce580 sub_1408ce580 (1260 bytes)
// likely: that there is no result (heuristic)
void sub_1408ce580(struct class_141cd79b0 *a1, uint128_t a2)
{
    uint128_t v1, v31;
    struct s_1408ce580_32 *v2;
    int32_t v3, v5, v8, v11, v13, v15, v18, v28, v30, v33, v35, v37, v41, v43;
    uint64_t v4, v10, v14, v20, v29, v32;
    struct s_1408ce580_42 *v6;
    float v7, v12, v17;
    struct s_1408ce580_33 *v9;
    struct s_1408ce580_34 *v16;
    struct s_1408ce580_35 *v19;
    uint32_t v21, v40, v42;
    struct s_1408ce580_36 *v22;
    void *v23, *v25, *v36;
    struct s_1408ce580_37 *v24, *v27;
    struct s_1408da150_0 *v26;
    struct s_1408ce580_38 *v34;
    struct s_1408ce580_40 *v38;
    struct s_1408ce580_41 *v39;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];

    v1 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
    sub_1408cddf0(a1, v1);
    v2 = (struct s_1408ce580_32 *)sub_1408bc6f0(a1, v1);
    v3 = a1->f0x148_32;
    if (v2 == NULL) {
        if (v3 < 1) {
            return;
        }
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + a1->f0x140_64);
            v6->f0xac_32 = 0;
            v7 = as_f32((uint32_t)((uint128_t)as_u32(0.0f - v6->f0x98_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * 0.25f;
            v6->f0xb0_f32 = v7;
            if (0.0f >= v7) {
                v6->f0x98_32 = 0;
                v6->f0xb0_32 = 0;
            }
            v8 = v5 + 1;
            v4 = v4 + 8;
            v5 = v8;
        } while (v5 < (int32_t)a1->f0x148_32);
    } else {
        if (v3 < 1) {
            v9 = (struct s_1408ce580_33 *)(uint64_t)(uint32_t)v3;
        } else {
            v10 = 0;
            v11 = 0;
            do {
                v9 = *(ptr_u *)(v10 + a1->f0x140_64);
                v9->f0xac_32 = 0x3f800000;
                v12 = as_f32((uint32_t)(insert128(0x3f800000, as_u32(1.0f - v9->f0x98_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * 0.25f;
                v9->f0xb0_f32 = v12;
                if (0.0f >= v12) {
                    v9->f0x98_32 = 0x3f800000;
                    v9->f0xb0_32 = 0;
                }
                v13 = v11 + 1;
                v10 = v10 + 8;
                v11 = v13;
            } while (v11 < (int32_t)a1->f0x148_32);
        }
        if ((v2->f0x18_8 & 1) == 0) {
            v2->f0x14_32 = v1;
            if ((int32_t)a1->f0x148_32 < 1) {
                v9 = NULL;
            } else {
                v14 = 0;
                v15 = 0;
                do {
                    v16 = *(ptr_u *)(v14 + a1->f0x140_64);
                    v17 = v16->f0x168_f32;
                    if (f32_unordered(v17, 1.0f) || f32_lessgreater(v17, 1.0f)) {
                        v16->f0x168_32 = 0x3f800000;
                        v16->f0x16c_f32 = as_f32((uint32_t)(insert128(0x3f800000, as_u32(1.0f - v16->f0x164_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * 0.25f;
                    }
                    v18 = v15 + 1;
                    v14 = v14 + 8;
                    v15 = v18;
                } while (v15 < (int32_t)a1->f0x148_32);
                v9 = (struct s_1408ce580_33 *)(uint64_t)(uint32_t)v18;
            }
        }
        v2->f0x18_32 = v2->f0x18_32 | 1;
        v19 = (struct s_1408ce580_35 *)v2->f0x0_64;
        v20 = v19->f0x90_64;
        v21 = v19->f0x98_32;
        if (a1->f0xe0_32 != 0) {
            if (v19 == NULL) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Unknown actor for head tracking track. Only support AI or SkeletalMeshActorMAT") /* likely */;
            } else {
                v22 = (struct s_1408ce580_36 *)VCALL(v19, 182)(v19, v9, u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0.25f) /* likely */;
                if (v22 == NULL) {
                    v23 = *(ptr_u *)&g_1424f7dd8;
                    if (v23 == NULL) {
                        *(uint64_u *)&g_1424f7dd8 = sub_1405b6500(u"Engine");
                        sub_1405ba910();
                        v23 = *(ptr_u *)&g_1424f7dd8;
                        if (v23 == NULL) {
                            v22 = (struct s_1408ce580_36 *)v19->f0x280_64;
                            goto L_b23;
                        }
                    }
                    v24 = (struct s_1408ce580_37 *)v19->f0x50_64;
                    if (v24 != NULL) {
                        while (v24 != v23) {
                            v24 = (struct s_1408ce580_37 *)v24->f0x80_64;
                            if (v24 == NULL) goto L_b23;
                        }
                        v22 = (struct s_1408ce580_36 *)v19->f0x280_64;
                    }
                }
            L_b23:
                if (v22 == NULL) {
                    v25 = *(ptr_u *)&g_1424ff9c8;
                    if (v25 == NULL) {
                        *(uint64_u *)&g_1424ff9c8 = sub_140901c20(u"Engine");
                        sub_140904f30();
                        v25 = *(ptr_u *)&g_1424ff9c8;
                        if (v25 == NULL) {
                            v26 = (struct s_1408da150_0 *)v19->f0x270_64;
                            goto L_b44;
                        }
                    }
                    v27 = (struct s_1408ce580_37 *)v19->f0x50_64;
                    if (v27 == NULL) {
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Unknown actor for head tracking track. Only support AI or SkeletalMeshActorMAT") /* likely */;
                        goto L_b32;
                    }
                    while (v27 != v25) {
                        v27 = (struct s_1408ce580_37 *)v27->f0x80_64;
                        if (v27 == NULL) {
                            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Unknown actor for head tracking track. Only support AI or SkeletalMeshActorMAT") /* likely */;
                            goto L_b32;
                        }
                    }
                    v26 = (struct s_1408da150_0 *)v19->f0x270_64;
                } else {
                    v26 = (struct s_1408da150_0 *)v22->f0x438_64;
                }
            L_b44:
                if (v26 != NULL && (int32_t)a1->f0xe0_32 >= 1) {
                    v28 = 0;
                    for (;;) {
                        v29 = sub_1408de020(v26, *(uint64_u *)(a1->f0xd8_64 + ((int64_t)v28 << 3)));
                        if ((uint32_t)v29 != -1) break;
                        v30 = v28 + 1;
                        if (v30 >= (int32_t)a1->f0xe0_32) goto L_b32;
                        v28 = v30;
                    }
                    v31 = *(uint128_u *)(sub_1408da150(v26, &local_98, (uint32_t)v29) + 16);
                    v20 = v_shuffle32x4(v31, v_shuffle32x4(v31, v31, 1, 1, 5, 5), 0, 4, 1, 5);
                    v21 = v_shuffle32x4(v31, v31, 2, 2, 6, 6);
                }
            }
        }
    L_b32:
        if ((int32_t)a1->f0x148_32 >= 1) {
            v32 = 0;
            v33 = 0;
            do {
                v34 = *(ptr_u *)(v32 + a1->f0x140_64);
                v34->f0x120_64 = v20;
                v34->f0x128_32 = v21;
                sub_1408c4f80(*(uint64_u *)(v32 + a1->f0x140_64), a2);
                v35 = v33 + 1;
                v32 = v32 + 8;
                v33 = v35;
            } while (v33 < (int32_t)a1->f0x148_32);
        }
        v36 = (void *)a1 + 232;
        local_98 = (uint64_t)v36;
        local_90 = 0;
        local_8c = 1;
        local_88 = (uint64_t)a1 + 248;
        local_80 = 0xffffffff;
        local_7c = 0;
        local_78 = 0;
        if (a1->f0x110_32 == 0) {
            v37 = 0;
        } else {
            sub_1402d86e0(&local_90);
            v37 = local_7c;
        }
        local_70 = (uint64_t)v36;
        local_68 = (uint64_t)v36;
        *(uint64_u *)local_60 = 0;
        for (;;) {
            if (v37 < 0) break;
            if (v37 >= *(int32_u *)(local_88 + 24)) break;
            v38 = *(ptr_u *)(*(uint64_u *)local_98 + (int64_t)v37 * 24 + 8);
            if ((void *)v38 != v2) {
                v38->f0x18_32 = v38->f0x18_32 & 0xfffffffe;
            }
            local_80 = local_80 & ~local_8c;
            sub_1402d86e0(&local_90);
            v37 = local_7c;
        }
        if (*(uint32_u *)local_60 == 0 || *(uint32_u *)&local_60[4] == 0) {
            return;
        }
        v39 = (struct s_1408ce580_41 *)local_68;
        v40 = v39->f0x8_32 - v39->f0x34_32;
        if (v40 < 4) {
            v41 = 1;
        } else {
            v42 = v40 >> 1;
            v41 = (uint32_t)1 << ((uint8_t)((32 - clz32(v42 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v42 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v40 < 1) {
            return;
        }
        v43 = v39->f0x48_32;
        if (v43 != 0) {
            if (v43 >= v41 && v43 <= v41) {
                return;
            }
        }
        v39->f0x48_32 = v41;
        sub_14030ce40(v39);
    }
    return;
}
