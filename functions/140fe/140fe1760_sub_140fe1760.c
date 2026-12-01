/* sub_140fe1760 @ 0x140fe1760
 * 53 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe178b sub_140fe17a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i32@rax sub_140fe1760(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe17a0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140fe1760_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe1760_1) == 12, "");

struct s_140fe17a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fe1760 sub_140fe1760 (53 bytes)
// likely: the result (heuristic)
int32_t sub_140fe1760(struct s_140fe17a0_0 *a1, struct s_140fe1760_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    return sub_140fe17a0(a1, a2->f0x8_32, a2->f0x0_64, (void *)a2 + 16, a3, a4, a5, a6);
}
