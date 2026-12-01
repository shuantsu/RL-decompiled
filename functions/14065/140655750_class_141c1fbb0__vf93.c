/* class_141c1fbb0::vf93 @ 0x140655750
 * name: class_141c1fbb0::vf93 (vtable); C name class_141c1fbb0__vf93
 * 28 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141c1fbb0 (slot 93, overrides class_141b7eaa0::vf93; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 93 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 93 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 93 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 93 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: f32@xmm0 class_141c1fbb0__vf93(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28 (unused), i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, r9}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1fbb0; /* likely: a class, its layout is in types.h; fields used here: f0x118_32 */

// 0x140655750 class_141c1fbb0__vf93 (28 bytes)
// likely: the result (heuristic)
float class_141c1fbb0__vf93(struct class_141c1fbb0 *this, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    float v1, v2;

    v1 = as_f32(a6);
    if (a4 != this) {
        v2 = v1;
    } else {
        v2 = v1 * 4.0f;
    }
    return v2 * this->f0x118_f32;
}
