/* class_141f1bff0::vf3 @ 0x1410181d0
 * name: class_141f1bff0::vf3 (vtable); C name class_141f1bff0__vf3
 * 24 bytes, 5 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1bff0 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141f1bff0 vtable_141f1bff0 [code]
 * interface:
 *   signature: i8@rax class_141f1bff0__vf3(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, xmm2}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1bf18::vf1 at 0x1410171cb, through class_141f1bf18::vf3 (vf3__purecall)
 */
struct class_141f1bff0; /* likely: a class, its layout is in types.h; fields used here: f0x100_32 */

// 0x1410181d0 class_141f1bff0__vf3 (24 bytes)
// likely: the result (heuristic)
int8_t class_141f1bff0__vf3(struct class_141f1bff0 *this, uint32_t a2, float a3)
{
    if (a2 == 19) {
        this->f0x100_32 = as_u32(a3);
    } else if (a2 != 20) {
        return 0;
    }
    return 1;
}
