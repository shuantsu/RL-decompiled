/* class_142070dd0::vf15 @ 0x141745830
 * name: class_142070dd0::vf15 (vtable); C name class_142070dd0__vf15
 * 54 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174585b ordinal_21 (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142070dd0 (slot 15, overrides _purecall) [likely]
 * vtable slots:
 *   slot 15 of 0x142070dd0 vtable_142070dd0 [code]
 * interface:
 *   signature: void class_142070dd0__vf15(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070dd0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x141745830 class_142070dd0__vf15 (54 bytes)
// likely: that there is no result (heuristic)
void class_142070dd0__vf15(struct class_142070dd0 *this, uint8_t a2)
{
    uint64_t v1;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = this->f0x18_64;
    shadow_1 = a2 != 0;
    ((fn_t)*(uint64_u *)&g_141a4be90)(v1, 0xffff, 32, &shadow_1, 4) /* likely */;
    return;
}
