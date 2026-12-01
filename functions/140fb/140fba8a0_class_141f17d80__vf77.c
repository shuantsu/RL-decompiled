/* class_141f17d80::vf77 @ 0x140fba8a0
 * name: class_141f17d80::vf77 (vtable); C name class_141f17d80__vf77
 * 15 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f17d80 (slot 77, overrides class_141f176f8::vf77; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 77 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 77 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: i16@rax class_141f17d80__vf77(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0xe0_16, f0xf8_16 */

// 0x140fba8a0 class_141f17d80__vf77 (15 bytes)
// likely: the result (heuristic)
int16_t class_141f17d80__vf77(struct class_141f17d80 *this)
{
    return this->f0xf8_16 + this->f0xe0_16;
}
