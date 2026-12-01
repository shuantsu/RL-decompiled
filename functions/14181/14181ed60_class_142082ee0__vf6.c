/* class_142082ee0::vf6 @ 0x14181ed60
 * name: class_142082ee0::vf6 (vtable); C name class_142082ee0__vf6
 * 23 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142082ee0 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x142082ee0 vtable_142082ee0 [code]
 * interface:
 *   signature: i64@rax class_142082ee0__vf6(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142082ee0; /* likely: a class, its layout is in types.h; fields used here: f0x99_8, f0xa8_64 */

// 0x14181ed60 class_142082ee0__vf6 (23 bytes)
// likely: the result (heuristic)
uint64_t class_142082ee0__vf6(struct class_142082ee0 *this)
{
    if (this->f0x99_8 == 0) {
        return 0;
    }
    return *(uint64_u *)this->f0xa8_64;
}
