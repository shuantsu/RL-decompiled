/* class_14201a758::vf0 @ 0x1414ed460
 * name: class_14201a758::vf0 (vtable); C name class_14201a758__vf0
 * 33 bytes, 7 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1414c7d70
 *   sub_1414c5650
 *   sub_1414c6980
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14201a758 (slot 0, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 57 classes) [likely]
 * vtable slots:
 *   slot 0 of 0x14201a758 vtable_14201a758 [code]
 *   slot 0 of 0x14201a848 vtable_14201a848 [code]
 *   slot 0 of 0x14201a978 vtable_14201a978 [code]
 *   slot 0 of 0x14201aaa8 vtable_14201aaa8 [code]
 *   slot 0 of 0x14201ab30 vtable_14201ab30 [code]
 *   slot 0 of 0x14201b668 vtable_14201b668 [code]
 *   slot 0 of 0x14201b850 vtable_14201b850 [code]
 *   slot 0 of 0x14201b8d8 vtable_14201b8d8 [code]
 *   slot 0 of 0x14201bb10 vtable_14201bb10 [code]
 *   slot 0 of 0x14201bb98 vtable_14201bb98 [code]
 *   slot 0 of 0x14201bd80 vtable_14201bd80 [code]
 *   slot 0 of 0x14201be40 vtable_14201be40 [code]
 *   slot 0 of 0x14201c028 vtable_14201c028 [code]
 *   slot 0 of 0x14201c5f8 vtable_14201c5f8 [code]
 *   slot 0 of 0x14201c7e0 vtable_14201c7e0 [code]
 *   slot 0 of 0x14201c868 vtable_14201c868 [code]
 * interface:
 *   signature: void class_14201a758__vf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read r9, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a758; /* likely: a class, its layout is in types.h */

struct s_1414c5650_1; /* likely: accessed elsewhere (types.h) */

// 0x1414ed460 class_14201a758__vf0 (33 bytes)
void class_14201a758__vf0(struct class_14201a758 *this, struct s_1414c5650_1 *a2, uint32_t a3)
{
    if (a3 == 0) {
        sub_1414c6980(this, a2); return;
    }
    if (a3 == 1) {
        sub_1414c5650(this, a2); return;
    }
    if (a3 != 2) {
        return;
    }
    sub_1414c7d70(this, a2); return;
}
