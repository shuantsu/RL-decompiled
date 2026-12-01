/* class_141bc49b8::vf93 @ 0x1404d9c30
 * name: class_141bc49b8::vf93 (vtable); C name class_141bc49b8__vf93
 * 30 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1404d1f90
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bc49b8 (slot 93, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 93 of 0x141bc49b8 vtable_141bc49b8 [code]
 * interface:
 *   signature: void class_141bc49b8__vf93(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc49b8; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64 */

struct s_1404d1f90_2; /* likely: accessed elsewhere (types.h) */

// 0x1404d9c30 class_141bc49b8__vf93 (30 bytes)
void class_141bc49b8__vf93(struct class_141bc49b8 *this, struct s_1404d1f90_2 *a2)
{
    void *v1;

    v1 = (void *)this->f0xc0_64;
    if (v1 == NULL) {
        return;
    }
    sub_1404d1f90(v1 + 120, 40, a2); return;
}
