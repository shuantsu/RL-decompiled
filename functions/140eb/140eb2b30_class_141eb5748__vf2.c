/* class_141eb5748::vf2 @ 0x140eb2b30
 * name: class_141eb5748::vf2 (vtable); C name class_141eb5748__vf2
 * 176 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb2b4e sub_1403a8120
 *   0x140eb2b68 sub_140324820
 *   0x140eb2b87 sub_140324820
 *   0x140eb2b96 class_141e5f418::class_141e5f418 (3)
 *   0x140eb2bb0 sub_1403a6970
 *   0x140eb2bc8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141eb5748 g_141eb5748 stored
 * class: class_141eb5748 (slot 2, overrides class_141eb4e30::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141eb5748 vtable_141eb5748 [code]
 * interface:
 *   signature: i64@rax class_141eb5748__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb5748; /* likely: a class, its layout is in types.h; fields used here: f0x168_64, f0x170_64, f0x178_64, f0x180_64 */

// 0x140eb2b30 class_141eb5748__vf2 (176 bytes)
// likely: the result (heuristic)
struct class_141eb5748 *class_141eb5748__vf2(struct class_141eb5748 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141eb5748;
    sub_1403a8120(this);
    this->f0x180_64 = 0;
    v1 = this->f0x178_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x178_64 = 0;
    }
    this->f0x170_64 = 0;
    v2 = this->f0x168_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x168_64 = 0;
    }
    class_141e5f418__ctor_3((struct class_141e5f418 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
