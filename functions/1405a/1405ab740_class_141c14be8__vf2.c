/* class_141c14be8::vf2 @ 0x1405ab740
 * name: class_141c14be8::vf2 (vtable); C name class_141c14be8__vf2
 * 128 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ab759 sub_1403a8120
 *   0x1405ab765 sub_1402d35a0
 *   0x1405ab778 sub_1403a8120
 *   0x1405ab780 class_141b7eaa0::class_141b7eaa0
 *   0x1405ab79a sub_1403a6970
 *   0x1405ab7ad void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7f138 g_141b7f138 stored
 *   0x141c14be8 g_141c14be8 stored
 * class: class_141c14be8 (slot 2, overrides class_141b7f138::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141c14be8 vtable_141c14be8 [code]
 * interface:
 *   signature: i64@rax class_141c14be8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c14be8; /* likely: a class, its layout is in types.h */

// 0x1405ab740 class_141c14be8__vf2 (128 bytes)
// likely: the result (heuristic)
struct class_141c14be8 *class_141c14be8__vf2(struct class_141c14be8 *this, uint8_t a2)
{
    this->vt = (void *)&g_141c14be8;
    sub_1403a8120(this);
    sub_1402d35a0((void *)this + 624);
    this->vt = (void *)&g_141b7f138;
    sub_1403a8120(this);
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
