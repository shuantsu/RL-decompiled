/* class_142097438::vf61 @ 0x141895a40
 * name: class_142097438::vf61 (vtable); C name class_142097438__vf61
 * 68 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141895a5c cosf (import)
 *   0x141895a6c sinf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142097438 (slot 61, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 61 of 0x142097438 vtable_142097438 [code]
 * interface:
 *   signature: void class_142097438__vf61(i64 a0@rcx, f32 a1@xmm1, v128 a2@xmm2 (likely))  [parameters likely, at least these (a call without a summary may also read rdx, r8, r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142097438; /* likely: a class, its layout is in types.h; fields used here: f0x1a0_32, f0x1a4_32, f0x1a8_32 */

// 0x141895a40 class_142097438__vf61 (68 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void class_142097438__vf61(struct class_142097438 *this, float a2, uint128_t a3)
{
    this->f0x1a0_32 = as_u32(a2);
    this->f0x1a4_32 = (uint32_t)cosf(a3) /* likely */;
    this->f0x1a8_32 = (uint32_t)sinf(a3) /* likely */;
    return;
}
