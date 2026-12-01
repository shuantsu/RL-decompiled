/* class_1420a1288::vf6 @ 0x1418f5510
 * name: class_1420a1288::vf6 (vtable); C name class_1420a1288__vf6
 * 14 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a1288 (slot 6, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 6 of 0x1420a1288 vtable_1420a1288 [code]
 * interface:
 *   signature: void class_1420a1288__vf6(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142080c78::vf1_off16 at 0x14180831a, through class_142080c40::vf6 (vf6_DumpTempAllocsToFile)
 * virtual caller (likely): class_142080c40::vf1 at 0x141808379, through class_142080c40::vf6 (vf6_DumpTempAllocsToFile)
 * virtual caller (likely): class_1420a1288::vf1 at 0x1418f5465, through class_1420a1288::vf6 (vf6_DumpTempAllocsToFile)
 */
struct class_1420a1288; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct class_142093a48; /* likely: a class, its layout is in types.h */

// 0x1418f5510 class_1420a1288__vf6 (14 bytes)
// likely: that there is no result (heuristic)
void class_1420a1288__vf6(struct class_1420a1288 *this)
{
    struct class_142093a48 *v1;

    v1 = (struct class_142093a48 *)this->f0x38_64;
    v1->vt->vf119(v1) /* likely */; return;
}
