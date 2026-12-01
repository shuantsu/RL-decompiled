/* class_141d8c990::vf9 @ 0x140c226b0
 * name: class_141d8c990::vf9 (vtable); C name class_141d8c990__vf9
 * 44 bytes, 5 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d8c990 (slot 9, overrides _purecall) [likely]
 * vtable slots:
 *   slot 9 of 0x141d8c990 vtable_141d8c990 [code]
 * interface:
 *   signature: i32@rax class_141d8c990__vf9(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c990; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_32, f0x80_32 */

// 0x140c226b0 class_141d8c990__vf9 (44 bytes)
// likely: the result (heuristic)
int32_t class_141d8c990__vf9(struct class_141d8c990 *this, void *a2)
{
    if (this->f0x58_32 != 0) {
        *(uint32_u *)a2 = *(uint32_u *)this->f0x50_64;
        return 1;
    }
    if (this->f0x80_32 == 0) {
        return 0;
    }
    *(uint32_u *)a2 = 0;
    return 1;
}
