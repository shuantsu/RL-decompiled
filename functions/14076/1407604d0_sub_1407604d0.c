/* sub_1407604d0 @ 0x1407604d0
 * 978 bytes, 67 blocks, 276 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407604ff (indirect)
 *   0x14076052f (indirect)
 *   0x14076054d (indirect)
 *   0x140760580 sub_140324c10
 *   0x1407605b9 sub_1402d7bd0
 *   0x1407605d9 sub_140324c10
 *   0x14076060f (indirect)
 *   0x14076062b (indirect)
 *   0x140760650 (indirect)
 *   0x140760669 (indirect)
 *   0x14076068f (indirect)
 *   0x1407606ac (indirect)
 *   0x1407606df (indirect)
 *   0x1407606f8 (indirect)
 *   0x14076072f (indirect)
 *   0x14076074c (indirect)
 *   0x14076078f (indirect)
 *   0x1407607ab (indirect)
 *   0x1407607d0 (indirect)
 *   0x1407607e9 (indirect)
 *   0x14076080f (indirect)
 *   0x14076082c (indirect)
 *   0x14076085f (indirect)
 *   0x140760878 (indirect)
 * structure: 29 ifs, 0 switches, 12 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1407604d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1407604d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407604d0_1) == 16, "");

struct s_1407604d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407604d0_0) == 84, "");

// 0x1407604d0 sub_1407604d0 (978 bytes)
// likely: the result (heuristic)
struct s_1407604d0_0 *sub_1407604d0(struct s_1407604d0_0 *a1, struct s_1407604d0_1 *a2)
{
    uint32_t v1;
    void *v2;
    int32_t v3, v4, v5, v8, v9, v11, v12, v14, v15, v17, v18, v19, v21, v22, v23, v24, v26, v27, v28,
        v29, v30, v34, v35, v37, v38, v40, v41, v43, v44, v45;
    uint64_t v6, v7, v10, v13, v16, v20, v25, v31, v32, v33, v36, v39, v42;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 << 4, (int64_t)(int32_t)a2->f0xc_32 << 4) /* likely */;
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
            v6 = ((int64_t)v5 << 4) + a2->f0x0_64;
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
            } else {
                v13 = v6 + 11;
                v14 = 3;
                do {
                    VCALL(a1, 1)(a1, v13, 1) /* likely */;
                    v15 = v14 - 1;
                    v13 = v13 - 1;
                    v14 = v15;
                } while (v14 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v6 + 12, 4) /* likely */;
            } else {
                v16 = v6 + 15;
                v17 = 3;
                do {
                    VCALL(a1, 1)(a1, v16, 1) /* likely */;
                    v18 = v17 - 1;
                    v16 = v16 - 1;
                    v17 = v18;
                } while (v17 > -1);
            }
            v19 = v5 + 1;
            v5 = v19;
        } while (v5 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v20 = (uint64_t)&shadow_0[3];
            v21 = 3;
            do {
                VCALL(a1, 1)(a1, v20, 1) /* likely */;
                v22 = v21 - 1;
                v20 = v20 - 1;
                v21 = v22;
            } while (v21 > -1);
        }
        v23 = *(uint32_u *)shadow_0;
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 == (uint32_t)v23) {
            v24 = v23;
        } else {
            a2->f0xc_32 = v23;
            v25 = a2->f0x0_64;
            if (v25 == 0 && v23 < 1) {
                return a1;
            }
            a2->f0x0_64 = sub_140324c10(v25, (uint32_t)(v23 << 4), 8) /* likely */;
            v24 = *(uint32_u *)shadow_0;
        }
        if (v24 < 1) {
            return a1;
        }
        v26 = 0;
        do {
            v27 = a2->f0x8_32;
            v28 = a2->f0xc_32;
            v29 = v27 + 1;
            a2->f0x8_32 = v29;
            if (v29 > v28) {
                v30 = (uint32_t)sub_1402d7bd0((uint32_t)v29, (uint32_t)v28, 16);
                a2->f0xc_32 = v30;
                v31 = a2->f0x0_64;
                if (v31 != 0 || v30 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v31, (uint32_t)(v30 << 4), 8) /* likely */;
                }
            }
            v32 = ((int64_t)v27 << 4) + a2->f0x0_64;
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v32, 4) /* likely */;
            } else {
                v33 = v32 + 3;
                v34 = 3;
                do {
                    VCALL(a1, 1)(a1, v33, 1) /* likely */;
                    v35 = v34 - 1;
                    v33 = v33 - 1;
                    v34 = v35;
                } while (v34 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v32 + 4, 4) /* likely */;
            } else {
                v36 = v32 + 7;
                v37 = 3;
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
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v32 + 12, 4) /* likely */;
            } else {
                v42 = v32 + 15;
                v43 = 3;
                do {
                    VCALL(a1, 1)(a1, v42, 1) /* likely */;
                    v44 = v43 - 1;
                    v42 = v42 - 1;
                    v43 = v44;
                } while (v43 > -1);
            }
            v45 = v26 + 1;
            v26 = v45;
        } while (v26 < *(int32_u *)shadow_0);
    }
    return a1;
}
