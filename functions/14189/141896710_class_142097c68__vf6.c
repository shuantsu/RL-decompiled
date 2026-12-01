/* class_142097c68::vf6 @ 0x141896710
 * name: class_142097c68::vf6 (vtable); C name class_142097c68__vf6
 * 32 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141896719 class_142093a48::vf98
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142097c68 (slot 6, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 6 of 0x142097c68 vtable_142097c68 [code]
 * interface:
 *   signature: void class_142097c68__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142097c68; /* likely: a class, its layout is in types.h */

struct s_1418701c0_1; /* likely: accessed elsewhere (types.h) */

// 0x141896710 class_142097c68__vf6 (32 bytes)
// likely: that there is no result (heuristic)
void class_142097c68__vf6(struct class_142097c68 *this, struct s_1418701c0_1 *a2)
{
    class_142093a48__vf98((struct class_142093a48 *)this, a2);
    this->vt->vf119(this) /* likely */; return;
}
