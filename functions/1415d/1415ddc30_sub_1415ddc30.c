/* sub_1415ddc30 @ 0x1415ddc30
 * 1130 bytes, 64 blocks, 301 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ddc83 sub_1413c4da0
 *   0x1415ddca0 sub_1413c4b20
 *   0x1415ddcac sub_1413c4ac0
 *   0x1415ddd54 sub_14154f7e0
 *   0x1415ddd6c sub_141621d70
 *   0x1415ddd7f class_142037010::class_142037010
 *   0x1415ddd9a sub_1413741b0
 *   0x1415ddda3 sub_1413741b0
 *   0x1415dddb9 sub_1415dbfd0
 *   0x1415dddf5 sub_141543270
 *   0x1415dde23 sub_1416470b0
 *   0x1415dde65 (indirect)
 *   0x1415dde76 (indirect)
 *   0x1415dde84 sub_14135f700
 *   0x1415dde94 sub_141374040
 *   0x1415ddea3 sub_141374040
 *   0x1415ddec8 (indirect)
 *   0x1415ddede sub_14157ac90
 *   0x1415ddf29 sub_141543270
 *   0x1415ddf57 sub_1415d91c0
 *   0x1415ddf83 sub_141543270
 *   0x1415ddfb0 (indirect)
 *   0x1415ddfcf (indirect)
 *   0x1415ddfda sub_14135f700
 *   0x1415ddff2 (indirect)
 *   0x1415ddff9 class_141dfa7f0::~class_141dfa7f0
 *   0x1415de01a sub_141543270
 *   0x1415de045 sub_141543270
 *   0x1415de08c sub_1413c5580
 * structure: 32 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142022c38 g_142022c38 arg
 *   0x142040e48 g_142040e48 stored
 *   0x142041030 g_142041030 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415ddc30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ddc30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415ddc30_32 * */
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ddc30_0) == 88, "");

struct s_1415ddc30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415ddc30_33 * */
    uint8_t _pad_0x88[64];
    uint64_t f0xc8_64; /* struct s_1415abc90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ddc30_32) == 208, "");

struct s_1415ddc30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415ddc30_34 * */
    uint8_t _pad_0x18[704];
    uint64_t f0x2d8_64; /* struct s_1415ddc30_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ddc30_33) == 736, "");

struct s_1415ddc30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ddc30_34) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415ddc30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ddc30_35) == 28, "");

struct s_1415ddc30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ddc30_36) == 32, "");

struct s_1415ddc30_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1415ddc30_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ddc30_37) == 16, "");

struct s_1415ddc30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ddc30_38) == 32, "");

struct s_1415ddc30_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ddc30_39) == 32, "");

struct s_1415abc90_1; /* likely: accessed elsewhere (types.h) */

struct class_142040e48; /* likely: a class, its layout is in types.h; fields used here: f0x58_64 */

struct s_1415ddc30_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ddc30_40) == 36, "");

struct s_1415ddc30_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415ddc30_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ddc30_41) == 24, "");

struct s_1415ddc30_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ddc30_42) == 24, "");

struct s_1415ddc30_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ddc30_43) == 36, "");

struct s_1415ddc30_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ddc30_44) == 8, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1415ddc30_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ddc30_45) == 32, "");

struct s_1415ddc30_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ddc30_46) == 36, "");

struct s_1415ddc30_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ddc30_47) == 28, "");

