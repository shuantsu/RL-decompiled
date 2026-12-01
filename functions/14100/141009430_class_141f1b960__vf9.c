/* class_141f1b960::vf9 @ 0x141009430
 * name: class_141f1b960::vf9 (vtable); C name class_141f1b960__vf9
 * 20 bytes, 3 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1b960 (slot 9, overrides _purecall) [likely]
 * vtable slots:
 *   slot 9 of 0x141f1b960 vtable_141f1b960 [code]
 * interface:
 *   signature: void class_141f1b960__vf9(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b960; /* likely: a class, its layout is in types.h; fields used here: f0x80_16 */

// 0x141009430 class_141f1b960__vf9 (20 bytes)
// likely: that there is no result (heuristic)
void class_141f1b960__vf9(struct class_141f1b960 *this, uint64_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    float v1;

    v1 = as_f32(a5);
    if (a3 == 53) {
        this->f0x80_16 = f32_to_i32_trunc(v1);
    }
    return;
}
