/* class_141d83c60::vf19 @ 0x140c3ce00
 * name: class_141d83c60::vf19 (vtable); C name class_141d83c60__vf19
 * 52 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3ce21 ordinal_12 (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d83c60 (slot 19, overrides _purecall) [likely]
 * vtable slots:
 *   slot 19 of 0x141d83c60 vtable_141d83c60 [code]
 * interface:
 *   signature: i8@rax class_141d83c60__vf19(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d83c60; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x140c3ce00 class_141d83c60__vf19 (52 bytes)
// likely: the result (heuristic)
int8_t class_141d83c60__vf19(struct class_141d83c60 *this, uint32_t a2)
{
    uint64_t v1;
    bool v2;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = this->f0x20_64;
    shadow_1 = a2 != 0;
    v2 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be18)(v1, 0x8004667e, &shadow_1) /* likely */ == 0;
    return v2;
}
