/* class_141bcefa0::vf2 @ 0x1404c8060
 * name: class_141bcefa0::vf2 (vtable); C name class_141bcefa0__vf2
 * 116 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c8079 sub_1403a8120
 *   0x1404c808c sub_1403a8120
 *   0x1404c8094 class_141bcd670::class_141bcd670
 *   0x1404c80ae sub_1403a6970
 *   0x1404c80c1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bce930 g_141bce930 stored
 *   0x141bcefa0 g_141bcefa0 stored
 * class: class_141bcefa0 (slot 2, overrides class_141bce930::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141bcefa0 vtable_141bcefa0 [code]
 * interface:
 *   signature: i64@rax class_141bcefa0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bcefa0; /* likely: a class, its layout is in types.h */

// 0x1404c8060 class_141bcefa0__vf2 (116 bytes)
// likely: the result (heuristic)
struct class_141bcefa0 *class_141bcefa0__vf2(struct class_141bcefa0 *this, uint8_t a2)
{
    this->vt = (void *)&g_141bcefa0;
    sub_1403a8120(this);
    this->vt = (void *)&g_141bce930;
    sub_1403a8120(this);
    class_141bcd670__ctor((struct class_141bcd670 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
