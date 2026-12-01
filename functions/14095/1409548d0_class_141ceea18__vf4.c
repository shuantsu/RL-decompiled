/* class_141ceea18::vf4 @ 0x1409548d0
 * name: class_141ceea18::vf4 (vtable); C name class_141ceea18__vf4
 * 17 bytes, 3 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14072dc00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ceea18 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141ceea18 vtable_141ceea18 [code]
 * interface:
 *   signature: void class_141ceea18__vf4(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ceea18; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

struct s_14072dc00_0; /* likely: accessed elsewhere (types.h) */

// 0x1409548d0 class_141ceea18__vf4 (17 bytes)
void class_141ceea18__vf4(struct class_141ceea18 *this, uint32_t a2)
{
    if (a2 == 0) {
        return;
    }
    sub_14072dc00(this->f0x88_64); return;
}
