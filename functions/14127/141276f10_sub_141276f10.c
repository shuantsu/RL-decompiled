/* sub_141276f10 @ 0x141276f10
 * 58 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141276f17 __chkstk
 *   0x141276f26 sub_141213f20
 *   0x141276f2f sub_141213f20
 *   0x141276f38 sub_141213f20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141276f10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141276f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141213f20_0 * */
    uint64_t f0x18_64; /* struct s_141213f20_0 * */
    uint64_t f0x20_64; /* struct s_141213f20_0 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141276f10_0) == 44, "");

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

// 0x141276f10 sub_141276f10 (58 bytes)
// likely: that there is no result (heuristic)
void sub_141276f10(struct s_141276f10_0 *a1)
{
    __chkstk();
    sub_141213f20(a1->f0x10_64);
    sub_141213f20(a1->f0x18_64);
    sub_141213f20(a1->f0x20_64);
    a1->f0x28_32 = 0;
    return;
}
