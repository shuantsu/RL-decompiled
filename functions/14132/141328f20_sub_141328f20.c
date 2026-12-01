/* sub_141328f20 @ 0x141328f20
 * 38 bytes, 3 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141328f25 __chkstk
 * tail calls:
 *   sub_141329370
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141328f20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141328f20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141328f20_0) == 20, "");

// 0x141328f20 sub_141328f20 (38 bytes)
// likely: the result (heuristic)
int32_t sub_141328f20(struct s_141328f20_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    __chkstk();
    if (a1->f0x10_32 == 0) {
        return sub_141329370(a1, a2, a3, a4, a5);
    }
    return 0xfffffffe;
}
