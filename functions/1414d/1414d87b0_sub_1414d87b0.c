/* sub_1414d87b0 @ 0x1414d87b0
 * 151 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d87d9 sub_141520ab0
 *   0x1414d881c sub_1414d8df0
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414d87b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414696f0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1414d87b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d87b0_1) == 16, "");

struct s_1414d87b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d87b0_0) == 16, "");

// 0x1414d87b0 sub_1414d87b0 (151 bytes)
// likely: the result (heuristic)
struct s_1414d87b0_0 *sub_1414d87b0(struct s_1414d87b0_0 *a1, struct s_1414d87b0_1 *a2)
{
    uint64_t v1, v2, v4, v5, v6;
    void *v3;

    v1 = a2->f0x8_64;
    v2 = a1->f0x8_64;
    sub_141520ab0(a1, __noarg, v1);
    if (v1 > v2) {
        v3 = (void *)((v2 << 5) + a1->f0x0_64);
        v4 = v1 - v2;
        for (; v1 != v2; v2 = 1, v3 = (uint64_t)v3 + 32, v4 = v1 - 1) {
            v1 = v4;
            if (v3 != NULL) {
                *(uint8_t *)v3 = 0;
            }
        }
    }
    if (a1->f0x8_64 != 0) {
        v5 = 0;
        v6 = 0;
        do {
            sub_1414d8df0(a1->f0x0_64 + v5, a2->f0x0_64 + v5);
            v6 = v6 + 1;
            v5 = v5 + 32;
        } while (v6 < a1->f0x8_64);
    }
    return a1;
}
