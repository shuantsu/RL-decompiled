/* class_141d43648::vf2 @ 0x140af3870
 * name: class_141d43648::vf2 (vtable); C name class_141d43648__vf2
 * 306 bytes, 15 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af388e sub_1403a8120
 *   0x140af38a8 sub_140324820
 *   0x140af38c7 sub_140324820
 *   0x140af38e6 sub_140324820
 *   0x140af3905 sub_140324820
 *   0x140af3924 sub_140324820
 *   0x140af393d sub_1403a8120
 *   0x140af3950 sub_1403a8120
 *   0x140af3958 class_141b72ed8::class_141b72ed8 (3)
 *   0x140af3972 sub_1403a6970
 *   0x140af398a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141be18a0 g_141be18a0 stored
 *   0x141d42f98 g_141d42f98 stored
 *   0x141d43648 g_141d43648 stored
 * class: class_141d43648 (slot 2, overrides class_141d42f98::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d43648 vtable_141d43648 [code]
 * interface:
 *   signature: i64@rax class_141d43648__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d43648; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0xb0_64, f0xb8_64, f0xd8_64, f0xe0_64, f0x110_64, f0x118_64, f0x140_64, f0x148_64 */

// 0x140af3870 class_141d43648__vf2 (306 bytes)
// likely: the result (heuristic)
struct class_141d43648 *class_141d43648__vf2(struct class_141d43648 *this, uint8_t a2)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = (void *)&g_141d43648;
    sub_1403a8120(this);
    this->f0x148_64 = 0;
    v1 = this->f0x140_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x140_64 = 0;
    }
    this->f0x118_64 = 0;
    v2 = this->f0x110_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x110_64 = 0;
    }
    this->f0xe0_64 = 0;
    v3 = this->f0xd8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xd8_64 = 0;
    }
    this->f0xb8_64 = 0;
    v4 = this->f0xb0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xb0_64 = 0;
    }
    this->f0x90_64 = 0;
    v5 = this->f0x88_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x88_64 = 0;
    }
    this->vt = (void *)&g_141d42f98;
    sub_1403a8120(this);
    this->vt = (void *)&g_141be18a0;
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
