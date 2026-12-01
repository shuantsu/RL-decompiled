/* sub_1413c1f30 @ 0x1413c1f30
 * 1387 bytes, 55 blocks, 360 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c1f79 (indirect)
 *   0x1413c1f8c class_14200c548::class_14200c548
 *   0x1413c1f9f sub_1413741b0
 *   0x1413c1fe6 sub_141373e20
 *   0x1413c1ff3 sub_141373e20
 *   0x1413c200e sub_14135efa0
 *   0x1413c2021 (indirect)
 *   0x1413c204a sub_141459060
 *   0x1413c2054 sub_1413741b0
 *   0x1413c2070 sub_14137b150
 *   0x1413c20d3 sub_1413741b0
 *   0x1413c20fb sub_141376750
 *   0x1413c2122 sub_14137e420
 *   0x1413c2142 sub_1413743d0
 *   0x1413c2157 (indirect)
 *   0x1413c2180 (indirect)
 *   0x1413c21c6 sub_141376750
 *   0x1413c21f1 (indirect)
 *   0x1413c2221 (indirect)
 *   0x1413c2287 (indirect)
 *   0x1413c2299 (indirect)
 *   0x1413c22b0 class_141dfda10::class_141dfda10 (3)
 *   0x1413c22c5 sub_14137b6f0
 *   0x1413c22d8 sub_141374610
 *   0x1413c22e6 sub_141374840
 *   0x1413c22fa sub_141374c20
 *   0x1413c2311 sub_14137b2b0
 *   0x1413c2321 (indirect)
 *   0x1413c234a sub_14137f270
 *   0x1413c2359 sub_14137b9d0
 *   0x1413c2372 sub_14137b3e0
 *   0x1413c237f sub_141374610
 *   0x1413c2395 sub_141374610
 *   0x1413c239f sub_14135f680
 *   0x1413c23ac sub_14137b5a0
 *   0x1413c23bf sub_14137b5a0
 *   0x1413c23d2 sub_14137b5a0
 *   0x1413c23e3 sub_14135f700
 *   0x1413c2408 (indirect)
 *   0x1413c241d (indirect)
 *   0x1413c243f (indirect)
 *   0x1413c2464 (indirect)
 *   0x1413c246b sub_14135f720
 *   0x1413c247b __security_check_cookie
 * structure: 27 ifs, 0 switches, 0 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x14200c8fc "%s"
 *   0x142010420 "Failed to load image '"
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 *   0x1420003c8 g_1420003c8 arg
 *   0x14200d668 g_14200d668 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_1413c1f30(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c1f30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1f30_1) == 48, "");

struct s_1413c1f30_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413c1f30_32 * */
    uint64_t f0x18_64; /* struct s_1413c1f30_35 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[32];
    uint64_t f0x60_64; /* struct s_1413c1f30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1f30_3) == 104, "");

struct class_14200d668; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x18_64, f0x28_16, f0x2a_16, f0x2c_32 */

struct s_1413c1f30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14135f680_0 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_1413c1f30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1f30_32) == 40, "");

struct s_1413c1f30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1f30_33) == 80, "");

struct s_1413c1f30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1f30_34) == 8, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c1f30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1f30_35) == 40, "");

struct class_141dfda10; /* likely: a class, its layout is in types.h */

