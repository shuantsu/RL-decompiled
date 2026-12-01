/* class_141bc1ad8::vf24 @ 0x1404e9050
 * name: class_141bc1ad8::vf24 (vtable); C name class_141bc1ad8__vf24
 * 61 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e9078 sub_1403e2db0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bc1ad8 (slot 24, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 24 of 0x141bc1ad8 vtable_141bc1ad8 [code]
 * interface:
 *   signature: void class_141bc1ad8__vf24(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc1ad8; /* likely: a class, its layout is in types.h; fields used here: f0x118_32, f0x11c_32, f0x120_32, f0x124_32 */

struct s_1403e2db0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404e9050 class_141bc1ad8__vf24 (61 bytes)
// likely: that there is no result (heuristic)
void class_141bc1ad8__vf24(struct class_141bc1ad8 *this)
{
    uint8_t local_18[16];

    if ((this->f0x124_32 | this->f0x120_32 | this->f0x11c_32 | this->f0x118_32) == 0) {
        *(uint128_u *)&this->f0x118_32 = *(uint128_u *)sub_1403e2db0(local_18);
    }
    return;
}
