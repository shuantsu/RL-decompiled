/* class_141bcffb8::vf2 @ 0x1404c8490
 * name: class_141bcffb8::vf2 (vtable); C name class_141bcffb8__vf2
 * 135 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c84a9 sub_1403a8120
 *   0x1404c84bc sub_1403a8120
 *   0x1404c84cf sub_1403a8120
 *   0x1404c84d7 class_141bcd670::class_141bcd670
 *   0x1404c84f1 sub_1403a6970
 *   0x1404c8504 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bce930 g_141bce930 stored
 *   0x141bcefa0 g_141bcefa0 stored
 *   0x141bcffb8 g_141bcffb8 stored
 * class: class_141bcffb8 (slot 2, overrides class_141bcefa0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141bcffb8 vtable_141bcffb8 [code]
 * interface:
 *   signature: i64@rax class_141bcffb8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bcffb8; /* likely: a class, its layout is in types.h */

// 0x1404c8490 class_141bcffb8__vf2 (135 bytes)
// likely: the result (heuristic)
struct class_141bcffb8 *class_141bcffb8__vf2(struct class_141bcffb8 *this, uint8_t a2)
{
    this->vt = (void *)&g_141bcffb8;
    sub_1403a8120(this);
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
