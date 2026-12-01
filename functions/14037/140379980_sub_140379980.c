/* sub_140379980 @ 0x140379980
 * 559 bytes, 37 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403799b1 (indirect)
 *   0x1403799df (indirect)
 *   0x1403799fd (indirect)
 *   0x140379a31 sub_140324c10
 *   0x140379a69 sub_1402d7bd0
 *   0x140379a8b sub_140324c10
 *   0x140379abf (indirect)
 *   0x140379ad8 (indirect)
 *   0x140379b0f (indirect)
 *   0x140379b2c (indirect)
 *   0x140379b6f (indirect)
 *   0x140379b88 (indirect)
 * structure: 17 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140379980(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140379980_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140379980_1) == 16, "");

struct s_140379980_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140379980_0) == 84, "");

// 0x140379980 sub_140379980 (559 bytes)
// likely: the result (heuristic)
struct s_140379980_0 *sub_140379980(struct s_140379980_0 *a1, struct s_140379980_1 *a2)
{
    uint32_t v1;
    void *v2;
    int32_t v3, v4, v5, v8, v9, v10, v12, v13, v14, v15, v17, v18, v19, v20, v25, v26, v27;
    uint64_t v6, v7, v11, v16, v21, v22, v23, v24;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 << 2, (int64_t)(int32_t)a2->f0xc_32 << 2) /* likely */;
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
            v6 = a2->f0x0_64 + ((int64_t)v5 << 2);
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
            v10 = v5 + 1;
            v5 = v10;
        } while (v5 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v11 = (uint64_t)&shadow_0[3];
            v12 = 3;
            do {
                VCALL(a1, 1)(a1, v11, 1) /* likely */;
                v13 = v12 - 1;
                v11 = v11 - 1;
                v12 = v13;
            } while (v12 > -1);
        }
        v14 = *(uint32_u *)shadow_0;
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 == (uint32_t)v14) {
            v15 = v14;
        } else {
            a2->f0xc_32 = v14;
            v16 = a2->f0x0_64;
            if (v16 == 0 && v14 < 1) {
                return a1;
            }
            a2->f0x0_64 = sub_140324c10(v16, (uint32_t)(v14 << 2), 8) /* likely */;
            v15 = *(uint32_u *)shadow_0;
        }
        if (v15 < 1) {
            return a1;
        }
        v17 = 0;
        do {
            v18 = a2->f0x8_32;
            v19 = a2->f0xc_32;
            v20 = v18 + 1;
            a2->f0x8_32 = v20;
            if (v20 > v19) {
                v21 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v19, 4);
                a2->f0xc_32 = v21;
                v22 = a2->f0x0_64;
                if (v22 != 0 || (int32_t)v21 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v22, (uint32_t)(v21 << 2), 8) /* likely */;
                }
            }
            v23 = a2->f0x0_64 + ((int64_t)v18 << 2);
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v23, 4) /* likely */;
            } else {
                v24 = v23 + 3;
                v25 = 3;
                do {
                    VCALL(a1, 1)(a1, v24, 1) /* likely */;
                    v26 = v25 - 1;
                    v24 = v24 - 1;
                    v25 = v26;
                } while (v25 > -1);
            }
            v27 = v17 + 1;
            v17 = v27;
        } while (v17 < *(int32_u *)shadow_0);
    }
    return a1;
}
