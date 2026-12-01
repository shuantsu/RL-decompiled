/* sub_1403a79a0 @ 0x1403a79a0
 * 36 bytes, 4 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1403b2590
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142471e80 g_142471e80 write 4
 * interface:
 *   signature: void sub_1403a79a0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5d3a0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x70_32 */

// 0x1403a79a0 sub_1403a79a0 (36 bytes)
void sub_1403a79a0(struct class_141b5d3a0 *a1)
{
    if (a1->f0x70_32 != 0 || a1->f0x40_64 != 0) {
        return;
    }
    a1->f0x70_32 = 1;
    *(uint32_u *)&g_142471e80 = 1;
    sub_1403b2590(); return;
}
