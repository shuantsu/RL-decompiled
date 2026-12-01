/* class_141d83c60::vf23 @ 0x140c3cd60
 * name: class_141d83c60::vf23 (vtable); C name class_141d83c60__vf23
 * 63 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3cd8b ordinal_21 (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d83c60 (slot 23, overrides _purecall) [likely]
 * vtable slots:
 *   slot 23 of 0x141d83c60 vtable_141d83c60 [code]
 * interface:
 *   signature: i8@rax class_141d83c60__vf23(i64 a0@rcx, i16 a1@rdx, i16 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d83c60; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x140c3cd60 class_141d83c60__vf23 (63 bytes)
// likely: the result (heuristic)
int8_t class_141d83c60__vf23(struct class_141d83c60 *this, uint16_t a2, uint16_t a3)
{
    uint64_t v1;
    bool v2;
    uint16_t shadow_1; // in the caller's frame: entry sp + 16
    uint16_t shadow_1_2; // in the caller's frame: entry sp + 18

    v1 = this->f0x20_64;
    shadow_1 = a2;
    shadow_1_2 = a3;
    v2 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be90)(v1, 0xffff, 128, &shadow_1, 4) /* likely */ == 0;
    return v2;
}
