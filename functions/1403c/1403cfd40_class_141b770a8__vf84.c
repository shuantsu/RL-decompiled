/* class_141b770a8::vf84 @ 0x1403cfd40
 * name: class_141b770a8::vf84 (vtable); C name class_141b770a8__vf84
 * 41 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403cfd5b sub_1403c4d50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b770a8 (slot 84, overrides class_141a8bc00::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141b770a8 vtable_141b770a8 [code]
 * interface:
 *   signature: i64@rax class_141b770a8__vf84(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403c4d50_1; /* likely: accessed elsewhere (types.h) */

// 0x1403cfd40 class_141b770a8__vf84 (41 bytes)
// likely: the result (heuristic)
struct s_1403c4d50_1 *class_141b770a8__vf84(uint64_t a1, struct s_1403c4d50_1 *a2)
{
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    shadow_1 = 108;
    sub_1403c4d50(&shadow_1, a2);
    return a2;
}
