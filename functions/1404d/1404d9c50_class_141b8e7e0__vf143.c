/* class_141b8e7e0::vf143 @ 0x1404d9c50
 * name: class_141b8e7e0::vf143 (vtable); C name class_141b8e7e0__vf143
 * 1033 bytes, 49 blocks, 304 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d9ca4 sub_140324c10
 *   0x1404d9cc4 sub_1402dae00
 *   0x1404d9d15 sub_1404d9a00
 *   0x1404d9d6b sub_1402d7bd0
 *   0x1404d9d8b sub_140324c10
 *   0x1404d9dd6 sub_1402d7bd0
 *   0x1404d9deb sub_1402dae00
 *   0x1404d9f27 sub_1402e98d0
 *   0x1404d9fa5 (indirect)
 *   0x1404d9fb8 sub_140324820
 *   0x1404d9fe0 sub_140324c10
 *   0x1404da005 sub_1402dae00
 *   0x1404da014 sub_140324820
 *   0x1404da02e sub_140324820
 *   0x1404da040 __security_check_cookie
 * structure: 26 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141b8e7e0 (slot 143, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 143 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 143 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: i64@rax class_141b8e7e0__vf143(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b8e7e0::vf142 at 0x1404d3922, through class_141b8e7e0::vf143
 * virtual caller (likely): class_141b8e7e0::vf122 at 0x1404e18f1, through class_141b8e7e0::vf143
 */
struct s_1404d9c50_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d9c50_2) == 76, "");

struct class_141b8e7e0; /* likely: a class, its layout is in types.h */

struct s_1404d9c50_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d9c50_32) == 16, "");

