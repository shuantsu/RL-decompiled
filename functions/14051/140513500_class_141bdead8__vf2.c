/* class_141bdead8::vf2 @ 0x140513500
 * name: class_141bdead8::vf2 (vtable); C name class_141bdead8__vf2
 * 136 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140513519 sub_1403a8120
 *   0x140513535 sub_140324820
 *   0x140513548 class_141bab1c8::class_141bab1c8
 *   0x140513562 sub_1403a6970
 *   0x140513575 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bdead8 g_141bdead8 stored
 * class: class_141bdead8 (slot 2, overrides class_141bab880::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141bdead8 vtable_141bdead8 [code]
 * interface:
 *   signature: i64@rax class_141bdead8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bdead8; /* likely: a class, its layout is in types.h; fields used here: f0x2a8_64, f0x2b0_64 */

// 0x140513500 class_141bdead8__vf2 (136 bytes)
// likely: the result (heuristic)
struct class_141bdead8 *class_141bdead8__vf2(struct class_141bdead8 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141bdead8;
    sub_1403a8120(this);
    this->f0x2b0_64 = 0;
    v1 = this->f0x2a8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x2a8_64 = 0;
    }
    class_141bab1c8__ctor((struct class_141bab1c8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
