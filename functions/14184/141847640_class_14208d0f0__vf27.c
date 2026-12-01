/* class_14208d0f0::vf27 @ 0x141847640
 * name: class_14208d0f0::vf27 (vtable); C name class_14208d0f0__vf27
 * 9 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14208d0f0 (slot 27, introduced)
 * vtable slots:
 *   slot 27 of 0x14208d0f0 vtable_14208d0f0 [code]
 * interface:
 *   signature: void class_14208d0f0__vf27(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208d0f0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x48_64 */

// 0x141847640 class_14208d0f0__vf27 (9 bytes)
void class_14208d0f0__vf27(struct class_14208d0f0 *this, uint64_t a2)
{
    this->f0x48_64 = a2;
    this->f0x10_64 = a2;
    return;
}