// 0x1415ddc30 sub_1415ddc30 (1130 bytes)
// likely: that there is no result (heuristic)
void sub_1415ddc30(struct s_1415ddc30_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_1415ddc30_35 *v1;
    void *v2, *v9, *v10, *v24, *v25, *v27, *v28, *v29, *v31, *v33;
    struct s_1415ddc30_36 *v3;
    uint64_t v4, v32;
    int64_t v5, v7;
    struct s_1415ddc30_37 *v6;
    struct s_1415ddc30_39 *v8;
    struct s_1415abc90_1 *v11;
    struct class_142040e48 *v12;
    struct s_1415ddc30_33 *v13;
    struct s_1415ddc30_42 *v14;
    struct s_1415ddc30_43 *v15;
    struct s_1415ddc30_44 *v16;
    struct s_14135f700_0 *v17;
    bool v18;
    struct s_1415ddc30_40 *v19, *v20, *v22, *v35;
    uint32_t v21, v23, v26, v30, v34, v36, v38, v40;
    struct s_1415ddc30_46 *v37;
    struct s_1415ddc30_47 *v39;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_1415ddc30_35 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), *(uint64_u *)*(uint64_u *)a4);
    shadow_3 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    sub_1413c4b20(&shadow_3, &g_142022c38, 1);
    sub_1413c4ac0(&shadow_3, a3);
    v2 = (void *)a1->f0x50_64;
    if (v2 != NULL) {
        v3 = (struct s_1415ddc30_36 *)shadow_3;
        v4 = *(uint64_u *)(v2 + 8);
        v5 = v3->f0x1c_32 & v4;
        v6 = v2 + ((v5 + ((v5 + 1) << 1)) << 3);
        if (v6->f0x0_64 != -2 && (*(uint32_u *)(v6->f0x8_64 + 28) & v4) == (uint64_t)v5) {
            v7 = v5;
            for (;;) {
                v8 = (struct s_1415ddc30_39 *)v6->f0x8_64;
                if ((v8->f0x1c_32 & v4) == (uint64_t)v5 && (void *)v8 == v3) {
                    if (v7 < 0) break;
                    v9 = v2 + (v7 + 1) * 24;
                    goto L_b11;
                }
                v7 = v6->f0x0_64;
                if (v7 == -1) break;
                v6 = v2 + ((v7 + ((v7 + 1) << 1)) << 3);
            }
        }
    }
    v9 = NULL;
