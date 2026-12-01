/* class_141bd6178::vf97 @ 0x1405019c0
 * name: class_141bd6178::vf97 (vtable); C name class_141bd6178__vf97
 * 36 bytes, 3 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bd6178 (slot 97, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 97 of 0x141bd6178 vtable_141bd6178 [code]
 *   slot 97 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 97 of 0x141bd6a58 vtable_141bd6a58 [code]
 *   slot 97 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: i64@rax class_141bd6178__vf97(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6178; /* likely: a class, its layout is in types.h; fields used here: f0x2d8_64 */

// 0x1405019c0 class_141bd6178__vf97 (36 bytes)
// likely: the result (heuristic)
uint64_t class_141bd6178__vf97(struct class_141bd6178 *this, uint32_t a2, uint32_t a3)
{
    if (a2 == 0) {
        return *(uint64_u *)((void *)this + ((uint64_t)((uint32_t)-(int32_t)(a3 != 0) & 2) << 3) + 720);
    }
    return this->f0x2d8_64;
}
