/* class_141eb9b08::vf2 @ 0x140eabe40
 * name: class_141eb9b08::vf2 (vtable); C name class_141eb9b08__vf2
 * 179 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eabe59 sub_1403a8120
 *   0x140eabe65 sub_140468500
 *   0x140eabe71 sub_140468500
 *   0x140eabe84 sub_1403a8120
 *   0x140eabea0 sub_140324820
 *   0x140eabeb3 class_141e5f708::class_141e5f708
 *   0x140eabecd sub_1403a6970
 *   0x140eabee0 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141eb7720 g_141eb7720 stored
 *   0x141eb9b08 g_141eb9b08 stored
 * class: class_141eb9b08 (slot 2, overrides class_141eb7720::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141eb9b08 vtable_141eb9b08 [code]
 * interface:
 *   signature: i64@rax class_141eb9b08__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb9b08; /* likely: a class, its layout is in types.h; fields used here: f0x360_64, f0x368_64 */

// 0x140eabe40 class_141eb9b08__vf2 (179 bytes)
// likely: the result (heuristic)
struct class_141eb9b08 *class_141eb9b08__vf2(struct class_141eb9b08 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141eb9b08;
    sub_1403a8120(this);
    sub_140468500((void *)this + 944);
    sub_140468500((void *)this + 928);
    this->vt = (void *)&g_141eb7720;
    sub_1403a8120(this);
    this->f0x368_64 = 0;
    v1 = this->f0x360_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x360_64 = 0;
    }
    class_141e5f708__ctor((struct class_141e5f708 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
