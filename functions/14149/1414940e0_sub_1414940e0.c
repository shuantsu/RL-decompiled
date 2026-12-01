/* sub_1414940e0 @ 0x1414940e0
 * 94 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149410e sub_141454780
 * tail calls:
 *   sub_141453a40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414940e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414940e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141453a40_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414940e0_0) == 24, "");

struct s_141453a40_0; /* likely: accessed elsewhere (types.h) */

// 0x1414940e0 sub_1414940e0 (94 bytes)
// likely: that there is no result (heuristic)
void sub_1414940e0(struct s_1414940e0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    sub_141454780(a1->f0x10_64, a3, a4 < a3 ? 0 : a4 - a3);
    sub_141453a40(a1->f0x10_64, a2, a3, a5, 1); return;
}
