/* class_141d83c60::vf18 @ 0x140c1f660
 * name: class_141d83c60::vf18 (vtable); C name class_141d83c60__vf18
 * 52 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1f685 ordinal_5 (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d83c60 (slot 18, overrides _purecall) [likely]
 * vtable slots:
 *   slot 18 of 0x141d83c60 vtable_141d83c60 [code]
 * interface:
 *   signature: i64@rax class_141d83c60__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d83c60; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x140c1f660 class_141d83c60__vf18 (52 bytes)
// likely: the result (heuristic)
void *class_141d83c60__vf18(struct class_141d83c60 *this, void *a2)
{
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 16;
    *(uint128_u *)a2 = 0;
    *(uint16_u *)a2 = 2;
    ((fn_t)*(uint64_u *)&g_141a4be20)(this->f0x20_64, a2, &shadow_0) /* likely */;
    return a2;
}
