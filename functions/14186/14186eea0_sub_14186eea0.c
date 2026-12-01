/* sub_14186eea0 @ 0x14186eea0
 * 21 bytes, 1 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14186eea0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142091f08; /* likely: a class, its layout is in types.h; fields used here: f0x1a8_8 */

// 0x14186eea0 sub_14186eea0 (21 bytes)
// likely: the result (heuristic)
int32_t sub_14186eea0(struct class_142091f08 *a1)
{
    return (a1->f0x1a8_8 & 7) != 0 ? (uint32_t)0xffff00ff : 0xffffffff;
}
