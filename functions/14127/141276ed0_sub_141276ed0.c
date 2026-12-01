/* sub_141276ed0 @ 0x141276ed0
 * 50 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141276ed7 __chkstk
 *   0x141276ee6 sub_141214310
 *   0x141276eef sub_141214310
 * tail calls:
 *   sub_141214310
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141276ed0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141276ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141214310_0 * */
    uint64_t f0x18_64; /* struct s_141214310_0 * */
    uint64_t f0x20_64; /* struct s_141214310_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141276ed0_0) == 40, "");

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x141276ed0 sub_141276ed0 (50 bytes)
// likely: that there is no result (heuristic)
void sub_141276ed0(struct s_141276ed0_0 *a1)
{
    __chkstk();
    sub_141214310(a1->f0x10_64);
    sub_141214310(a1->f0x18_64);
    sub_141214310(a1->f0x20_64); return;
}
