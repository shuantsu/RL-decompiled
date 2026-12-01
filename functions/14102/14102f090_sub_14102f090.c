/* sub_14102f090 @ 0x14102f090
 * 22 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1cce0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14102f090(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, r8}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f458; /* likely: a class, its layout is in types.h */

struct class_141f1cce0; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xb8_32, f0xc4_8 */

// 0x14102f090 sub_14102f090 (22 bytes)
void sub_14102f090(struct class_141f1cce0 *this, struct class_141f1f458 *a2, uint32_t a3)
{
    this->f0xb0_64 = (uint64_t)a2;
    this->f0xb8_32 = a3;
    this->f0xc4_8 = 0;
    return;
}
