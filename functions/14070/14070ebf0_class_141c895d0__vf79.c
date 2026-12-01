/* class_141c895d0::vf79 @ 0x14070ebf0
 * name: class_141c895d0::vf79 (vtable); C name class_141c895d0__vf79
 * 68 bytes, 3 blocks, 16 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c895d0 (slot 79, overrides class_141c887c8::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141c895d0 vtable_141c895d0 [code]
 * interface:
 *   signature: f32@xmm0 class_141c895d0__vf79(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, r8, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c895d0; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_32 */

// 0x14070ebf0 class_141c895d0__vf79 (68 bytes)
// likely: the result (heuristic)
float class_141c895d0__vf79(struct class_141c895d0 *this, void *a2, void *a3)
{
    uint32_t v1;

    if (this->f0xf0_32 != 0) {
        *(uint32_u *)a2 = *(uint32_u *)this->f0xe8_64;
        v1 = *(uint32_u *)(this->f0xe8_64 + (int64_t)(int32_t)this->f0xf0_32 * 24 - 24);
        *(uint32_u *)a3 = v1;
        return as_f32(v1);
    }
    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    return 0.0f;
}
