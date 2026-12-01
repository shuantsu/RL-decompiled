/* sub_140760c90 @ 0x140760c90
 * 866 bytes, 56 blocks, 242 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140760cd1 (indirect)
 *   0x140760cff (indirect)
 *   0x140760d1d (indirect)
 *   0x140760d4a sub_140420460
 *   0x140760d88 sub_1402d7bd0
 *   0x140760da2 sub_140420460
 *   0x140760de0 (indirect)
 *   0x140760dfc (indirect)
 *   0x140760e2f (indirect)
 *   0x140760e48 (indirect)
 *   0x140760e6f (indirect)
 *   0x140760e88 (indirect)
 *   0x140760ebf (indirect)
 *   0x140760edb (indirect)
 *   0x140760f2f (indirect)
 *   0x140760f4b (indirect)
 *   0x140760f70 (indirect)
 *   0x140760f89 (indirect)
 *   0x140760faf (indirect)
 *   0x140760fc8 (indirect)
 * structure: 24 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140760c90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140760c90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140760c90_1) == 208, "");

struct s_140760c90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140760c90_0) == 84, "");

// 0x140760c90 sub_140760c90 (866 bytes)
// likely: the result (heuristic)
struct s_140760c90_0 *sub_140760c90(struct s_140760c90_0 *a1, struct s_140760c90_1 *a2)
{
    uint32_t v1, v21, v26;
    void *v2;
    int32_t v3, v4, v5, v9, v10, v12, v13, v15, v16, v17, v19, v20, v22, v23, v24, v25, v31, v32, v34,
        v35, v37, v38, v39;
    uint64_t v6, v7, v8, v11, v14, v18, v27, v28, v29, v30, v33, v36;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0xc8_32 * 12, (int64_t)(int32_t)a2->f0xcc_32 * 12) /* likely */;
    v1 = a1->f0x50_32;
    if (a1->f0x18_32 == 0) {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 200, 4) /* likely */;
        } else {
            v2 = (void *)a2 + 203;
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        if ((int32_t)a2->f0xc8_32 < 1) {
            return a1;
        }
        v5 = 0;
        do {
            v6 = a2->f0xc0_64;
            v7 = ((v6 == 0 ? (uint64_t)a2 : 0) | v6) + (int64_t)v5 * 12;
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v7, 4) /* likely */;
            } else {
                v8 = v7 + 3;
                v9 = 3;
                do {
                    VCALL(a1, 1)(a1, v8, 1) /* likely */;
                    v10 = v9 - 1;
                    v8 = v8 - 1;
                    v9 = v10;
                } while (v9 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v7 + 4, 4) /* likely */;
            } else {
                v11 = v7 + 7;
                v12 = 3;
                do {
                    VCALL(a1, 1)(a1, v11, 1) /* likely */;
                    v13 = v12 - 1;
                    v11 = v11 - 1;
                    v12 = v13;
                } while (v12 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v7 + 8, 4) /* likely */;
            } else {
                v14 = v7 + 11;
                v15 = 3;
                do {
                    VCALL(a1, 1)(a1, v14, 1) /* likely */;
                    v16 = v15 - 1;
                    v14 = v14 - 1;
                    v15 = v16;
                } while (v15 > -1);
            }
            v17 = v5 + 1;
            v5 = v17;
        } while (v5 < (int32_t)a2->f0xc8_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v18 = (uint64_t)&shadow_0[3];
            v19 = 3;
            do {
                VCALL(a1, 1)(a1, v18, 1) /* likely */;
                v20 = v19 - 1;
                v18 = v18 - 1;
                v19 = v20;
            } while (v19 > -1);
        }
        v21 = *(uint32_u *)shadow_0;
        a2->f0xc8_32 = 0;
        if (a2->f0xcc_32 == v21) {
            v22 = v21;
        } else {
            a2->f0xcc_32 = v21;
            sub_140420460(a2, 0, v21, 12);
            v22 = *(uint32_u *)shadow_0;
        }
        if (v22 < 1) {
            return a1;
        }
        v23 = 0;
        do {
            v24 = a2->f0xc8_32;
            v25 = a2->f0xcc_32;
            v26 = v24 + 1;
            a2->f0xc8_32 = v26;
            if ((int32_t)v26 > v25) {
                if (v26 > 16) {
                    v27 = sub_1402d7bd0(v26, (uint32_t)v25, 12);
                } else {
                    v27 = 16;
                }
                a2->f0xcc_32 = v27;
                sub_140420460(a2, (uint32_t)v24, (uint32_t)v27, 12);
            }
            v28 = a2->f0xc0_64;
            v29 = ((v28 == 0 ? (uint64_t)a2 : 0) | v28) + (int64_t)v24 * 12;
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v29, 4) /* likely */;
            } else {
                v30 = v29 + 3;
                v31 = 3;
                do {
                    VCALL(a1, 1)(a1, v30, 1) /* likely */;
                    v32 = v31 - 1;
                    v30 = v30 - 1;
                    v31 = v32;
                } while (v31 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v29 + 4, 4) /* likely */;
            } else {
                v33 = v29 + 7;
                v34 = 3;
                do {
                    VCALL(a1, 1)(a1, v33, 1) /* likely */;
                    v35 = v34 - 1;
                    v33 = v33 - 1;
                    v34 = v35;
                } while (v34 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v29 + 8, 4) /* likely */;
            } else {
                v36 = v29 + 11;
                v37 = 3;
                do {
                    VCALL(a1, 1)(a1, v36, 1) /* likely */;
                    v38 = v37 - 1;
                    v36 = v36 - 1;
                    v37 = v38;
                } while (v37 > -1);
            }
            v39 = v23 + 1;
            v23 = v39;
        } while (v23 < *(int32_u *)shadow_0);
    }
    return a1;
}