struct s_14137b6f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b2b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b3e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413c1f30 sub_1413c1f30 (1387 bytes)
// likely: the result (heuristic)
int8_t sub_1413c1f30(uint64_t a1, struct s_1413c1f30_1 *a2, void *a3, struct s_1413c1f30_3 *a4)
{
    void *v1, *v3, *v4, *v13, *v19, *v26, *v27, *v28, *v30, *v31, *v36, *v38, *v43, *v44, *v46, *v47,
        *v48, *v49, *v51, *v52, *v53, *v55;
    struct class_14200d668 *v2;
    struct s_1413c1f30_32 *v5, *v11;
    struct s_1413c1f30_34 *v6, *v12;
    uint64_t v7, v14, v15, v17, v18, v20, v21, v23, v24;
    struct s_14135f680_0 *v8;
    struct s_1413c1f30_33 *v9;
    struct class_141dfda10 *v10, *v41;
    struct s_1413c1f30_35 *v16, *v22;
    uint32_t v25, v29, v45, v50, v54;
    uint128_t v32, v33, v34, v35, v37;
    struct class_141dfda10 *v39;
    uint8_t v40;
    int32_t v42;
    uint64_t local_168;
    uint8_t local_160[8];
    uint32_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)&g_14251f348;
    local_138 = (uint64_t)a3;
    v2 = (struct class_14200d668 *)VCALL(v1, 10)(v1, 56, 0) /* likely */;
    if (v2 != NULL) {
        class_14200c548__ctor((struct class_14200c548 *)v2, a2);
        v2->vt = (void *)&g_14200d668;
        sub_1413741b0((void *)v2 + 48);
        v2->f0x28_16 = a2->f0x28_16;
        v2->f0x2a_16 = a2->f0x2a_16;
        v2->f0x2c_32 = a2->f0x2c_32;
    }
    if (v2->f0x10_32 == 1) {
        v3 = (void *)v2->f0x18_64;
        if (v3 != NULL) {
            v2->f0x10_32 = *(uint32_u *)v3;
        }
    }
    local_120 = 2;
    sub_141373e20(&local_118, (void *)a2 + 32);
    sub_141373e20(&local_110, (void *)a4 + 112);
    v4 = *(ptr_u *)(a4->f0x10_64 + 24);
    if (v4 != NULL) {
        VCALL(v4, 1)(v4, (void *)v2 + 32, &local_120) /* likely */;
    } else {
        sub_14135efa0((void *)v2 + 32, &local_120);
    }
    v5 = (struct s_1413c1f30_32 *)a4->f0x10_64;
    v6 = (struct s_1413c1f30_34 *)v5->f0x20_64;
    v7 = *(uint64_u *)(a4->f0x60_64 + 72);
    v8 = (struct s_14135f680_0 *)v5->f0x10_64;
    local_148 = v7;
    sub_141459060(&local_130, v2, v8, v6, v7);
    sub_1413741b0(&local_168);
    v9 = (struct s_1413c1f30_33 *)a4->f0x60_64;
    local_158 = 0;
    local_150 = 0;
    if ((uint32_t)sub_14137b150(v9, &local_158, &local_130) != 3) {
        v10 = (struct class_141dfda10 *)sub_14137b9d0(&local_158);
        if (v10 != NULL) goto L_b38;
        if ((int32_t)local_158 < 2) {
            sub_141374610(&local_168, &g_141f45ceb);
        } else {
            sub_141374610(&local_168, sub_14137b3e0(local_150));
        }
    } else {
        v11 = (struct s_1413c1f30_32 *)a4->f0x10_64;
        v12 = (struct s_1413c1f30_34 *)v11->f0x20_64;
        *(ptr_u *)local_160 = v12;
        if (v12 == NULL) {
            v13 = NULL;
            v10 = NULL;
        } else {
            v14 = local_148;
            if (a2->f0x18_64 == 0) {
                v15 = a4->f0x38_64;
                local_a0 = v14;
                local_94 = a2->f0x2c_32;
                v16 = (struct s_1413c1f30_35 *)a4->f0x18_64;
                local_a8 = 1;
                local_98 = 0;
                *(uint128_u *)local_90 = 0;
                *(uint128_u *)local_80 = 0;
                v17 = v11->f0x10_64;
                local_140 = v17;
                if (v16 == NULL) {
                    v18 = 0;
                } else {
                    v18 = v16->f0x20_64;
                    if (v18 == 0) {
                        v18 = sub_141376750();
                        v12 = *(ptr_u *)local_160;
                        v17 = local_140;
                    }
                }
                *(uint64_u *)local_90 = v18;
                v19 = (void *)v12->f0x0_64;
                *(uint64_u *)&local_90[8] = v17;
                *(uint64_u *)local_80 = v15;
                v13 = (void *)VTCALL(v19, 2)(v12, &local_a8, (void *)v2 + 32) /* likely */;
            } else {
                local_100 = v14;
                local_f4 = a2->f0x2c_32;
                local_108 = 2;
                local_f8 = 0;
                local_f0 = 0;
                *(uint128_u *)local_e8 = 0;
                local_d8 = 0;
                sub_1413741b0(&local_c0);
                v20 = a4->f0x38_64;
                v21 = *(uint64_u *)(a4->f0x10_64 + 16);
                v22 = (struct s_1413c1f30_35 *)a4->f0x18_64;
                local_140 = v21;
                if (v22 == NULL) {
                    v23 = 0;
                } else {
                    v23 = v22->f0x20_64;
                    if (v23 == 0) {
                        v23 = sub_141376750();
                        v21 = local_140;
                    }
                }
                local_f0 = v23;
                v24 = a2->f0x18_64;
                *(uint64_u *)local_e8 = v21;
                v25 = a2->f0x10_32;
                local_c8 = v24;
                *(uint64_u *)&local_e8[8] = v20;
                local_d0 = (uint32_t)sub_14137e420(v25);
                local_b8 = a2->f0x28_16;
                local_b4 = a2->f0x2a_16;
                sub_1413743d0(&local_c0, (void *)a2 + 48);
                v26 = *(ptr_u *)local_160;
                v13 = (void *)VCALL(v26, 3)(v26, &local_108, (void *)v2 + 32) /* likely */;
                v27 = (void *)(local_c0 & 0xfffffffffffffffc);
                v28 = v27 + 8;
                v29 = *(uint32_u *)v28;
                *(uint32_u *)v28 = v29 - 1;
                if (v29 == 1) {
                    v30 = *(ptr_u *)&g_14251f348;
                    VCALL(v30, 12)(v30, v27) /* likely */;
                }
            }
            if (v13 == NULL) {
                v10 = NULL;
            } else {
                v31 = *(ptr_u *)v13;
                local_68 = 0x3f800000;
                local_58 = 0x3f80000000000000;
                VTCALL(v31, 5)(v13, local_160) /* likely */;
                v32 = v_sitof32x4((uint128_t)a2->f0x2a_16);
                v33 = insert128(v32, as_u32(as_f32((uint32_t)v32) / (float)(int64_t)(uint64_t)*(uint32_u *)&local_160[4]), 0, 32);
                v34 = v_sitof32x4((uint128_t)a2->f0x28_16);
                v35 = v_shuffle32x4(v33, v33, 0, 0, 4, 4);
                v36 = *(ptr_u *)v13;
                v37 = insert128(v34, as_u32(as_f32((uint32_t)v34) / (float)(int64_t)(uint64_t)*(uint32_u *)local_160), 0, 32);
                local_68 = v_fmul32x4(local_68, v_shuffle32x4(v37, v37, 0, 0, 4, 4));
                local_58 = v_fmul32x4(local_58, v35);
                VTCALL(v36, 13)(v13, &local_68, 0, v35) /* likely */;
                v38 = (void *)local_148;
                v39 = (struct class_141dfda10 *)VCALL(v38, 10)(v38, 104, 0) /* likely */;
                if (v39 == NULL) {
                    v10 = NULL;
                } else {
                    v10 = (struct class_141dfda10 *)class_141dfda10__ctor_3(v39, v13, &local_130, a2->f0x2c_32);
                }
                if (v10 != NULL) {
                    sub_14137b6f0(local_150, v10);
                    goto L_b29;
                }
            }
        }
        sub_141374610(&local_168, "Failed to load image '");
        sub_141374840(&local_168, (void *)v2 + 32);
        sub_141374c20(&local_168, &g_1420003c8, 0xffffffffffffffff);
        sub_14137b2b0(local_150, (local_168 & 0xfffffffffffffffc) + 12);
    L_b29:
        if (v13 != NULL) {
            VCALL(v13, 2)(v13) /* likely */;
        }
        a3 = (void *)local_138;
    }
    if (v10 == NULL) {
        sub_14137f270(a4->f0x18_64 + 24, "%s", (local_168 & 0xfffffffffffffffc) + 12) /* likely */;
        v40 = 0;
        goto L_b42;
    }
