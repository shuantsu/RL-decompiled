/* sub_1412c5850 @ 0x1412c5850
 * 71 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c5857 __chkstk
 *   0x1412c5866 sub_141213f20
 *   0x1412c586f sub_141213f20
 *   0x1412c5878 sub_141213f20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412c5850(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412c5850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141213f20_0 * */
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64; /* struct s_141213f20_0 * */
    uint64_t f0x68_64; /* struct s_141213f20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c5850_0) == 112, "");

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c5850 sub_1412c5850 (71 bytes)
// likely: the result (heuristic)
int32_t sub_1412c5850(struct s_1412c5850_0 *a1)
{
    __chkstk();
    sub_141213f20(a1->f0x40_64);
    sub_141213f20(a1->f0x60_64);
    sub_141213f20(a1->f0x68_64);
    a1->f0x5c_32 = 0xffffffff;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    return 0;
}
