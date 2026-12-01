/* class_141cd8188::vf2 @ 0x1408aa500
 * name: class_141cd8188::vf2 (vtable); C name class_141cd8188__vf2
 * 145 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408aa519 sub_1403a8120
 *   0x1408aa52f sub_140324820
 *   0x1408aa549 sub_1403a8120
 *   0x1408aa551 class_141b72ed8::class_141b72ed8 (3)
 *   0x1408aa56b sub_1403a6970
 *   0x1408aa57e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cd7f00 g_141cd7f00 stored
 *   0x141cd8188 g_141cd8188 stored
 * class: class_141cd8188 (slot 2, overrides class_141cd7f00::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141cd8188 vtable_141cd8188 [code]
 * interface:
 *   signature: i64@rax class_141cd8188__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd8188; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64 */

// 0x1408aa500 class_141cd8188__vf2 (145 bytes)
// likely: the result (heuristic)
struct class_141cd8188 *class_141cd8188__vf2(struct class_141cd8188 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141cd8188;
    sub_1403a8120(this);
    this->f0x68_64 = 0;
    v1 = this->f0x60_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x60_64 = 0;
    }
    this->vt = (void *)&g_141cd7f00;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
