/* class_141bcfc80::vf2 @ 0x1404c82f0
 * name: class_141bcfc80::vf2 (vtable); C name class_141bcfc80__vf2
 * 154 bytes, 5 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c8309 sub_1403a8120
 *   0x1404c831c sub_1403a8120
 *   0x1404c832f sub_1403a8120
 *   0x1404c8342 sub_1403a8120
 *   0x1404c834a class_141bcd670::class_141bcd670
 *   0x1404c8364 sub_1403a6970
 *   0x1404c8377 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bce930 g_141bce930 stored
 *   0x141bcefa0 g_141bcefa0 stored
 *   0x141bcf948 g_141bcf948 stored
 *   0x141bcfc80 g_141bcfc80 stored
 * class: class_141bcfc80 (slot 2, overrides class_141bcf948::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141bcfc80 vtable_141bcfc80 [code]
 * interface:
 *   signature: i64@rax class_141bcfc80__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bcfc80; /* likely: a class, its layout is in types.h */

// 0x1404c82f0 class_141bcfc80__vf2 (154 bytes)
// likely: the result (heuristic)
struct class_141bcfc80 *class_141bcfc80__vf2(struct class_141bcfc80 *this, uint8_t a2)
{
    this->vt = (void *)&g_141bcfc80;
    sub_1403a8120(this);
    this->vt = (void *)&g_141bcf948;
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
