/* class_141f20d68::vf37 @ 0x141080e90
 * name: class_141f20d68::vf37 (vtable); C name class_141f20d68__vf37
 * 43 bytes, 1 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f20d68 (slot 37, overrides _purecall) [likely]
 * vtable slots:
 *   slot 37 of 0x141f20d68 vtable_141f20d68 [code]
 * interface:
 *   signature: i32@rax class_141f20d68__vf37(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rcx, r8, r9, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f21100::vf39 at 0x14108676e, through class_141f21100::vf37 (vf37__purecall)
 */
struct class_141f20d68; /* likely: a class, its layout is in types.h; fields used here: f0x34_32, f0x80_32, f0x9a_16 */

// 0x141080e90 class_141f20d68__vf37 (43 bytes)
// likely: the result (heuristic)
int32_t class_141f20d68__vf37(struct class_141f20d68 *this, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1, v2;

    v1 = this->f0x9a_16;
    v2 = a2 / v1;
    *(uint32_u *)a3 = v2 * v1;
    *(uint32_u *)a4 = v2 * this->f0x80_32 + this->f0x34_32;
    return 1;
}
