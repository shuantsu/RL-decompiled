/* class_14204e450::vf11 @ 0x141605e60
 * name: class_14204e450::vf11 (vtable); C name class_14204e450__vf11
 * 185 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141605e77 class_142036b00::vf11
 *   0x141605e8f sub_141626760
 *   0x141605eb1 sub_141626760
 *   0x141605ed3 sub_1416257c0
 *   0x141605ef9 sub_1416257c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14204e450 (slot 11, overrides class_142036b00::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x14204e450 vtable_14204e450 [code]
 * interface:
 *   signature: void class_14204e450__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct class_14204e450; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x64_32, f0x68_64, f0x70_64 */

// 0x141605e60 class_14204e450__vf11 (185 bytes)
// likely: that there is no result (heuristic)
void class_14204e450__vf11(struct class_14204e450 *this, uint32_t a2, struct s_141625d40_0 *a3)
{
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    class_142036b00__vf11((struct class_142036b00 *)this, a2, a3);
    if (a2 >= 4) {
        sub_141626760((void *)a3 + 96, shadow_1, shadow_3);
        this->f0x60_32 = *(uint32_u *)shadow_3;
    }
    if (a2 >= 5) {
        sub_141626760((void *)a3 + 128, shadow_1, shadow_3);
        this->f0x64_32 = *(uint32_u *)shadow_3;
    }
    if (a2 >= 6) {
        sub_1416257c0((void *)a3 + 160, shadow_1, shadow_3);
        this->f0x68_64 = *(uint64_u *)shadow_3;
    }
    if (a2 >= 7) {
        sub_1416257c0((void *)a3 + 192, shadow_1, shadow_3);
        this->f0x70_64 = *(uint64_u *)shadow_3;
    }
    return;
}
