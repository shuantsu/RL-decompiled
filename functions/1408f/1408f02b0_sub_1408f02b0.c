/* sub_1408f02b0 @ 0x1408f02b0
 * 481 bytes, 29 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f02d2 sub_140412b90
 *   0x1408f02de sub_140839e20
 *   0x1408f02ea sub_140839e20
 *   0x1408f02f6 sub_140839e20
 *   0x1408f032f (indirect)
 *   0x1408f034c (indirect)
 *   0x1408f036f (indirect)
 *   0x1408f038c (indirect)
 *   0x1408f03bf (indirect)
 *   0x1408f03dc (indirect)
 *   0x1408f03ff (indirect)
 *   0x1408f041b (indirect)
 *   0x1408f046e sub_14046ae00
 *   0x1408f0483 (indirect)
 * structure: 11 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1408f02b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1408f02b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f02b0_1) == 60, "");

struct s_1408f02b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f02b0_0) == 84, "");

struct s_140839e20_0; /* likely: accessed elsewhere (types.h) */

// 0x1408f02b0 sub_1408f02b0 (481 bytes)
// likely: the result (heuristic)
struct s_1408f02b0_0 *sub_1408f02b0(struct s_1408f02b0_0 *a1, struct s_1408f02b0_1 *a2)
{
    void *v1, *v3, *v6, *v9, *v12;
    uint64_t v2;
    int32_t v4, v5, v7, v8, v10, v11, v13, v14;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    sub_140412b90(a1, a2) /* likely */;
    sub_140839e20(sub_140839e20(sub_140839e20(a1, (void *)a2 + 12) /* likely */, (void *)a2 + 16) /* likely */, (void *)a2 + 20) /* likely */;
    if ((int32_t)a1->f0x8_32 > 708) {
        v1 = (void *)a2 + 28;
        v2 = 4;
        do {
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v1 - 4, 4) /* likely */;
            } else {
                v3 = v1 - 1;
                v4 = 3;
                do {
                    VCALL(a1, 1)(a1, v3, 1) /* likely */;
                    v5 = v4 - 1;
                    v3 = v3 - 1;
                    v4 = v5;
                } while (v4 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v1, 4) /* likely */;
            } else {
                v6 = v1 + 3;
                v7 = 3;
                do {
                    VCALL(a1, 1)(a1, v6, 1) /* likely */;
                    v8 = v7 - 1;
                    v6 = v6 - 1;
                    v7 = v8;
                } while (v7 > -1);
            }
            v1 = v1 + 8;
            v2 = v2 - 1;
        } while (v2 != 0);
    } else {
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 24, 4) /* likely */;
        } else {
            v9 = (void *)a2 + 27;
            v10 = 3;
            do {
                VCALL(a1, 1)(a1, v9, 1) /* likely */;
                v11 = v10 - 1;
                v9 = v9 - 1;
                v10 = v11;
            } while (v10 > -1);
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 28, 4) /* likely */;
        } else {
            v12 = (void *)a2 + 31;
            v13 = 3;
            do {
                VCALL(a1, 1)(a1, v12, 1) /* likely */;
                v14 = v13 - 1;
                v12 = v12 - 1;
                v13 = v14;
            } while (v13 > -1);
        }
    }
    if ((int32_t)a1->f0x8_32 > 709) {
        sub_14046ae00(a1, (void *)a2 + 56) /* likely */;
    } else {
        *(uint16_u *)&shadow_0[1] = 0xffff;
        *(uint8_t *)shadow_0 = 255;
        *(uint8_t *)&shadow_0[3] = 255;
        a2->f0x38_32 = *(uint32_u *)shadow_0;
    }
    VCALL(a1, 1)(a1, (void *)a2 + 60, 1) /* likely */;
    return a1;
}
