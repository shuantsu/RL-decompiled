/* class_141eb5138::vf2 @ 0x140eb3b80
 * name: class_141eb5138::vf2 (vtable); C name class_141eb5138__vf2
 * 154 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb3b99 sub_1403a8120
 *   0x140eb3bb5 sub_140324820
 *   0x140eb3bd2 sub_1403a8120
 *   0x140eb3bda class_141e5f418::class_141e5f418 (3)
 *   0x140eb3bf4 sub_1403a6970
 *   0x140eb3c07 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141eb4e30 g_141eb4e30 stored
 *   0x141eb5138 g_141eb5138 stored
 * class: class_141eb5138 (slot 2, overrides class_141eb4e30::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141eb5138 vtable_141eb5138 [code]
 * interface:
 *   signature: i64@rax class_141eb5138__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb5138; /* likely: a class, its layout is in types.h; fields used here: f0x198_64, f0x1a0_64 */

// 0x140eb3b80 class_141eb5138__vf2 (154 bytes)
// likely: the result (heuristic)
struct class_141eb5138 *class_141eb5138__vf2(struct class_141eb5138 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141eb5138;
    sub_1403a8120(this);
    this->f0x1a0_64 = 0;
    v1 = this->f0x198_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x198_64 = 0;
    }
    this->vt = (void *)&g_141eb4e30;
    sub_1403a8120(this);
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
