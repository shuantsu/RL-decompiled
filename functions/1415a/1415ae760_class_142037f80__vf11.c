/* class_142037f80::vf11 @ 0x1415ae760
 * name: class_142037f80::vf11 (vtable); C name class_142037f80__vf11
 * 67 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ae777 class_142036b00::vf11
 *   0x1415ae78e sub_141625d40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142037f80 (slot 11, overrides class_142036b00::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x142037f80 vtable_142037f80 [code]
 * interface:
 *   signature: void class_142037f80__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct class_142037f80; /* likely: a class, its layout is in types.h */

// 0x1415ae760 class_142037f80__vf11 (67 bytes)
// likely: that there is no result (heuristic)
void class_142037f80__vf11(struct class_142037f80 *this, uint32_t a2, struct s_141625d40_0 *a3)
{
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    class_142036b00__vf11((struct class_142036b00 *)this, a2, a3);
    if (a2 >= 4) {
        sub_141625d40((void *)a3 + 96, shadow_1, (void *)this + 104);
    }
    return;
}
