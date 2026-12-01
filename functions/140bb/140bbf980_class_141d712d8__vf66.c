/* class_141d712d8::vf66 @ 0x140bbf980
 * name: class_141d712d8::vf66 (vtable); C name class_141d712d8__vf66
 * 62 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbf997 sub_1403c7b60
 *   0x140bbf9a3 sub_1403c7b60
 * tail calls:
 *   sub_1403c7b60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d712d8 (slot 66, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 66 of 0x141d712d8 vtable_141d712d8 [code]
 * interface:
 *   signature: void class_141d712d8__vf66(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d712d8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_64 */

struct s_1403c7b60_1; /* likely: accessed elsewhere (types.h) */

// 0x140bbf980 class_141d712d8__vf66 (62 bytes)
// likely: that there is no result (heuristic)
void class_141d712d8__vf66(struct class_141d712d8 *this, struct s_1402e5da0_0 *a2)
{
    sub_1403c7b60(a2, this->f0x60_64);
    sub_1403c7b60(a2, this->f0x68_64);
    sub_1403c7b60(a2, this->f0x70_64); return;
}
