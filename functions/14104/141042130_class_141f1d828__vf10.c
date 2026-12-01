/* class_141f1d828::vf10 @ 0x141042130
 * name: class_141f1d828::vf10 (vtable); C name class_141f1d828__vf10
 * 71 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141042146 sub_14104adf0
 *   0x141042158 sub_14100c6e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1d828 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x141f1d828 vtable_141f1d828 [code]
 * interface:
 *   signature: i32@rax class_141f1d828__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1d828; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14104adf0_0; /* likely: accessed elsewhere (types.h) */

struct s_14100c6e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141042130 class_141f1d828__vf10 (71 bytes)
// likely: the result (heuristic)
int32_t class_141f1d828__vf10(struct class_141f1d828 *this, void *a2)
{
    struct s_14100c6e0_0 *v1;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint8_t *)a2 = 0;
    *(uint32_u *)a2 = *(uint32_u *)a2 & 0xff;
    v1 = (struct s_14100c6e0_0 *)sub_14104adf0(this->f0x20_64);
    if (v1 == NULL) {
        return 2;
    }
    *(uint32_u *)a2 = *(uint32_u *)sub_14100c6e0(v1, shadow_0);
    return 1;
}
