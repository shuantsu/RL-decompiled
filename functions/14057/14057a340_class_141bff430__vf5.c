/* class_141bff430::vf5 @ 0x14057a340
 * name: class_141bff430::vf5 (vtable); C name class_141bff430__vf5
 * 35 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141bff430 (slot 5, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 5 of 0x141b85978 vtable_141b85978 [code]
 *   slot 5 of 0x141bff430 vtable_141bff430 [code]
 * interface:
 *   signature: void class_141bff430__vf5(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bff430; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x14057a340 class_141bff430__vf5 (35 bytes)
void class_141bff430__vf5(struct class_141bff430 *this)
{
    uint64_t v1;
    void *v2;

    v1 = this->f0x28_64;
    this->f0x28_64 = 0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 230)(v2, v1) /* likely */; return;
}
