/* sub_14090cc70 @ 0x14090cc70
 * 22 bytes, 1 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14032c7d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14090cc70(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14032c7d0_1; /* likely: accessed elsewhere (types.h) */

struct s_14090cc70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090cc70_0) == 16, "");

// 0x14090cc70 sub_14090cc70 (22 bytes)
// likely: that there is no result (heuristic)
void sub_14090cc70(struct s_14090cc70_0 *a1, int32_t a2, struct s_14032c7d0_1 *a3)
{
    sub_14032c7d0(((int64_t)a2 << 5) + a1->f0x8_64, a3); return;
}
