/* class_141cd8eb8::vf78 @ 0x1408c6950
 * name: class_141cd8eb8::vf78 (vtable); C name class_141cd8eb8__vf78
 * 93 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c6963 sub_1405ecee0
 *   0x1408c699d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141cd8eb8 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141cd8eb8 vtable_141cd8eb8 [code]
 * interface:
 *   signature: void class_141cd8eb8__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd8eb8; /* likely: a class, its layout is in types.h; fields used here: f0x74_32 */

struct s_1405ecee0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408c6950 class_141cd8eb8__vf78 (93 bytes)
// likely: that there is no result (heuristic)
void class_141cd8eb8__vf78(struct class_141cd8eb8 *this, struct s_1405ecee0_0 *a2)
{
    float v1, v2;
    uint32_t local_18;

    v1 = as_f32((uint32_t)sub_1405ecee0(a2));
    if (!(v1 > 0.0f)) {
        v2 = 0.0f;
    } else {
        v2 = 1.0f / v1 * this->f0x74_f32;
    }
    local_18 = as_u32(v2);
    AK__TempAlloc__DumpTempAllocsToFile();
    return;
}
