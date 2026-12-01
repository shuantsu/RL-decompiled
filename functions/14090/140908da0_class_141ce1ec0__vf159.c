/* class_141ce1ec0::vf159 @ 0x140908da0
 * name: class_141ce1ec0::vf159 (vtable); C name class_141ce1ec0__vf159
 * 51 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140908dbc sub_1408e45e0
 *   0x140908dc8 sub_1405d8640
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce1ec0 (slot 159, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 159 of 0x141ce1ec0 vtable_141ce1ec0 [code]
 *   slot 159 of 0x141ce2560 vtable_141ce2560 [code]
 *   slot 159 of 0x141ce2c00 vtable_141ce2c00 [code]
 *   slot 159 of 0x141ce32a0 vtable_141ce32a0 [code]
 *   slot 159 of 0x141ee42e0 vtable_141ee42e0 [code]
 *   slot 159 of 0x141ee4980 vtable_141ee4980 [code]
 * interface:
 *   signature: void class_141ce1ec0__vf159(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, rdi, r9, r12, r13, r14, r15, xmm0, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce1ec0; /* likely: a class, its layout is in types.h; fields used here: f0x270_64 */

struct s_1405d8640_0; /* likely: accessed elsewhere (types.h) */

// 0x140908da0 class_141ce1ec0__vf159 (51 bytes)
// likely: that there is no result (heuristic)
void class_141ce1ec0__vf159(struct class_141ce1ec0 *this, uint32_t a2)
{
    if (a2 == 0) {
        sub_1408e45e0(this->f0x270_64, 0.0, 1) /* likely */;
        sub_1405d8640(this->f0x270_64);
    }
    return;
}
