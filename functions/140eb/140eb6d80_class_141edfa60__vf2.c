/* class_141edfa60::vf2 @ 0x140eb6d80
 * name: class_141edfa60::vf2 (vtable); C name class_141edfa60__vf2
 * 212 bytes, 9 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb6d9e sub_1403a8120
 *   0x140eb6db8 sub_140324820
 *   0x140eb6dcb sub_1402d35a0
 *   0x140eb6dd7 sub_140ea20b0
 *   0x140eb6de3 sub_140ea2040
 *   0x140eb6dfb sub_140324820
 *   0x140eb6e0a class_141e6e698::class_141e6e698
 *   0x140eb6e24 sub_1403a6970
 *   0x140eb6e3c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141edfa60 g_141edfa60 stored
 * class: class_141edfa60 (slot 2, overrides class_141e6e698::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141edfa60 vtable_141edfa60 [code]
 * interface:
 *   signature: i64@rax class_141edfa60__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141edfa60; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_64, f0x180_64, f0x188_64 */

// 0x140eb6d80 class_141edfa60__vf2 (212 bytes)
// likely: the result (heuristic)
struct class_141edfa60 *class_141edfa60__vf2(struct class_141edfa60 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141edfa60;
    sub_1403a8120(this);
    this->f0x188_64 = 0;
    v1 = this->f0x180_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x180_64 = 0;
    }
    sub_1402d35a0((void *)this + 368);
    sub_140ea20b0((void *)this + 352);
    sub_140ea2040((void *)this + 336);
    this->f0x138_64 = 0;
    v2 = this->f0x130_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x130_64 = 0;
    }
    class_141e6e698__ctor((struct class_141e6e698 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
