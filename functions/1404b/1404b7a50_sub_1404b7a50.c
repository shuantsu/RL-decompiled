/* sub_1404b7a50 @ 0x1404b7a50
 * 34 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b7a5c (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8be28 (slot 24, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 10 classes) [likely]
 * class: class_141b8be28 (slot 45, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 24 of 0x141b8be28 vtable_141b8be28 [code]
 *   slot 45 of 0x141b8be28 vtable_141b8be28 [code]
 *   slot 24 of 0x141b8d2e8 vtable_141b8d2e8 [code]
 *   slot 45 of 0x141b8d2e8 vtable_141b8d2e8 [code]
 *   slot 24 of 0x141b8d640 vtable_141b8d640 [code]
 *   slot 45 of 0x141b8d640 vtable_141b8d640 [code]
 *   slot 24 of 0x141bdf670 vtable_141bdf670 [code]
 *   slot 45 of 0x141bdf670 vtable_141bdf670 [code]
 *   slot 24 of 0x141bdf9d8 vtable_141bdf9d8 [code]
 *   slot 45 of 0x141bdf9d8 vtable_141bdf9d8 [code]
 *   slot 24 of 0x141bfe6b0 vtable_141bfe6b0 [code]
 *   slot 45 of 0x141bfe6b0 vtable_141bfe6b0 [code]
 *   slot 24 of 0x141bfea18 vtable_141bfea18 [code]
 *   slot 45 of 0x141bfea18 vtable_141bfea18 [code]
 *   slot 24 of 0x141bfed80 vtable_141bfed80 [code]
 *   slot 45 of 0x141bfed80 vtable_141bfed80 [code]
 * interface:
 *   signature: void sub_1404b7a50(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8be28; /* likely: a class, its layout is in types.h; fields used here: f0x160_32 */

// 0x1404b7a50 sub_1404b7a50 (34 bytes)
// likely: that there is no result (heuristic)
void sub_1404b7a50(struct class_141b8be28 *this)
{
    this->vt->vf98(this) /* likely */;
    this->f0x160_32 = this->f0x160_32 & 0xfffff7ff;
    return;
}