L_b38:
    sub_14135f680(v10);
    v41 = *(ptr_u *)a3;
    if (v41 != NULL) {
        sub_14137b5a0(v41);
    }
    *(ptr_u *)a3 = v10;
    v40 = 1;
    if (v10 != NULL) {
        sub_14137b5a0(v10);
    }
L_b42:
    v42 = local_158;
    if (v42 != 1) {
        if (v42 >= 2) {
            sub_14135f700(local_150);
        }
    } else {
        sub_14137b5a0(local_150);
    }
    v43 = (void *)(local_168 & 0xfffffffffffffffc);
    v44 = v43 + 8;
    v45 = *(uint32_u *)v44;
    *(uint32_u *)v44 = v45 - 1;
    if (v45 == 1) {
        v46 = *(ptr_u *)&g_14251f348;
        VCALL(v46, 12)(v46, v43) /* likely */;
    }
    v47 = (void *)local_130;
    if (v47 != NULL) {
        VCALL(v47, 2)(v47, local_128) /* likely */;
    }
    v48 = (void *)(local_110 & 0xfffffffffffffffc);
    v49 = v48 + 8;
    v50 = *(uint32_u *)v49;
    *(uint32_u *)v49 = v50 - 1;
    if (v50 == 1) {
        v51 = *(ptr_u *)&g_14251f348;
        VCALL(v51, 12)(v51, v48) /* likely */;
    }
    v52 = (void *)(local_118 & 0xfffffffffffffffc);
    v53 = v52 + 8;
    v54 = *(uint32_u *)v53;
    *(uint32_u *)v53 = v54 - 1;
    if (v54 == 1) {
        v55 = *(ptr_u *)&g_14251f348;
        VCALL(v55, 12)(v55, v52) /* likely */;
    }
    sub_14135f720(v2);
    return v40;
}
