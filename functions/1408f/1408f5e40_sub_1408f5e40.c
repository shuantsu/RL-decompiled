/* sub_1408f5e40 @ 0x1408f5e40
 * 1036 bytes, 61 blocks, 298 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f5e74 (indirect)
 *   0x1408f5ea5 (indirect)
 *   0x1408f5edf (indirect)
 *   0x1408f5efc (indirect)
 *   0x1408f5f2e sub_140324c10
 *   0x1408f5f5f sub_1402dae00
 *   0x1408f5fbc sub_1402d7bd0
 *   0x1408f5fdd sub_140324c10
 *   0x1408f5fed sub_1402d58b0
 *   0x1408f606f (indirect)
 *   0x1408f608b (indirect)
 *   0x1408f60b0 (indirect)
 *   0x1408f60c9 (indirect)
 *   0x1408f612f (indirect)
 *   0x1408f614c (indirect)
 *   0x1408f617e sub_1402d86e0
 *   0x1408f61cf (indirect)
 *   0x1408f61eb (indirect)
 *   0x1408f6210 (indirect)
 *   0x1408f6234 (indirect)
 * structure: 25 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1408f5e40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1408f5e40_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f5e40_1) == 56, "");

struct s_1408f5e40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f5e40_0) == 84, "");

struct s_1408f5e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f5e40_32) == 28, "");

// 0x1408f5e40 sub_1408f5e40 (1036 bytes)
// likely: the result (heuristic)
struct s_1408f5e40_0 *sub_1408f5e40(struct s_1408f5e40_0 *a1, struct s_1408f5e40_1 *a2)
{
    uint32_t v1, v22, v25, v31;
    uint64_t v2, v6, v7, v10, v13, v18, v19, v28, v29, v30, v33, v35;
    int32_t v3, v4, v5, v8, v9, v11, v12, v14, v15, v16, v17, v21, v23, v24, v26, v27, v34, v37, v38,
        v40, v41, v42;
    void *v20, *v32, *v36, *v39;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_3c[8];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 24, (int64_t)(int32_t)a2->f0xc_32 * 24) /* likely */;
    VCALL(a1, 6)(a1, (int64_t)((int32_t)a2->f0x28_32 / 32) << 2, (int64_t)((int32_t)a2->f0x2c_32 / 32) << 2) /* likely */;
    if (a1->f0x18_32 == 0) {
        v1 = a1->f0x50_32;
        *(uint32_u *)shadow_0 = a2->f0x8_32 - a2->f0x34_32;
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v2 = (uint64_t)&shadow_0[3];
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        local_58 = (uint64_t)a2;
        local_50 = 0;
        local_4c = 1;
        local_48 = (uint64_t)a2 + 16;
        local_40 = 0xffffffff;
        *(uint64_u *)local_3c = 0;
        if (a2->f0x28_32 == 0) {
            v5 = 0;
        L_b47:
            if (v5 < 0 || v5 >= *(int32_u *)(local_48 + 24)) {
                return a1;
            }
            v6 = *(uint64_u *)local_58 + (int64_t)v5 * 24;
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v6, 8) /* likely */;
            } else {
                v7 = v6 + 7;
                v8 = 7;
                do {
                    VCALL(a1, 1)(a1, v7, 1) /* likely */;
                    v9 = v8 - 1;
                    v7 = v7 - 1;
                    v8 = v9;
                } while (v8 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v6 + 8, 4) /* likely */;
                local_40 = local_40 & ~local_4c;
            } else {
                v10 = v6 + 11;
                v11 = 3;
                do {
                    VCALL(a1, 1)(a1, v10, 1) /* likely */;
                    v12 = v11 - 1;
                    v10 = v10 - 1;
                    v11 = v12;
                } while (v11 > -1);
                local_40 = local_40 & ~local_4c;
            }
        }
        sub_1402d86e0(&local_50);
        v5 = *(uint32_u *)local_3c;
        goto L_b47;
    }
    *(uint32_u *)shadow_0 = 0;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
    } else {
        v13 = (uint64_t)&shadow_0[3];
        v14 = 3;
        do {
            VCALL(a1, 1)(a1, v13, 1) /* likely */;
            v15 = v14 - 1;
            v13 = v13 - 1;
            v14 = v15;
        } while (v14 > -1);
    }
    v16 = *(uint32_u *)shadow_0;
    a2->f0x8_32 = 0;
    if (a2->f0xc_32 == (uint32_t)v16) {
        v17 = v16;
    } else {
        a2->f0xc_32 = v16;
        v18 = a2->f0x0_64;
        if (v18 != 0 || v16 >= 1) {
            v19 = sub_140324c10(v18, (uint32_t)(v16 * 24), 8) /* likely */;
            v17 = *(uint32_u *)shadow_0;
            a2->f0x0_64 = v19;
        } else {
            v17 = v16;
        }
    }
    v20 = (void *)a2 + 16;
    a2->f0x30_64 = 0;
    v21 = v16 + 31;
    a2->f0x28_32 = 0;
    v22 = (v21 + ((uint32_t)(v21 >> 31) & 0x1f)) & 0xffffffe0;
    if (a2->f0x2c_32 != v22) {
        a2->f0x2c_32 = v22;
        sub_1402dae00(v20, 0);
        v17 = *(uint32_u *)shadow_0;
    }
    if (v17 < 1) {
        return a1;
    }
    v23 = 0;
    do {
        v24 = a2->f0x34_32;
        if (v24 < 1) {
            v25 = a2->f0x8_32;
            v26 = a2->f0xc_32;
            v27 = v25 + 1;
            a2->f0x8_32 = v27;
            if (v27 > v26) {
                v28 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v26, 24);
                a2->f0xc_32 = v28;
                v29 = a2->f0x0_64;
                if (v29 != 0 || (int32_t)v28 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v29, (uint32_t)(v28 * 3) << 3, 8) /* likely */;
                }
            }
            sub_1402d58b0(v20, 1);
            v30 = v25;
        } else {
            v30 = (int32_t)a2->f0x30_32;
            v31 = *(uint32_u *)(a2->f0x0_64 + v30 * 24);
            a2->f0x34_32 = v24 - 1;
            a2->f0x30_32 = v31;
        }
        v32 = (void *)(a2->f0x0_64 + (int64_t)(int32_t)v30 * 24);
        v33 = a2->f0x20_64;
        if ((int32_t)v30 > -1) {
            v34 = v30;
        } else {
            v34 = v30 + 31;
        }
        v35 = ((v33 == 0 ? (uint64_t)v20 : 0) | v33) + ((int64_t)(v34 >> 5) << 2);
        *(uint32_u *)v35 = *(uint32_u *)v35 | shl32(1, (uint8_t)((uint32_t)v30 & 0x1f));
        if (v32 != NULL) {
            *(uint32_u *)(v32 + 16) = 0xffffffff;
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, v32, 8) /* likely */;
        } else {
            v36 = v32 + 7;
            v37 = 7;
            do {
                VCALL(a1, 1)(a1, v36, 1) /* likely */;
                v38 = v37 - 1;
                v36 = v36 - 1;
                v37 = v38;
            } while (v37 > -1);
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, v32 + 8, 4) /* likely */;
        } else {
            v39 = v32 + 11;
            v40 = 3;
            do {
                VCALL(a1, 1)(a1, v39, 1) /* likely */;
                v41 = v40 - 1;
                v39 = v39 - 1;
                v40 = v41;
            } while (v40 > -1);
        }
        v42 = v23 + 1;
        v23 = v42;
    } while (v23 < *(int32_u *)shadow_0);
    return a1;
}
