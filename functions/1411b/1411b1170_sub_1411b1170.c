/* sub_1411b1170 @ 0x1411b1170
 * 62 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b1175 __chkstk
 *   0x1411b11a4 sub_1411a7280
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_1411b1170(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b1170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2528];
    uint32_t f0x9e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b1170_0) == 2532, "");

// 0x1411b1170 sub_1411b1170 (62 bytes)
// likely: the result (heuristic)
uint64_t sub_1411b1170(struct s_1411b1170_0 *a1)
{
    __chkstk();
    if ((a1->f0x9e0_32 >> 17) & 1) {
        return 0;
    }
    return sub_1411a7280(a1, 15, 0, 0, 0);
}
