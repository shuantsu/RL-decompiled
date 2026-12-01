/* class_141cc3c48::vf2 @ 0x140856770
 * name: class_141cc3c48::vf2 (vtable); C name class_141cc3c48__vf2
 * 116 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140856789 sub_1403a8120
 *   0x14085679c sub_1403a8120
 *   0x1408567a4 class_141c80d60::class_141c80d60
 *   0x1408567be sub_1403a6970
 *   0x1408567d1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cc21c8 g_141cc21c8 stored
 *   0x141cc3c48 g_141cc3c48 stored
 * class: class_141cc3c48 (slot 2, overrides class_141cc21c8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141cc3c48 vtable_141cc3c48 [code]
 * interface:
 *   signature: i64@rax class_141cc3c48__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc3c48; /* likely: a class, its layout is in types.h */

// 0x140856770 class_141cc3c48__vf2 (116 bytes)
// likely: the result (heuristic)
struct class_141cc3c48 *class_141cc3c48__vf2(struct class_141cc3c48 *this, uint8_t a2)
{
    this->vt = (void *)&g_141cc3c48;
    sub_1403a8120(this);
    this->vt = (void *)&g_141cc21c8;
    sub_1403a8120(this);
    class_141c80d60__ctor((struct class_141c80d60 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
