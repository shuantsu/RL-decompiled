/* class_141c348f0::vf128 @ 0x1405d6620
 * name: class_141c348f0::vf128 (vtable); C name class_141c348f0__vf128
 * 1040 bytes, 63 blocks, 295 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d668e sub_140324c10
 *   0x1405d66b7 sub_140324c10
 *   0x1405d66ed sub_14037bae0
 *   0x1405d6719 sub_140324c10
 *   0x1405d6742 sub_140324c10
 *   0x1405d67a3 sub_1408de020
 *   0x1405d67c5 sub_1405d39a0
 *   0x1405d6948 sub_1402d7bd0
 *   0x1405d6966 sub_140324c10
 *   0x1405d69b2 sub_1405dd3a0
 *   0x1405d69d8 sub_140324c10
 *   0x1405d69ed sub_140324820
 *   0x1405d69fa sub_1402d3ad0
 *   0x1405d6a06 __security_check_cookie
 * structure: 35 ifs, 0 switches, 5 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * class: class_141c348f0 (slot 128, introduced)
 * vtable slots:
 *   slot 128 of 0x141c348f0 vtable_141c348f0 [code]
 * interface:
 *   signature: void class_141c348f0__vf128(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c348f0::vf86 at 0x1405f3eb8, through class_141c348f0::vf128
 * virtual caller (likely): class_141c348f0::vf122 at 0x1405f8118, through class_141c348f0::vf128
 * virtual caller (likely): class_141c348f0::vf122 at 0x1405f818e, through class_141c348f0::vf128
 * virtual caller (likely): class_141c348f0::vf18 at 0x1405fa7a7, through class_141c348f0::vf128
 */
struct class_141c348f0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x150_64, f0x160_8 */

struct s_1405d6620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1405d6620_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d6620_32) == 648, "");

struct s_1405d6620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d6620_33) == 212, "");

struct s_1405d6620_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1408de020_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d6620_34) == 144, "");

struct s_1408de020_0; /* likely: accessed elsewhere (types.h) */

struct s_1405d6620_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1405d6620_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d6620_35) == 144, "");

struct s_1405d6620_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1405dd3a0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d6620_36) == 648, "");

struct s_1405dd3a0_1; /* likely: accessed elsewhere (types.h) */

