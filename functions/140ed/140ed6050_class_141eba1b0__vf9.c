/* class_141eba1b0::vf9 @ 0x140ed6050
 * name: class_141eba1b0::vf9 (vtable); C name class_141eba1b0__vf9
 * 42 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ed6059 class_141b7eaa0::vf9
 *   0x140ed606f sub_14030d350
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425166a0 g_1425166a0 arg
 * class: class_141eba1b0 (slot 9, overrides class_141b7eaa0::vf9) [likely]
 * vtable slots:
 *   slot 9 of 0x141eba1b0 vtable_141eba1b0 [code]
 * interface:
 *   signature: i32@rax class_141eba1b0__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eba1b0; /* likely: a class, its layout is in types.h */

// 0x140ed6050 class_141eba1b0__vf9 (42 bytes)
// likely: the result (heuristic)
int32_t class_141eba1b0__vf9(struct class_141eba1b0 *this)
{
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    class_141b7eaa0__vf9((struct class_141b7eaa0 *)this);
    shadow_0 = (uint64_t)this;
    return sub_14030d350(&g_1425166a0, &shadow_0);
}
