/* sub_140961450 @ 0x140961450
 * 1163 bytes, 71 blocks, 336 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140961484 (indirect)
 *   0x1409614b5 (indirect)
 *   0x1409614ef (indirect)
 *   0x14096150c (indirect)
 *   0x14096153e sub_140324c10
 *   0x14096156f sub_1402dae00
 *   0x1409615cc sub_1402d7bd0
 *   0x1409615ed sub_140324c10
 *   0x1409615fd sub_1402d58b0
 *   0x14096167f (indirect)
 *   0x14096169b (indirect)
 *   0x1409616c0 (indirect)
 *   0x1409616d9 (indirect)
 *   0x1409616ff (indirect)
 *   0x140961718 (indirect)
 *   0x14096177f (indirect)
 *   0x14096179c (indirect)
 *   0x1409617ce sub_1402d86e0
 *   0x14096181f (indirect)
 *   0x14096183b (indirect)
 *   0x140961860 (indirect)
 *   0x140961879 (indirect)
 *   0x14096189f (indirect)
 *   0x1409618c3 (indirect)
 * structure: 29 ifs, 0 switches, 9 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140961450(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140961450_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140961450_1) == 56, "");

struct s_140961450_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140961450_0) == 84, "");

struct s_140961450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140961450_32) == 28, "");

// 0x140961450 sub_140961450 (1163 bytes)
// likely: the result (heuristic)
struct s_140961450_0 *sub_140961450(struct s_140961450_0 *a1, struct s_140961450_1 *a2)
{
    uint32_t v1, v25, v28, v34;
    uint64_t v2, v6, v7, v10, v13, v16, v21, v22, v31, v32, v33, v36, v38;
    int32_t v3, v4, v5, v8, v9, v11, v12, v14, v15, v17, v18, v19, v20, v24, v26, v27, v29, v30, v37,
        v40, v41, v43, v44, v46, v47, v48;
    void *v23, *v35, *v39, *v42, *v45;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_3c[8];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 20, (int64_t)(int32_t)a2->f0xc_32 * 20) /* likely */;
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
        L_b52:
            if (v5 < 0 || v5 >= *(int32_u *)(local_48 + 24)) {
                return a1;
            }
            v6 = *(uint64_u *)local_58 + (int64_t)v5 * 20;
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v6, 4) /* likely */;
            } else {
                v7 = v6 + 3;
                v8 = 3;
                do {
                    VCALL(a1, 1)(a1, v7, 1) /* likely */;
                    v9 = v8 - 1;
                    v7 = v7 - 1;
                    v8 = v9;
                } while (v8 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v6 + 4, 4) /* likely */;
            } else {
                v10 = v6 + 7;
                v11 = 3;
                do {
                    VCALL(a1, 1)(a1, v10, 1) /* likely */;
                    v12 = v11 - 1;
                    v10 = v10 - 1;
                    v11 = v12;
                } while (v11 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v6 + 8, 4) /* likely */;
                local_40 = local_40 & ~local_4c;
            } else {
                v13 = v6 + 11;
                v14 = 3;
                do {
                    VCALL(a1, 1)(a1, v13, 1) /* likely */;
                    v15 = v14 - 1;
                    v13 = v13 - 1;
                    v14 = v15;
                } while (v14 > -1);
                local_40 = local_40 & ~local_4c;
            }
        }
        sub_1402d86e0(&local_50);
        v5 = *(uint32_u *)local_3c;
        goto L_b52;
    }
    *(uint32_u *)shadow_0 = 0;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
    } else {
        v16 = (uint64_t)&shadow_0[3];
        v17 = 3;
        do {
            VCALL(a1, 1)(a1, v16, 1) /* likely */;
            v18 = v17 - 1;
            v16 = v16 - 1;
            v17 = v18;
        } while (v17 > -1);
    }
    v19 = *(uint32_u *)shadow_0;
    a2->f0x8_32 = 0;
    if (a2->f0xc_32 == (uint32_t)v19) {
        v20 = v19;
    } else {
        a2->f0xc_32 = v19;
        v21 = a2->f0x0_64;
        if (v21 != 0 || v19 >= 1) {
            v22 = sub_140324c10(v21, (uint32_t)(v19 * 20), 8) /* likely */;
            v20 = *(uint32_u *)shadow_0;
            a2->f0x0_64 = v22;
        } else {
            v20 = v19;
        }
    }
    v23 = (void *)a2 + 16;
    a2->f0x30_64 = 0;
    v24 = v19 + 31;
    a2->f0x28_32 = 0;
    v25 = (v24 + ((uint32_t)(v24 >> 31) & 0x1f)) & 0xffffffe0;
    if (a2->f0x2c_32 != v25) {
        a2->f0x2c_32 = v25;
        sub_1402dae00(v23, 0);
        v20 = *(uint32_u *)shadow_0;
    }
    if (v20 < 1) {
        return a1;
    }
    v26 = 0;
    do {
        v27 = a2->f0x34_32;
        if (v27 < 1) {
            v28 = a2->f0x8_32;
            v29 = a2->f0xc_32;
            v30 = v28 + 1;
            a2->f0x8_32 = v30;
            if (v30 > v29) {
                v31 = sub_1402d7bd0((uint32_t)v30, (uint32_t)v29, 20);
                a2->f0xc_32 = v31;
                v32 = a2->f0x0_64;
                if (v32 != 0 || (int32_t)v31 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v32, (uint32_t)(v31 * 5) << 2, 8) /* likely */;
                }
            }
            sub_1402d58b0(v23, 1);
            v33 = v28;
        } else {
            v33 = (int32_t)a2->f0x30_32;
            v34 = *(uint32_u *)(a2->f0x0_64 + v33 * 20);
            a2->f0x34_32 = v27 - 1;
            a2->f0x30_32 = v34;
        }
        v35 = (void *)(a2->f0x0_64 + (int64_t)(int32_t)v33 * 20);
        v36 = a2->f0x20_64;
        if ((int32_t)v33 > -1) {
            v37 = v33;
        } else {
            v37 = v33 + 31;
        }
        v38 = ((v36 == 0 ? (uint64_t)v23 : 0) | v36) + ((int64_t)(v37 >> 5) << 2);
        *(uint32_u *)v38 = *(uint32_u *)v38 | shl32(1, (uint8_t)((uint32_t)v33 & 0x1f));
        if (v35 != NULL) {
            *(uint32_u *)(v35 + 12) = 0xffffffff;
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, v35, 4) /* likely */;
        } else {
            v39 = v35 + 3;
            v40 = 3;
            do {
                VCALL(a1, 1)(a1, v39, 1) /* likely */;
                v41 = v40 - 1;
                v39 = v39 - 1;
                v40 = v41;
            } while (v40 > -1);
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, v35 + 4, 4) /* likely */;
        } else {
            v42 = v35 + 7;
            v43 = 3;
            do {
                VCALL(a1, 1)(a1, v42, 1) /* likely */;
                v44 = v43 - 1;
                v42 = v42 - 1;
                v43 = v44;
            } while (v43 > -1);
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, v35 + 8, 4) /* likely */;
        } else {
            v45 = v35 + 11;
            v46 = 3;
            do {
                VCALL(a1, 1)(a1, v45, 1) /* likely */;
                v47 = v46 - 1;
                v45 = v45 - 1;
                v46 = v47;
            } while (v46 > -1);
        }
        v48 = v26 + 1;
        v26 = v48;
    } while (v26 < *(int32_u *)shadow_0);
    return a1;
}
