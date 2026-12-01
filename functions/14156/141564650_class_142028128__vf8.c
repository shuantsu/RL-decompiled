/* class_142028128::vf8 @ 0x141564650
 * name: class_142028128::vf8 (vtable); C name class_142028128__vf8
 * 151 bytes, 5 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141564675 sub_14163a8f0
 *   0x1415646ab sub_1415770b0
 *   0x1415646cf sub_141629470
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142028128 (slot 8, overrides sub_141629470) [likely]
 * vtable slots:
 *   slot 8 of 0x142028128 vtable_142028128 [code]
 * interface:
 *   signature: i64@rax class_142028128__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163a8f0_1; /* likely: accessed elsewhere (types.h) */

struct class_142028128; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x141564650 class_142028128__vf8 (151 bytes)
// likely: the result (heuristic)
void *class_142028128__vf8(struct class_142028128 *this, void *a2, struct s_14163a8f0_1 *a3)
{
    uint64_t v1;
    uint32_t local_18;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (*(uint8_t *)sub_14163a8f0(shadow_3, a3, &local_18) == 0) {
        sub_141629470(this, a2, a3);
        return a2;
    }
    v1 = local_18;
    if (v1 < this->f0x40_64) {
        sub_1415770b0((void *)this + 64, v1, 1, 1);
        *(uint8_t *)a2 = 1;
        return a2;
    }
    *(uint8_t *)a2 = 0;
    return a2;
}
