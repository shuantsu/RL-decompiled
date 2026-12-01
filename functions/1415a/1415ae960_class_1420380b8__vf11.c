/* class_1420380b8::vf11 @ 0x1415ae960
 * name: class_1420380b8::vf11 (vtable); C name class_1420380b8__vf11
 * 93 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ae977 class_142036b00::vf11
 *   0x1415ae98e sub_141625d40
 *   0x1415ae9a8 sub_141625d40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420380b8 (slot 11, overrides class_142036b00::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x1420380b8 vtable_1420380b8 [code]
 * interface:
 *   signature: void class_1420380b8__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct class_1420380b8; /* likely: a class, its layout is in types.h */

// 0x1415ae960 class_1420380b8__vf11 (93 bytes)
// likely: that there is no result (heuristic)
void class_1420380b8__vf11(struct class_1420380b8 *this, uint32_t a2, struct s_141625d40_0 *a3)
{
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    class_142036b00__vf11((struct class_142036b00 *)this, a2, a3);
    if (a2 >= 4) {
        sub_141625d40((void *)a3 + 96, shadow_1, (void *)this + 96);
    }
    if (a2 >= 5) {
        sub_141625d40((void *)a3 + 128, shadow_1, (void *)this + 104);
    }
    return;
}
