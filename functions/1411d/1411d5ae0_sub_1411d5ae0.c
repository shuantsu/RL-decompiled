/* sub_1411d5ae0 @ 0x1411d5ae0
 * 88 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d5ae5 __chkstk
 *   0x1411d5b2e sub_14120c2c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x141f62be0 g_141f62be0 stored
 * interface:
 *   signature: i64@rax sub_1411d5ae0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411d5ae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d5ae0_0) == 168, "");

// 0x1411d5ae0 sub_1411d5ae0 (88 bytes)
// likely: the result (heuristic)
uint64_t sub_1411d5ae0(struct s_1411d5ae0_0 *a1, void *a2)
{
    __chkstk();
    if (a2 != NULL) {
        a1->f0xa0_64 = 19;
        a1->f0x98_64 = (uint64_t)&g_141f62be0;
        return sub_14120c2c0(a2, 44, 1, sub_1411d6d70, a1);
    }
    return (uint32_t)((uint64_t)a2 - 3);
}
