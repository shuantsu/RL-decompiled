/* class_141bab880::vf45 @ 0x1405c14d0
 * name: class_141bab880::vf45 (vtable); C name class_141bab880__vf45
 * 15 bytes, 2 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14042aab0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bab880 (slot 45, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 22 classes) [likely]
 * vtable slots:
 *   slot 45 of 0x141bab880 vtable_141bab880 [code]
 *   slot 45 of 0x141babf38 vtable_141babf38 [code]
 *   slot 45 of 0x141bdead8 vtable_141bdead8 [code]
 *   slot 45 of 0x141bf0350 vtable_141bf0350 [code]
 *   slot 45 of 0x141c0e998 vtable_141c0e998 [code]
 *   slot 45 of 0x141c0f050 vtable_141c0f050 [code]
 *   slot 45 of 0x141c0f708 vtable_141c0f708 [code]
 *   slot 45 of 0x141c0fdc0 vtable_141c0fdc0 [code]
 *   slot 45 of 0x141c10478 vtable_141c10478 [code]
 *   slot 45 of 0x141c10b38 vtable_141c10b38 [code]
 *   slot 45 of 0x141c111f8 vtable_141c111f8 [code]
 *   slot 45 of 0x141c118b8 vtable_141c118b8 [code]
 *   slot 45 of 0x141c72380 vtable_141c72380 [code]
 *   slot 45 of 0x141c72a38 vtable_141c72a38 [code]
 *   slot 45 of 0x141c730f0 vtable_141c730f0 [code]
 *   slot 45 of 0x141c99db8 vtable_141c99db8 [code]
 * interface:
 *   signature: void class_141bab880__vf45(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bab880; /* likely: a class, its layout is in types.h; fields used here: f0x278_64 */

// 0x1405c14d0 class_141bab880__vf45 (15 bytes)
void class_141bab880__vf45(struct class_141bab880 *this)
{
    if (this->f0x278_64 != 0) {
        sub_14042aab0(this); return;
    }
    return;
}
