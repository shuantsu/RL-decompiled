/* sub_1410582b0 @ 0x1410582b0
 * 95 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410582d5 (indirect)
 *   0x1410582f3 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1f360 (slot 4, overrides _purecall) [likely]
 * class: class_141f1f360 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x141f1f360 vtable_141f1f360 [code]
 *   slot 5 of 0x141f1f360 vtable_141f1f360 [code]
 * interface:
 *   signature: i32@rax sub_1410582b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14109d4e0 at 0x14109d62a, through class_141f1f360::vf5 (vf5__purecall)
 */
struct class_141f1f360; /* likely: a class, its layout is in types.h */

// 0x1410582b0 sub_1410582b0 (95 bytes)
// likely: the result (heuristic)
int32_t sub_1410582b0(struct class_141f1f360 *this, void *a2)
{
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if ((uint8_t)VCALL(a2, 0)(a2, (void *)this + 8, 1, shadow_0) /* likely */ != 0) {
        if ((uint8_t)VCALL(a2, 0)(a2, (void *)this + 10, 2, shadow_0) /* likely */ != 0) {
            return 1;
        }
    }
    return 2;
}
