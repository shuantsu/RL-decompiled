/* sub_1414772b0 @ 0x1414772b0
 * 272 bytes, 17 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147739c sub_141477930
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414772b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141477050_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1414772b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414772b0_0) == 50, "");

struct s_1414772b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414772b0_1) == 44, "");

// 0x1414772b0 sub_1414772b0 (272 bytes)
// likely: the result (heuristic)
void *sub_1414772b0(struct s_1414772b0_0 *a1, struct s_1414772b0_1 *a2)
{
    uint64_t v1, v3, v6, v7, v8, v10, v13;
    uint32_t v2;
    void *v4, *v11;
    int64_t v5, v9, v12;

    v1 = a1->f0x8_64;
    a1->f0x30_16 = 0;
    do {
        a1->f0x18_32 = a1->f0x18_32 + 1;
        v2 = a1->f0x18_32;
        if ((int64_t)v1 < 1) {
            v3 = 0;
        } else {
            v4 = (void *)a1->f0x0_64;
            v5 = v1;
            v3 = 0;
            do {
                v6 = v5 >> 1;
                v7 = v6 + v3;
                if ((int32_t)(*(uint32_u *)(v4 + (v7 << 6) + 40) - v2) > -1) {
                    v5 = v6;
                } else {
                    v5 = v5 + (0xffffffffffffffff - v6);
                    v3 = v7 + 1;
                }
            } while (v5 > 0);
        }
        if (v3 >= v1) break;
        v8 = a1->f0x0_64 + (v3 << 6);
    } while (*(uint32_u *)(v8 + 40) == v2 && v8 != 0);
    a2->f0x28_32 = v2;
    v9 = a1->f0x8_64;
    if (v9 < 1) {
        v10 = 0;
        sub_141477930(a1, v10, a2);
        return (void *)((v10 << 6) + a1->f0x0_64);
    }
    v11 = (void *)a1->f0x0_64;
    v10 = 0;
    do {
        v12 = v9 >> 1;
        v13 = v12 + v10;
        if ((int32_t)(*(uint32_u *)(v11 + (v13 << 6) + 40) - v2) > -1) {
            v9 = v12;
        } else {
            v9 = v9 + (-1 - v12);
            v10 = v13 + 1;
        }
    } while (v9 > 0);
    sub_141477930(a1, v10, a2);
    return (void *)((v10 << 6) + a1->f0x0_64);
}
