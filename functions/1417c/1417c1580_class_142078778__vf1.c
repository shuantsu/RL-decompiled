/* class_142078778::vf1 @ 0x1417c1580
 * name: class_142078778::vf1 (vtable); C name class_142078778__vf1
 * 39 bytes, 6 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142078778 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x142078778 vtable_142078778 [code]
 * interface:
 *   signature: i8@rax class_142078778__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142078778; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x1c_32, f0x20_8 */

// 0x1417c1580 class_142078778__vf1 (39 bytes)
// likely: the result (heuristic)
int8_t class_142078778__vf1(struct class_142078778 *this)
{
    if (this->f0x20_8 == 0) {
        return this->f0x10_64 != 0;
    }
    if (this->f0x10_64 == 0 || (int32_t)this->f0x18_32 >= (int32_t)this->f0x1c_32) {
        return 0;
    }
    return 1;
}
