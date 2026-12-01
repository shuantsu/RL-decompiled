/* sub_1414969f0 @ 0x1414969f0
 * 138 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141496a0f sub_1414982f0
 *   0x141496a3f memmove (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414969f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144e120_1 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1414969f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414969f0_2) == 24, "");

struct s_1414969f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414969f0_0) == 16, "");

// 0x1414969f0 sub_1414969f0 (138 bytes)
// likely: the result (heuristic)
uint64_t sub_1414969f0(struct s_1414969f0_0 *a1, uint64_t a2, struct s_1414969f0_2 *a3)
{
    uint64_t v1, v2, v5;
    void *v3, *v4;

    sub_1414982f0(a1, a1->f0x8_64 + 1);
    v1 = a1->f0x8_64;
    if (a2 < v1 - 1) {
        v2 = a1->f0x0_64 + a2 * 24;
        memmove(v2 + 24, v2, (v1 - a2) * 24 - 24) /* likely */;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = v3 + a2 * 24;
    if (v4 != NULL) {
        v5 = a3->f0x8_64;
        *(uint64_u *)v4 = a3->f0x0_64;
        *(uint64_u *)(v4 + 8) = v5;
        v3 = (void *)a3->f0x10_64;
        *(ptr_u *)(v4 + 16) = v3;
    }
    return (uint64_t)v3;
}