L_b11:
    v10 = (void *)(v9 == NULL ? 0 : (uint64_t)v9 + 8);
    if (v10 == NULL) {
        v11 = *(ptr_u *)(a1->f0x28_64 + 200);
        v12 = (struct class_142040e48 *)sub_141621d70(v11);
        if (v12 != NULL) {
            class_142037010__ctor((struct class_142037010 *)v12, v11);
            v12->vt = (void *)&g_142040e48;
            v12->f0x58_64 = 0;
            sub_1413741b0((void *)v12 + 96);
            sub_1413741b0((void *)v12 + 104);
        }
        shadow_0 = (uint64_t)v12;
        if ((uint8_t)sub_1415dbfd0(v12, a3, a4) != 0) {
            v13 = *(ptr_u *)(a1->f0x28_64 + 128);
            v14 = *(ptr_u *)(v13->f0x2d8_64 + 16);
            v15 = *(ptr_u *)sub_1416470b0(v13, local_98);
            local_78 = (uint64_t)&g_142041030;
            local_68 = (uint64_t)v13;
            local_58 = 0;
            local_50 = 0;
            local_48 = 0;
            local_40 = 0;
            local_70 = 1;
            local_60 = (uint64_t)v15;
            v16 = (struct s_1415ddc30_44 *)VCALL(&v14->f0x10_64, 3)((void *)v14 + 16, 32) /* likely */;
            v17 = (struct s_14135f700_0 *)VCALL(&v14->f0x10_64, 3)((void *)v14 + 16, 9) /* likely */;
            if (v17 != NULL) {
                sub_14135f700(v17);
            }
            sub_141374040(&local_a0, *(uint64_u *)*(uint64_u *)a3);
            sub_141374040(&local_a8, *(uint64_u *)*(uint64_u *)a4);
            v18 = v16 == NULL;
            if (!v18) {
                if ((uint8_t)VCALL(v16, 1)(v16, &local_a0, &local_a8, &local_78, v17) /* likely */ != 0) {
                    sub_14157ac90(shadow_0 + 88, v15);
                    if ((void *)&shadow_0 != a2) {
                        v19 = (struct s_1415ddc30_40 *)shadow_0;
                        if (v19 != NULL) {
                            v19->f0x20_32 = v19->f0x20_32 + 1;
                            v19->f0x20_32 = v19->f0x20_32 & 0x8fbfffff;
                            v19 = (struct s_1415ddc30_40 *)shadow_0;
                        }
                        v20 = *(ptr_u *)a2;
                        if (v20 != NULL) {
                            if (((uint8_t)(uint64_t)v20 & 1) == 0) {
                                v21 = v20->f0x20_32;
                                if ((v21 & 0x3fffff) != 0) {
                                    v20->f0x20_32 = v21 - 1;
                                    sub_141543270(v20);
                                    v19 = (struct s_1415ddc30_40 *)shadow_0;
                                }
                            } else {
                                *(ptr_u *)a2 = (void *)v20 - 1;
                            }
                        }
                        *(ptr_u *)a2 = v19;
                    }
                    local_90 = (uint64_t)&shadow_3;
                    local_88 = (uint64_t)&shadow_0;
                    sub_1415d91c0((void *)a1 + 80, (void *)a1 + 80, &local_90, *(uint32_u *)(shadow_3 + 28));
                    goto L_b43;
                }
            }
            v22 = *(ptr_u *)a2;
            if (v22 != NULL) {
                if (((uint8_t)(uint64_t)v22 & 1) == 0) {
                    v23 = v22->f0x20_32;
                    if ((v23 & 0x3fffff) != 0) {
                        v22->f0x20_32 = v23 - 1;
                        sub_141543270(v22);
                    }
                } else {
                    *(ptr_u *)a2 = (void *)v22 - 1;
                }
                *(uint64_u *)a2 = 0;
            }
        L_b43:
            v24 = (void *)(local_a8 & 0xfffffffffffffffc);
            v25 = v24 + 8;
            v26 = *(uint32_u *)v25;
            *(uint32_u *)v25 = v26 - 1;
            if (v26 == 1) {
                v27 = *(ptr_u *)&g_14251f348;
                VCALL(v27, 12)(v27, v24) /* likely */;
            }
            v28 = (void *)(local_a0 & 0xfffffffffffffffc);
            v29 = v28 + 8;
            v30 = *(uint32_u *)v29;
            *(uint32_u *)v29 = v30 - 1;
            if (v30 == 1) {
                v31 = *(ptr_u *)&g_14251f348;
                VCALL(v31, 12)(v31, v28) /* likely */;
            }
            if (!v18) {
                sub_14135f700(v16);
            }
            v32 = local_58;
            if (v32 != 0) {
                v33 = *(ptr_u *)&g_14251f348;
                VCALL(v33, 12)(v33, v32) /* likely */;
            }
            class_141dfa7f0__dtor((struct class_141dfa7f0 *)&local_78);
            if (v15 != NULL && ((uint8_t)(uint64_t)v15 & 1) == 0) {
                v34 = v15->f0x20_32;
                if ((v34 & 0x3fffff) != 0) {
                    v15->f0x20_32 = v34 - 1;
                    sub_141543270(v15);
                }
            }
        } else {
            v35 = *(ptr_u *)a2;
            if (v35 != NULL) {
                if (((uint8_t)(uint64_t)v35 & 1) == 0) {
                    v36 = v35->f0x20_32;
                    if ((v36 & 0x3fffff) != 0) {
                        v35->f0x20_32 = v36 - 1;
                        sub_141543270(v35);
                    }
                    *(uint64_u *)a2 = 0;
                } else {
                    *(ptr_u *)a2 = (void *)v35 - 1;
                    *(uint64_u *)a2 = 0;
                }
            }
        }
        v37 = (struct s_1415ddc30_46 *)shadow_0;
        if (v37 != NULL) {
            if (((uint8_t)(uint64_t)v37 & 1) == 0) {
                v38 = v37->f0x20_32;
                if ((v38 & 0x3fffff) != 0) {
                    v37->f0x20_32 = v38 - 1;
                    sub_141543270(v37);
                }
            } else {
                shadow_0 = (uint64_t)v37 - 1;
            }
        }
    } else {
        sub_14154f7e0(a2, v10);
    }
    v39 = (struct s_1415ddc30_47 *)shadow_3;
    v40 = v39->f0x18_32;
    v39->f0x18_32 = v40 - 1;
    if (v40 == 1) {
        sub_1413c5580(v39);
    }
    return;
}
