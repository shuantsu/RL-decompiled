/* sub_1413d2790 @ 0x1413d2790
 * 13 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413d2790(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x6a_16, f0xa0_64 */

// 0x1413d2790 sub_1413d2790 (13 bytes)
void sub_1413d2790(struct class_142011a40 *a1, uint64_t a2)
{
    a1->f0x6a_16 = a1->f0x6a_16 | 0x10;
    a1->f0xa0_64 = a2;
    return;
}
