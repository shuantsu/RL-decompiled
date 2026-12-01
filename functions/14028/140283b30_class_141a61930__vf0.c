/* class_141a61930::vf0 @ 0x140283b30
 * name: class_141a61930::vf0 (vtable); C name class_141a61930__vf0
 * 146 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140283b59 sub_1402c4290
 *   0x140283b75 class_141a60c50::class_141a60c50 (3)
 *   0x140283b89 sub_1402c4290
 *   0x140283baa void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a61930 (slot 0, overrides class_141a61ca0::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x141a61930 vtable_141a61930 [code]
 * interface:
 *   signature: i64@rax class_141a61930__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61930; /* likely: a class, its layout is in types.h; fields used here: f0x7c_64, f0x88_64, f0x90_8 */

// 0x140283b30 class_141a61930__vf0 (146 bytes)
// likely: the result (heuristic)
struct class_141a61930 *class_141a61930__vf0(struct class_141a61930 *this, uint8_t a2)
{
    uint64_t v1;

    v1 = this->f0x88_64;
    if (v1 != 0 && this->f0x90_8 != 0) {
        sub_1402c4290(v1);
    }
    this->f0x90_8 = 1;
    this->f0x88_64 = 0;
    this->f0x7c_64 = 0;
    class_141a60c50__ctor_3((struct class_141a60c50 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1402c4290(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
