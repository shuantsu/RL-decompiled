/* sub_1414771f0 @ 0x1414771f0
 * 177 bytes, 10 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141477210 sub_141477480
 *   0x14147726b sub_141477930
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414771f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141477050_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1414771f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414771f0_0) == 50, "");

struct s_1414771f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414771f0_1) == 44, "");

// 0x1414771f0 sub_1414771f0 (177 bytes)
// likely: the result (heuristic)
void *sub_1414771f0(struct s_1414771f0_0 *a1, struct s_1414771f0_1 *a2)
{
    uint32_t v1;
    int64_t v2, v5;
    uint64_t v3, v6;
    void *v4;

    a1->f0x30_16 = 0;
    v1 = a2->f0x28_32;
    if (sub_141477480(a1, v1) != 0) {
        return NULL;
    }
    v2 = a1->f0x8_64;
    if (v2 < 1) {
        v3 = 0;
        sub_141477930(a1, v3, a2);
        return (void *)((v3 << 6) + a1->f0x0_64);
    }
    v4 = (void *)a1->f0x0_64;
    v3 = 0;
    do {
        v5 = v2 >> 1;
        v6 = v5 + v3;
        if ((int32_t)(*(uint32_u *)(v4 + (v6 << 6) + 40) - v1) > -1) {
            v2 = v5;
        } else {
            v2 = v2 + (-1 - v5);
            v3 = v6 + 1;
        }
    } while (v2 > 0);
    sub_141477930(a1, v3, a2);
    return (void *)((v3 << 6) + a1->f0x0_64);
}
