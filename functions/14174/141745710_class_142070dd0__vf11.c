/* class_142070dd0::vf11 @ 0x141745710
 * name: class_142070dd0::vf11 (vtable); C name class_142070dd0__vf11
 * 69 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141745734 ordinal_8 (import)
 *   0x141745740 ordinal_9 (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142070dd0 (slot 11, overrides _purecall) [likely]
 * vtable slots:
 *   slot 11 of 0x142070dd0 vtable_142070dd0 [code]
 * interface:
 *   signature: void class_142070dd0__vf11(i64 a0@rcx, i16 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070dd0; /* likely: a class, its layout is in types.h; fields used here: f0x8_16, f0x8_64, f0xa_16, f0xc_32, f0x10_64 */

// 0x141745710 class_142070dd0__vf11 (69 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_142070dd0__vf11(struct class_142070dd0 *this, uint16_t a2)
{
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x8_16 = 2;
    this->f0xc_32 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be38)(0) /* likely */;
    this->f0xa_16 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(a2) /* likely */;
    return;
}
