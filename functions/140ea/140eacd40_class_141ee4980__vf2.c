/* class_141ee4980::vf2 @ 0x140eacd40
 * name: class_141ee4980::vf2 (vtable); C name class_141ee4980__vf2
 * 176 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eacd5e sub_1403a8120
 *   0x140eacd78 sub_140324820
 *   0x140eacd97 sub_140324820
 *   0x140eacda6 class_141ce2c00::class_141ce2c00
 *   0x140eacdc0 sub_1403a6970
 *   0x140eacdd8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ee4980 g_141ee4980 stored
 * class: class_141ee4980 (slot 2, overrides class_141ce32a0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ee4980 vtable_141ee4980 [code]
 * interface:
 *   signature: i64@rax class_141ee4980__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee4980; /* likely: a class, its layout is in types.h; fields used here: f0x3b0_64, f0x3b8_64, f0x3c8_64, f0x3d0_64 */

// 0x140eacd40 class_141ee4980__vf2 (176 bytes)
// likely: the result (heuristic)
struct class_141ee4980 *class_141ee4980__vf2(struct class_141ee4980 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141ee4980;
    sub_1403a8120(this);
    this->f0x3d0_64 = 0;
    v1 = this->f0x3c8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x3c8_64 = 0;
    }
    this->f0x3b8_64 = 0;
    v2 = this->f0x3b0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x3b0_64 = 0;
    }
    class_141ce2c00__ctor((struct class_141ce2c00 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
