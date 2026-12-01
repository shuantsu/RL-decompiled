/* sub_1411e7f40 @ 0x1411e7f40
 * 29 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e7f45 __chkstk
 * tail calls:
 *   sub_1411f2410
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411e7f40(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e7f40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1411f2410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e7f40_0) == 136, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e7f40 sub_1411e7f40 (29 bytes)
// likely: the result (heuristic)
int32_t sub_1411e7f40(struct s_1411e7f40_0 *a1)
{
    __chkstk();
    return sub_1411f2410(a1->f0x80_64);
}
