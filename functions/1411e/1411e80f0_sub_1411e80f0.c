/* sub_1411e80f0 @ 0x1411e80f0
 * 36 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e80f5 __chkstk
 * tail calls:
 *   sub_1412225b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f65110 g_141f65110 arg
 * interface:
 *   signature: i64@rax sub_1411e80f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e80f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1411e80f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e80f0_0) == 128, "");

// 0x1411e80f0 sub_1411e80f0 (36 bytes)
// likely: the result (heuristic)
uint64_t sub_1411e80f0(struct s_1411e80f0_0 *a1, void *a2)
{
    __chkstk();
    a1->f0x7c_32 = 1;
    return sub_1412225b0(a1, a2, &g_141f65110);
}
