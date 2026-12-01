/* class_141c87610::vf106 @ 0x14073af90
 * name: class_141c87610::vf106 (vtable); C name class_141c87610__vf106
 * 69 bytes, 4 blocks, 16 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141c87610 (slot 106, overrides class_141c7ee60::vf106; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 106 of 0x141c87610 vtable_141c87610 [code]
 *   slot 106 of 0x141c87a10 vtable_141c87a10 [code]
 * interface:
 *   signature: void class_141c87610__vf106(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c87610; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32 */

// 0x14073af90 class_141c87610__vf106 (69 bytes)
// likely: that there is no result (heuristic)
void class_141c87610__vf106(struct class_141c87610 *this)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)this->f0xc8_64;
    v2 = (int64_t)(int32_t)this->f0xd0_32 * 88 + (uint64_t)v1;
    v3 = v1 + 68;
    while ((uint64_t)v1 != v2) {
        v1 = v1 + 88;
        *(uint64_u *)(v3 - 16) = 0x3f8000003f800000;
        *(uint64_u *)(v3 - 8) = 0x3f8000003f800000;
        *(uint64_u *)v3 = 0x3f8000003f800000;
        *(uint64_u *)(v3 + 8) = 0x3f8000003f800000;
        v3 = v3 + 88;
    }
    return;
}
