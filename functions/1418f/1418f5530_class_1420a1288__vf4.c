/* class_1420a1288::vf4 @ 0x1418f5530
 * name: class_1420a1288::vf4 (vtable); C name class_1420a1288__vf4
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1418f5540
 * tail calls:
 *   sub_1418f5540
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a1288 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x1420a1288 vtable_1420a1288 [code]
 * interface:
 *   signature: void class_1420a1288__vf4(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a1288; /* likely: a class, its layout is in types.h */

// 0x1418f5530 class_1420a1288__vf4 (5 bytes)
// likely: that there is no result (heuristic)
void class_1420a1288__vf4(struct class_1420a1288 *this)
{
    sub_1418f5540(this); return;
}
