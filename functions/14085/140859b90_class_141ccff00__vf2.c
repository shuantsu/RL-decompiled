/* class_141ccff00::vf2 @ 0x140859b90
 * name: class_141ccff00::vf2 (vtable); C name class_141ccff00__vf2
 * 136 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140859ba9 sub_1403a8120
 *   0x140859bc5 sub_140324820
 *   0x140859bd8 class_141c80d60::class_141c80d60 (4)
 *   0x140859bf2 sub_1403a6970
 *   0x140859c05 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ccff00 g_141ccff00 stored
 * class: class_141ccff00 (slot 2, overrides class_141cccf48::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ccff00 vtable_141ccff00 [code]
 * interface:
 *   signature: i64@rax class_141ccff00__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ccff00; /* likely: a class, its layout is in types.h; fields used here: f0x180_64, f0x188_64 */

// 0x140859b90 class_141ccff00__vf2 (136 bytes)
// likely: the result (heuristic)
struct class_141ccff00 *class_141ccff00__vf2(struct class_141ccff00 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141ccff00;
    sub_1403a8120(this);
    this->f0x188_64 = 0;
    v1 = this->f0x180_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x180_64 = 0;
    }
    class_141c80d60__ctor_4((struct class_141c80d60 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
