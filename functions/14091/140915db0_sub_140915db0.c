/* sub_140915db0 @ 0x140915db0
 * 849 bytes, 55 blocks, 236 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140915de2 (indirect)
 *   0x140915e1f (indirect)
 *   0x140915e3d (indirect)
 *   0x140915e6a sub_140324c10
 *   0x140915ea7 sub_1402d7bd0
 *   0x140915ec6 sub_140324c10
 *   0x140915ee8 sub_140839e20
 *   0x140915ef4 sub_140839e20
 *   0x140915f00 sub_14046ae00
 *   0x140915f2f (indirect)
 *   0x140915f4c (indirect)
 *   0x140915f6f (indirect)
 *   0x140915f8b (indirect)
 *   0x140915fef (indirect)
 *   0x14091600b (indirect)
 *   0x140916031 sub_140839e20
 *   0x14091603d sub_140839e20
 *   0x140916049 sub_14046ae00
 *   0x14091607f (indirect)
 *   0x14091609c (indirect)
 *   0x1409160bf (indirect)
 *   0x1409160db (indirect)
 * structure: 24 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140915db0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140915db0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140915db0_1) == 16, "");

struct s_140915db0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140915db0_0) == 84, "");

// 0x140915db0 sub_140915db0 (849 bytes)
// likely: the result (heuristic)
struct s_140915db0_0 *sub_140915db0(struct s_140915db0_0 *a1, struct s_140915db0_1 *a2)
{
    uint32_t v1;
    void *v2, *v28, *v29, *v31, *v34;
    int32_t v3, v4, v5, v10, v11, v13, v14, v15, v17, v18, v19, v20, v22, v23, v24, v25, v26, v32, v33,
        v35, v36, v37;
    uint64_t v6, v7, v8, v9, v12, v16, v21, v27, v30;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 44, (int64_t)(int32_t)a2->f0xc_32 * 44) /* likely */;
    v1 = a1->f0x50_32;
    if (a1->f0x18_32 == 0) {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
        } else {
            v2 = (void *)a2 + 11;
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        if ((int32_t)a2->f0x8_32 < 1) {
            return a1;
        }
        v5 = 0;
        do {
            v6 = (int64_t)v5 * 44 + a2->f0x0_64;
            sub_140839e20(a1, v6) /* likely */;
            sub_140839e20(a1, v6 + 4) /* likely */;
            sub_14046ae00(a1, v6 + 8) /* likely */;
            v7 = v6 + 16;
            v8 = 4;
            do {
                if (a1->f0x50_32 == 0) {
                    VCALL(a1, 1)(a1, v7 - 4, 4) /* likely */;
                } else {
                    v9 = v7 - 1;
                    v10 = 3;
                    do {
                        VCALL(a1, 1)(a1, v9, 1) /* likely */;
                        v11 = v10 - 1;
                        v9 = v9 - 1;
                        v10 = v11;
                    } while (v10 > -1);
                }
                if (a1->f0x50_32 == 0) {
                    VCALL(a1, 1)(a1, v7, 4) /* likely */;
                } else {
                    v12 = v7 + 3;
                    v13 = 3;
                    do {
                        VCALL(a1, 1)(a1, v12, 1) /* likely */;
                        v14 = v13 - 1;
                        v12 = v12 - 1;
                        v13 = v14;
                    } while (v13 > -1);
                }
                v7 = v7 + 8;
                v8 = v8 - 1;
            } while (v8 != 0);
            v15 = v5 + 1;
            v5 = v15;
        } while (v5 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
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
                a2->f0x0_64 = sub_140324c10(v21, (uint32_t)(v19 * 44), 8) /* likely */;
                v20 = *(uint32_u *)shadow_0;
            } else {
                v20 = v19;
            }
        }
        if (v20 < 1) {
            return a1;
        }
        v22 = 0;
        do {
            v23 = a2->f0x8_32;
            v24 = a2->f0xc_32;
            v25 = v23 + 1;
            a2->f0x8_32 = v25;
            if (v25 > v24) {
                v26 = (uint32_t)sub_1402d7bd0((uint32_t)v25, (uint32_t)v24, 44);
                a2->f0xc_32 = v26;
                v27 = a2->f0x0_64;
                if (v27 != 0 || v26 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v27, (uint32_t)(v26 * 44), 8) /* likely */;
                }
            }
            v28 = (void *)((int64_t)v23 * 44 + a2->f0x0_64);
            if (v28 != NULL) {
                *(uint64_u *)v28 = 0;
            }
            sub_140839e20(a1, v28) /* likely */;
            sub_140839e20(a1, v28 + 4) /* likely */;
            sub_14046ae00(a1, v28 + 8) /* likely */;
            v29 = v28 + 16;
            v30 = 4;
            do {
                if (a1->f0x50_32 == 0) {
                    VCALL(a1, 1)(a1, v29 - 4, 4) /* likely */;
                } else {
                    v31 = v29 - 1;
                    v32 = 3;
                    do {
                        VCALL(a1, 1)(a1, v31, 1) /* likely */;
                        v33 = v32 - 1;
                        v31 = v31 - 1;
                        v32 = v33;
                    } while (v32 > -1);
                }
                if (a1->f0x50_32 == 0) {
                    VCALL(a1, 1)(a1, v29, 4) /* likely */;
                } else {
                    v34 = v29 + 3;
                    v35 = 3;
                    do {
                        VCALL(a1, 1)(a1, v34, 1) /* likely */;
                        v36 = v35 - 1;
                        v34 = v34 - 1;
                        v35 = v36;
                    } while (v35 > -1);
                }
                v29 = v29 + 8;
                v30 = v30 - 1;
            } while (v30 != 0);
            v37 = v22 + 1;
            v22 = v37;
        } while (v22 < *(int32_u *)shadow_0);
    }
    return a1;
}
