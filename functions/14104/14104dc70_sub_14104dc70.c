/* sub_14104dc70 @ 0x14104dc70
 * 38 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104dc8c sub_14104da30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14104dc70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14104da30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14104dc70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104dc70_1) == 24, "");

struct s_14104da30_0; /* likely: accessed elsewhere (types.h) */

// 0x14104dc70 sub_14104dc70 (38 bytes)
// likely: that there is no result (heuristic)
void sub_14104dc70(struct s_14104da30_0 *a1, struct s_14104dc70_1 *a2, void *a3)
{
    uint64_t v1;
    uint128_t local_28;
    uint64_t local_18;

    v1 = a2->f0x10_64;
    local_28 = *(uint128_u *)a2;
    local_18 = v1;
    sub_14104da30(a1, &local_28, a3);
    return;
}
