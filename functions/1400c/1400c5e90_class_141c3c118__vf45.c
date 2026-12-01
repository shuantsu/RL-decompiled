/* class_141c3c118::vf45 @ 0x1400c5e90
 * name: class_141c3c118::vf45 (vtable); C name class_141c3c118__vf45
 * 55 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c5ed0
 * calls:
 *   0x1400c5ea7 sub_14038f5c0
 *   0x1400c5eb8 sub_14012dbb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c3c118 (slot 45, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 45 of 0x141c3c118 vtable_141c3c118 [code]
 *   slot 45 of 0x141c3c318 vtable_141c3c318 [code]
 * interface:
 *   signature: i64@rax class_141c3c118__vf45()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c3c118::vf42 at 0x1400c5f05, through class_141c3c118::vf45
 * virtual caller (likely): class_141c3c118::vf41 at 0x1400c5f45, through class_141c3c118::vf45
 */
struct s_14012dbb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1400c5e90 class_141c3c118__vf45 (55 bytes)
// likely: the result (heuristic)
struct s_14012dbb0_0 *class_141c3c118__vf45(void)
{
    struct s_14012dbb0_0 *v1;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    v1 = (struct s_14012dbb0_0 *)sub_14038f5c0(192) /* likely */;
    sub_14012dbb0(v1, 256);
    return v1;
}
