/* class_141c0f050::vf2 @ 0x1405aaf90
 * name: class_141c0f050::vf2 (vtable); C name class_141c0f050__vf2
 * 116 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405aafa9 sub_1403a8120
 *   0x1405aafbc sub_1403a8120
 *   0x1405aafc4 class_141bab1c8::class_141bab1c8
 *   0x1405aafde sub_1403a6970
 *   0x1405aaff1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c0e998 g_141c0e998 stored
 *   0x141c0f050 g_141c0f050 stored
 * class: class_141c0f050 (slot 2, overrides class_141c0e998::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141c0f050 vtable_141c0f050 [code]
 * interface:
 *   signature: i64@rax class_141c0f050__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c0f050; /* likely: a class, its layout is in types.h */

// 0x1405aaf90 class_141c0f050__vf2 (116 bytes)
// likely: the result (heuristic)
struct class_141c0f050 *class_141c0f050__vf2(struct class_141c0f050 *this, uint8_t a2)
{
    this->vt = (void *)&g_141c0f050;
    sub_1403a8120(this);
    this->vt = (void *)&g_141c0e998;
    sub_1403a8120(this);
    class_141bab1c8__ctor((struct class_141bab1c8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
