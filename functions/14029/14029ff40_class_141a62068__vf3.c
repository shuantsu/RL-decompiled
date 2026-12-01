/* class_141a62068::vf3 @ 0x14029ff40
 * name: class_141a62068::vf3 (vtable); C name class_141a62068__vf3
 * 35 bytes, 3 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a62068 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141a62068 vtable_141a62068 [code]
 * interface:
 *   signature: v128@xmm0 class_141a62068__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62068; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x34_8 */

// 0x14029ff40 class_141a62068__vf3 (35 bytes)
// likely: the result (heuristic)
uint128_t class_141a62068__vf3(struct class_141a62068 *this, void *a2, void *a3, float a4)
{
    float v1;
    uint128_t v2;

    v1 = this->f0x30_f32;
    if (!(v1 > a4)) {
        v2 = (uint128_t)as_u32(v1);
    } else {
        this->f0x34_8 = 1;
        *(uint128_u *)((void *)this + 16) = *(uint128_u *)a2;
        v2 = *(uint128_u *)a3;
        *(uint128_u *)((void *)this + 32) = v2;
        this->f0x30_f32 = a4;
    }
    return v2;
}