// 0x1405d6620 class_141c348f0__vf128 (1040 bytes)
// likely: that there is no result (heuristic)
void class_141c348f0__vf128(struct class_141c348f0 *this, int32_t a2)
{
    uint64_t v1, v6, v11, v16, v18, v22, v26, v28, v29, v33, v38, v40, v44, v50, v57, v61, v62;
    void *v2, *v3, *v5, *v7, *v9, *v10, *v17, *v20, *v23, *v46, *v47, *v56, *v59;
    int32_t v4, v8, v14, v15, v21, v27, v30, v35, v37, v41, v43, v52, v53, v54, v55, v58, v60;
    struct s_1405d6620_32 *v12;
    struct s_1405d6620_33 *v13;
    uint8_t v19, v24;
    struct s_1405d6620_34 *v25;
    uint32_t v31, v36, v39, v42, v45;
    float v32, v48, v49, v51;
    bool v34;
    uint8_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint32_t local_70;

    local_c8 = (uint64_t)this;
    v1 = (int64_t)a2 * 88 + this->f0x150_64;
    v2 = (void *)(v1 + 48);
    v3 = (void *)(v1 + 60);
    v4 = *(uint32_u *)v3;
    v5 = (void *)(v1 + 56);
    *(uint32_u *)v5 = 0;
    if (v4 <= -1) {
        *(uint32_u *)v3 = 0;
        v6 = *(uint64_u *)v2;
        if (v6 != 0) {
            *(uint64_u *)v2 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    v7 = (void *)(v1 + 76);
    v8 = *(uint32_u *)v7;
    v9 = (void *)(v1 + 72);
    *(uint32_u *)v9 = 0;
    if (v8 <= -1) {
        *(uint32_u *)v7 = 0;
        v10 = (void *)(v1 + 64);
        v11 = *(uint64_u *)v10;
        if (v11 != 0) {
            *(uint64_u *)v10 = sub_140324c10(v11, 0, 8) /* likely */;
        }
    }
    v12 = (struct s_1405d6620_32 *)this->f0x88_64;
    if (v12 == NULL) {
        return;
    }
    v13 = (struct s_1405d6620_33 *)v12->f0x280_64;
    if (v13 == NULL) {
        return;
    }
    v14 = v13->f0xd0_32;
    sub_14037bae0(v2, (uint32_t)v14);
    v15 = *(uint32_u *)v5;
    if (*(uint32_u *)v3 != (uint32_t)v15) {
        *(uint32_u *)v3 = v15;
        v16 = *(uint64_u *)v2;
        if (v16 != 0 || v15 >= 1) {
            *(uint64_u *)v2 = sub_140324c10(v16, (uint32_t)(v15 << 2), 8) /* likely */;
        }
    }
    if (v14 > *(int32_u *)v7) {
        *(uint32_u *)v7 = v14;
        v17 = (void *)(v1 + 64);
        v18 = *(uint64_u *)v17;
        if (v18 != 0 || v14 >= 1) {
            *(uint64_u *)v17 = sub_140324c10(v18, (uint32_t)v14, 8) /* likely */;
        }
    }
    v19 = this->f0x160_8;
    local_d8 = v19;
    *(ptr_u *)local_d0 = &local_b8;
    local_b8 = 0;
    local_b0 = 0;
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    local_78 = 0;
    local_70 = 0;
    v20 = (void *)(v1 + 8);
    if (*(int32_u *)v20 < 1) {
        v21 = 0;
        v22 = 0;
        v23 = NULL;
        v24 = v19;
    } else {
        v25 = (struct s_1405d6620_34 *)local_c8;
        v26 = 0;
        v27 = 0;
        do {
            v28 = v26 + *(uint64_u *)v1;
            v29 = *(uint64_u *)v28;
            if (v29 != 0) {
                *(uint32_u *)local_d0 = (uint32_t)sub_1408de020(v25->f0x88_64, v29);
                *(uint32_u *)&local_d0[4] = *(uint32_u *)(v28 + 8);
                sub_1405d39a0(&local_b8, local_c0, local_d0, 0);
            }
            v30 = v27 + 1;
            v26 = v26 + 12;
            v27 = v30;
        } while (v27 < *(int32_u *)v20);
        v21 = local_70;
        v22 = local_78;
        v23 = (void *)local_b8;
        v24 = local_d8;
    }
    if (v14 >= 1) {
        v31 = 0;
        v32 = 0.0f;
        do {
            v33 = v31;
            v34 = v21 == 0;
            if (v34) {
                v35 = v33;
            } else {
                v36 = *(uint32_u *)(((v22 != 0 ? 0 : (uint64_t)local_80) | v22) + ((((int64_t)v21 - 1) & v33) << 2));
                if (v36 == -1) {
                    v35 = v33;
                } else {
                    v37 = v36;
                    for (;;) {
                        v38 = ((int64_t)v37 << 4) + (uint64_t)v23;
                        if (*(uint32_u *)v38 == v31) break;
                        v39 = *(uint32_u *)(v38 + 8);
                        if (v39 == -1) {
                            v35 = v33;
                            goto L_b31;
                        }
                        v37 = v39;
                    }
                    v40 = v38 == 0 ? 0 : v38 + 4;
                    if (v40 != 0) goto L_b39;
                    v35 = v33;
                }
            }
            for (;;) {
            L_b31:
                if (v35 < 1) goto L_b43;
                v41 = *(uint32_u *)(v13->f0xc8_64 + (int64_t)v35 * 80 + 64);
                if (v34) {
                    v35 = v41;
                    continue;
                }
                v42 = *(uint32_u *)(((v22 != 0 ? 0 : (uint64_t)local_80) | v22) + ((((int64_t)v21 - 1) & v41) << 2));
                if (v42 == -1) {
                    v35 = v41;
                    continue;
                }
                v43 = v42;
                for (;;) {
                    v44 = ((int64_t)v43 << 4) + (uint64_t)v23;
                    if (*(uint32_u *)v44 == (uint32_t)v41) break;
                    v45 = *(uint32_u *)(v44 + 8);
                    if (v45 == -1) {
                        v35 = v41;
                        goto L_b31;
                    }
                    v43 = v45;
                }
                v40 = v44 == 0 ? 0 : v44 + 4;
                if (v40 != 0) break;
                v35 = v41;
            }
        L_b39:
            v46 = *(ptr_u *)v2;
            v47 = v46 + (v33 << 2);
            v48 = *(float_u *)(v46 + ((int64_t)*(int32_u *)(v13->f0xc8_64 + v33 * 80 + 64) << 2)) + *(float_u *)v40 + *(float_u *)v47;
            if (!(0.0f > v48)) {
                v49 = f32_min_x86(v48, 1.0f);
            } else {
                v49 = 0.0f;
            }
            *(float_u *)v47 = v49;
            v21 = local_70;
            v22 = local_78;
            v23 = (void *)local_b8;
        L_b43:
            if (v24 != 1) goto continue_b54;
            v50 = v33 << 2;
            v51 = *(float_u *)(*(uint64_u *)v2 + v50);
            if (v31 != 0) {
                if (f32_unordered(v51, v32) || f32_lessgreater(v51, v32)) {
                    v52 = *(uint32_u *)v9;
                    v53 = v52 + 1;
                    *(uint32_u *)v9 = v53;
                    v54 = *(uint32_u *)v7;
                    if (v53 > v54) {
                        v55 = (uint32_t)sub_1402d7bd0((uint32_t)v53, (uint32_t)v54, 1);
                        *(uint32_u *)v7 = v55;
                        v56 = (void *)(v1 + 64);
                        v57 = *(uint64_u *)v56;
                        if (v57 != 0 || v55 >= 1) {
                            *(uint64_u *)v56 = sub_140324c10(v57, (uint32_t)v55, 8) /* likely */;
                        }
                    }
                    *(uint8_t *)(v52 + *(uint64_u *)(v1 + 64)) = v31;
                    v21 = local_70;
                    v22 = local_78;
                    v23 = (void *)local_b8;
                    v24 = local_d8;
                    v32 = *(float_u *)(*(uint64_u *)v2 + v50);
                }
            } else {
                v32 = v51;
            }
        continue_b54:
            v58 = v31 + 1;
            v31 = v58;
        } while ((int32_t)v31 < v14);
    }
    v59 = (void *)(v1 + 64);
    sub_1405dd3a0(v59, *(uint64_u *)(*(uint64_u *)(local_c8 + 136) + 640));
    v60 = *(uint32_u *)v9;
    if (*(uint32_u *)v7 != (uint32_t)v60) {
        *(uint32_u *)v7 = v60;
        v61 = *(uint64_u *)v59;
        if (v61 != 0 || v60 >= 1) {
            *(uint64_u *)v59 = sub_140324c10(v61, (uint32_t)v60, 8) /* likely */;
        }
    }
    local_70 = 0;
    v62 = local_78;
    if (v62 != 0) {
        sub_140324820(v62) /* likely */;
        local_78 = 0;
    }
    sub_1402d3ad0(&local_b8);
    return;
}
