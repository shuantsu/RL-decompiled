/* sub_141293a10 @ 0x141293a10
 * 32 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141293a15 __chkstk
 *   0x141293a21 sub_1412678e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141293a10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141293a10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1412678e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141293a10_0) == 128, "");

struct s_1412678e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141293a10 sub_141293a10 (32 bytes)
// likely: the result (heuristic)
int32_t sub_141293a10(struct s_141293a10_0 *a1)
{
    __chkstk();
    sub_1412678e0(a1->f0x78_64);
    return 1;
}