// 0x1404d9c50 class_141b8e7e0__vf143 (1033 bytes)
// likely: the result (heuristic)
uint64_t class_141b8e7e0__vf143(struct class_141b8e7e0 *this, uint32_t a2, struct s_1404d9c50_2 *a3, uint64_t a4)
{
    uint64_t v1, v5, v8, v9, v11, v17, v18, v19, v20, v22, v23, v30, v32, v38, v39, v42, v43, v44, v45,
        v46;
    int32_t v2, v3, v4, v6, v7, v10, v12, v13, v14, v15, v24, v31, v35, v41;
    uint32_t v16, v25, v26, v27, v28, v29, v33, v37, v40;
    struct s_1404d9c50_32 *v21;
    void *v34, *v36;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[16];
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;

    local_b8 = a4;
    a3->f0x8_32 = 0;
    if (a3->f0xc_32 != 0) {
        a3->f0xc_32 = 0;
        v1 = a3->f0x0_64;
        if (v1 != 0) {
            a3->f0x0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    a3->f0x30_64 = 0;
    a3->f0x28_32 = 0;
    if (a3->f0x2c_32 != 0) {
        a3->f0x2c_32 = 0;
        sub_1402dae00((void *)a3 + 16, 0);
    }
    v2 = a3->f0x48_32;
    if (v2 != 0) {
        if (v2 >= 1) {
            v3 = v2;
            v4 = 0;
            do {
                v5 = a3->f0x40_64;
                *(uint32_u *)(((v5 == 0 ? (uint64_t)a3 + 56 : 0) | v5) + ((((int64_t)v3 - 1) & v4) << 2)) = 0xffffffff;
                v6 = v4 + 1;
                v7 = a3->f0x48_32;
                v3 = v7;
                v4 = v6;
            } while (v4 < v3);
        }
    }
    v8 = sub_1404d9a00(this, a2);
    if (v8 == 0) {
        return v8;
    }
    local_b0 = (uint64_t)&local_a8;
    local_a8 = 0;
    *(uint64_u *)local_a0 = 0;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    *(uint64_u *)local_78 = 0;
    local_68 = 0;
    local_60 = 0;
    if (*(uint64_u *)v8 == 0) {
        v9 = 0;
    } else {
        *(uint32_u *)local_a0 = 1;
        v10 = (uint32_t)sub_1402d7bd0(1, 0, 16);
        *(uint32_u *)&local_a0[4] = v10;
        v11 = local_a8;
        if (v11 != 0 || v10 >= 1) {
            local_a8 = sub_140324c10(v11, (uint32_t)(v10 << 4), 8) /* likely */;
        }
        v12 = *(uint32_u *)local_80;
        v13 = v12 + 1;
        *(uint32_u *)local_80 = v13;
        v14 = *(uint32_u *)&local_80[4];
        if (v13 > v14) {
            v15 = (v14 + 31) / 32;
            v16 = (v12 + 32) / 32;
            if (v16 > 4) {
                v17 = sub_1402d7bd0(v16, (uint32_t)v15, 4);
                v18 = *(uint32_u *)local_80;
            } else {
                v17 = 4;
                v18 = (uint32_t)v13;
            }
            *(uint32_u *)&local_80[4] = (uint32_t)v17 << 5;
            sub_1402dae00(local_98, (uint32_t)(v18 - 1));
        }
        v19 = local_88;
        v20 = ((v19 != 0 ? 0 : (uint64_t)local_98) | v19) + ((int64_t)(v12 / 32) << 2);
        *(uint32_u *)v20 = *(uint32_u *)v20 | shl32(1, (uint8_t)((uint32_t)v12 & 0x1f));
        v21 = (struct s_1404d9c50_32 *)local_a8;
        v22 = local_88;
        v23 = (v22 != 0 ? 0 : (uint64_t)local_98) | v22;
        *(uint32_u *)v23 = *(uint32_u *)v23 | 1;
        if (v21 != NULL) {
            v21->f0x0_64 = v8;
            v21->f0x8_32 = 0xffffffff;
        }
        v24 = v21->f0x0_32;
        v25 = *(uint32_u *)local_a0;
        v26 = *(uint32_u *)&local_78[4];
        if (v25 - v26 == 1) {
            v27 = v25;
            v28 = v26;
            v29 = 0;
        } else {
            v30 = v21->f0x0_64;
            v31 = local_60;
            if (v31 == 0) {
                v27 = v25;
                v28 = v26;
                v29 = 0;
            } else {
                v32 = local_68;
                v33 = *(uint32_u *)(((v32 != 0 ? 0 : (uint64_t)local_70) | v32) + ((((int64_t)v31 - 1) & v24) << 2));
                if (v33 == -1) {
                    v27 = v25;
                    v28 = v26;
                    v29 = 0;
                } else {
                    v34 = (void *)local_a8;
                    v35 = v33;
                    for (;;) {
                        v36 = v34 + ((int64_t)v35 << 4);
                        if (*(uint64_u *)v36 == v30) break;
                        v37 = *(uint32_u *)(v36 + 8);
                        if (v37 == -1) {
                            v27 = v25;
                            v28 = v26;
                            v29 = 0;
                            goto L_b32;
                        }
                        v35 = v37;
                    }
                    if (v35 == -1) {
                        v27 = v25;
                        v28 = v26;
                        v29 = 0;
                    } else {
                        *(uint64_u *)v36 = v30;
                        *(uint32_u *)local_a8 = *(int32_u *)&local_78[4] > 0 ? *(uint32_u *)local_78 : 0xffffffff;
                        *(uint32_u *)local_78 = 0;
                        *(uint32_u *)&local_78[4] = *(uint32_u *)&local_78[4] + 1;
                        v38 = local_88;
                        v39 = (v38 != 0 ? 0 : (uint64_t)local_98) | v38;
                        *(uint32_u *)v39 = *(uint32_u *)v39 & 0xfffffffe;
                        v27 = *(uint32_u *)local_a0;
                        v28 = *(uint32_u *)&local_78[4];
                        v29 = v35;
                    }
                    if (v35 != -1) goto L_b35;
                }
            }
        }
    L_b32:
        v40 = v27 - v28;
        if ((uint32_t)sub_1402e98d0(&local_a8, v40, 0) == 0) {
            v41 = (local_60 - 1) & v24;
            v21->f0xc_32 = v41;
            v42 = local_68;
            v21->f0x8_32 = *(uint32_u *)(((v42 != 0 ? 0 : (uint64_t)local_70) | v42) + ((((int64_t)(int32_t)local_60 - 1) & v41) << 2));
            v43 = local_68;
            *(uint32_u *)(((v43 != 0 ? 0 : (uint64_t)local_70) | v43) + ((((int64_t)(int32_t)local_60 - 1) & v41) << 2)) = v29;
        }
    L_b35:
        this->vt->vf144(this, *(uint64_u *)v8, &local_a8, a3, local_b8) /* likely */;
        v9 = local_68;
    }
    local_60 = 0;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        local_68 = 0;
    }
    *(uint32_u *)local_a0 = 0;
    if (*(uint32_u *)&local_a0[4] != 0) {
        *(uint32_u *)&local_a0[4] = 0;
        v44 = local_a8;
        if (v44 != 0) {
            local_a8 = sub_140324c10(v44, 0, 8) /* likely */;
        }
    }
    *(uint64_u *)local_78 = 0;
    *(uint32_u *)local_80 = 0;
    if (*(uint32_u *)&local_80[4] != 0) {
        *(uint32_u *)&local_80[4] = 0;
        sub_1402dae00(local_98, 0);
    }
    v45 = local_88;
    if (v45 != 0) {
        sub_140324820(v45) /* likely */;
        local_88 = 0;
    }
    *(uint64_u *)local_a0 = 0;
    v46 = local_a8;
    if (v46 != 0) {
        sub_140324820(v46) /* likely */;
    }
    return 1;
}
