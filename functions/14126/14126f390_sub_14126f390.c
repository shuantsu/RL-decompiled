/* sub_14126f390 @ 0x14126f390
 * 35 bytes, 3 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126f395 __chkstk
 *   0x14126f39d sub_14126f2d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14126f390(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126f390_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126f390_16) == 64, "");

// 0x14126f390 sub_14126f390 (35 bytes)
// likely: the result (heuristic)
struct s_14126f390_16 *sub_14126f390(uint64_t a1)
{
    struct s_14126f390_16 *v1;

    __chkstk();
    v1 = (struct s_14126f390_16 *)sub_14126f2d0(a1);
    if (v1 != NULL) {
        v1->f0x3c_32 = 8;
    }
    return v1;
}
