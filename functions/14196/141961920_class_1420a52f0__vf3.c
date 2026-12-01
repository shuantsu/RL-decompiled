/* class_1420a52f0::vf3 @ 0x141961920
 * name: class_1420a52f0::vf3 (vtable); C name class_1420a52f0__vf3
 * 16 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a52f0 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x1420a52f0 vtable_1420a52f0 [code]
 * interface:
 *   signature: i16@rax class_1420a52f0__vf3(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a52f0; /* likely: a class, its layout is in types.h; fields used here: f0x80_8 */

// 0x141961920 class_1420a52f0__vf3 (16 bytes)
// likely: the result (heuristic)
int16_t class_1420a52f0__vf3(struct class_1420a52f0 *this)
{
    return *(uint16_u *)((void *)this + ((uint64_t)this->f0x80_8 << 4) + 98);
}
