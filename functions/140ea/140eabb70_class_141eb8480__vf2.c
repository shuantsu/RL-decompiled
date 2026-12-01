/* class_141eb8480::vf2 @ 0x140eabb70
 * name: class_141eb8480::vf2 (vtable); C name class_141eb8480__vf2
 * 207 bytes, 11 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eabb8e sub_1403a8120
 *   0x140eabba8 sub_140324820
 *   0x140eabbc7 sub_140324820
 *   0x140eabbe6 sub_140324820
 *   0x140eabbf5 class_141eb7720::class_141eb7720
 *   0x140eabc0f sub_1403a6970
 *   0x140eabc27 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141eb8480 g_141eb8480 stored
 * class: class_141eb8480 (slot 2, overrides class_141eb7dc8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141eb8480 vtable_141eb8480 [code]
 * interface:
 *   signature: i64@rax class_141eb8480__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb8480; /* likely: a class, its layout is in types.h; fields used here: f0x408_64, f0x410_64, f0x418_64, f0x420_64, f0x428_64, f0x430_64 */

// 0x140eabb70 class_141eb8480__vf2 (207 bytes)
// likely: the result (heuristic)
struct class_141eb8480 *class_141eb8480__vf2(struct class_141eb8480 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141eb8480;
    sub_1403a8120(this);
    this->f0x430_64 = 0;
    v1 = this->f0x428_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x428_64 = 0;
    }
    this->f0x420_64 = 0;
    v2 = this->f0x418_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x418_64 = 0;
    }
    this->f0x410_64 = 0;
    v3 = this->f0x408_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x408_64 = 0;
    }
    class_141eb7720__ctor((struct class_141eb7720 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
