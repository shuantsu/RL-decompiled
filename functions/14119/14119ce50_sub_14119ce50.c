/* sub_14119ce50 @ 0x14119ce50
 * 41 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119ce55 __chkstk
 *   0x14119ce61 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14119ce50(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14119ce50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119ce50_0) == 16, "");

// 0x14119ce50 sub_14119ce50 (41 bytes)
// likely: the result (heuristic)
int32_t sub_14119ce50(struct s_14119ce50_0 *a1)
{
    uint64_t v1;

    __chkstk();
    v1 = VCALL(&a1->f0x8_64, 20)(a1) /* likely */;
    return v1 < 0x7fffffff ? (uint32_t)v1 : 0x7fffffff;
}
