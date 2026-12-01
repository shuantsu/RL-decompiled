/* class_141d2e8d8::vf1 @ 0x140ab9180
 * name: class_141d2e8d8::vf1 (vtable); C name class_141d2e8d8__vf1
 * 32 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab918d sub_140b16fd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d2e8d8 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 9 classes) [likely]
 * vtable slots:
 *   slot 1 of 0x141d2e8d8 vtable_141d2e8d8 [code]
 *   slot 1 of 0x141d2e958 vtable_141d2e958 [code]
 *   slot 1 of 0x141d301d8 vtable_141d301d8 [code]
 *   slot 1 of 0x141d30260 vtable_141d30260 [code]
 *   slot 1 of 0x141d302f0 vtable_141d302f0 [code]
 *   slot 1 of 0x141d39008 vtable_141d39008 [code]
 *   slot 1 of 0x141d39090 vtable_141d39090 [code]
 *   slot 1 of 0x141d39128 vtable_141d39128 [code]
 *   slot 1 of 0x141d391c0 vtable_141d391c0 [code]
 *   slot 1 of 0x141d471c0 vtable_141d471c0 [code]
 * interface:
 *   signature: void class_141d2e8d8__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2e8d8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_140b16fd0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ab9180 class_141d2e8d8__vf1 (32 bytes)
// likely: that there is no result (heuristic)
void class_141d2e8d8__vf1(struct class_141d2e8d8 *this)
{
    sub_140b16fd0(this->f0x20_64);
    this->f0x20_64 = 0;
    return;
}
