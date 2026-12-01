/* class_142010d80::vf85 @ 0x1413d1de0
 * name: class_142010d80::vf85 (vtable); C name class_142010d80__vf85
 * 23 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142010d80 (slot 85, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 85 of 0x142010d80 vtable_142010d80 [code]
 *   slot 85 of 0x142011168 vtable_142011168 [code]
 *   slot 85 of 0x142011a40 vtable_142011a40 [code]
 *   slot 85 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 85 of 0x142052d08 vtable_142052d08 [code]
 *   slot 85 of 0x142053880 vtable_142053880 [code]
 *   slot 85 of 0x142053f30 vtable_142053f30 [code]
 *   slot 85 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_142010d80__vf85(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010d80; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_64 */

// 0x1413d1de0 class_142010d80__vf85 (23 bytes)
// likely: that there is no result (heuristic)
void class_142010d80__vf85(struct class_142010d80 *this)
{
    uint64_t v1;

    v1 = this->f0xc8_64;
    if (v1 == 0) {
        return;
    }
    ((fn_t)v1)(this->f0xd0_64) /* likely */; return;
}
