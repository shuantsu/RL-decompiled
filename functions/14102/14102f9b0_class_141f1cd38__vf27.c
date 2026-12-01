/* class_141f1cd38::vf27 @ 0x14102f9b0
 * name: class_141f1cd38::vf27 (vtable); C name class_141f1cd38__vf27
 * 48 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102f9c3 sub_14102fcb0
 *   0x14102f9d5 sub_1410302e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1cd38 (slot 27, overrides _purecall) [likely]
 * vtable slots:
 *   slot 27 of 0x141f1cd38 vtable_141f1cd38 [code]
 * interface:
 *   signature: i32@rax class_141f1cd38__vf27(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1d9b0::vf6 at 0x141049790, through class_141f1d9b0::vf27 (vf27__purecall)
 */
struct class_141f1cd38; /* likely: a class, its layout is in types.h */

// 0x14102f9b0 class_141f1cd38__vf27 (48 bytes)
// likely: the result (heuristic)
int32_t class_141f1cd38__vf27(struct class_141f1cd38 *this)
{
    uint16_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    sub_14102fcb0(this, &shadow_2, &shadow_1);
    return sub_1410302e0(this, shadow_2, shadow_1);
}
