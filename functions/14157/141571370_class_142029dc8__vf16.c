/* class_142029dc8::vf16 @ 0x141571370
 * name: class_142029dc8::vf16 (vtable); C name class_142029dc8__vf16
 * 23 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142029dc8 (slot 16, overrides sub_14163e590) [likely]
 * vtable slots:
 *   slot 16 of 0x142029dc8 vtable_142029dc8 [code]
 * interface:
 *   signature: i64@rax class_142029dc8__vf16(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142029dc8; /* likely: a class, its layout is in types.h; fields used here: f0x60_32 */

// 0x141571370 class_142029dc8__vf16 (23 bytes)
// likely: the result (heuristic)
void *class_142029dc8__vf16(struct class_142029dc8 *this, void *a2, uint32_t a3)
{
    if (a3 >= this->f0x60_32) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    *(uint32_u *)a2 = a3 + 1;
    return a2;
}
