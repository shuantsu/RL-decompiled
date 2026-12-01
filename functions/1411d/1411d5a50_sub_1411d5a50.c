/* sub_1411d5a50 @ 0x1411d5a50
 * 75 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d5a55 __chkstk
 *   0x1411d5a91 sub_14120c2c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x141f62a80 g_141f62a80 stored
 * interface:
 *   signature: void sub_1411d5a50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411d5a50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d5a50_0) == 168, "");

// 0x1411d5a50 sub_1411d5a50 (75 bytes)
// likely: that there is no result (heuristic)
void sub_1411d5a50(struct s_1411d5a50_0 *a1, void *a2)
{
    __chkstk();
    a1->f0xa0_64 = 9;
    a1->f0x98_64 = (uint64_t)&g_141f62a80;
    sub_14120c2c0(a2, 44, 1, sub_1411d6d70, a1);
    return;
}
