/* class_142098088::vf8 @ 0x141897140
 * name: class_142098088::vf8 (vtable); C name class_142098088__vf8
 * 32 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141897149 class_142093a48::vf98
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142098088 (slot 8, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 8 of 0x142098088 vtable_142098088 [code]
 * interface:
 *   signature: void class_142098088__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142098088; /* likely: a class, its layout is in types.h */

struct s_1418701c0_1; /* likely: accessed elsewhere (types.h) */

// 0x141897140 class_142098088__vf8 (32 bytes)
// likely: that there is no result (heuristic)
void class_142098088__vf8(struct class_142098088 *this, struct s_1418701c0_1 *a2)
{
    class_142093a48__vf98((struct class_142093a48 *)this, a2);
    this->vt->vf119(this) /* likely */; return;
}
