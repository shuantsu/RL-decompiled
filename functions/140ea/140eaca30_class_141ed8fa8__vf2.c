/* class_141ed8fa8::vf2 @ 0x140eaca30
 * name: class_141ed8fa8::vf2 (vtable); C name class_141ed8fa8__vf2
 * 204 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eaca6a sub_1403a8120
 *   0x140eaca84 sub_140324820
 *   0x140eacaa3 sub_140324820
 *   0x140eacab2 class_141c13d48::class_141c13d48 (2)
 *   0x140eacacc sub_1403a6970
 *   0x140eacae4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ed8fa8 g_141ed8fa8 stored
 *   0x141ed9738 g_141ed9738 stored
 *   0x141ed9758 g_141ed9758 stored
 * class: class_141ed8fa8 (slot 2, overrides class_141c13d48::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: i64@rax class_141ed8fa8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ed8fa8; /* likely: a class, its layout is in types.h; fields used here: f0x4d8_64, f0x4e0_64, f0x4e8_64, f0x4f0_64 */

// 0x140eaca30 class_141ed8fa8__vf2 (204 bytes)
// likely: the result (heuristic)
struct class_141ed8fa8 *class_141ed8fa8__vf2(struct class_141ed8fa8 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141ed8fa8;
    this->class_141b8c788_base.vt = (void *)&g_141ed9738;
    this->class_141c13cf8_base.vt = (void *)&g_141ed9758;
    sub_1403a8120(this);
    this->f0x4f0_64 = 0;
    v1 = this->f0x4e8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x4e8_64 = 0;
    }
    this->f0x4e0_64 = 0;
    v2 = this->f0x4d8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x4d8_64 = 0;
    }
    class_141c13d48__ctor_2((struct class_141c13d48 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
