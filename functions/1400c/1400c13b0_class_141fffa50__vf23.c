/* class_141fffa50::vf23 @ 0x1400c13b0
 * name: class_141fffa50::vf23 (vtable); C name class_141fffa50__vf23
 * 58 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c13f0
 * calls:
 *   0x1400c13cb sub_14038f5c0
 *   0x1400c13da class_141fffa50::class_141fffa50 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141fffa50 (slot 23, overrides class_141fff970::vf23) [likely]
 * vtable slots:
 *   slot 23 of 0x141fffa50 vtable_141fffa50 [code]
 * interface:
 *   signature: i64@rax class_141fffa50__vf23(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fffa50; /* likely: a class, its layout is in types.h */

// 0x1400c13b0 class_141fffa50__vf23 (58 bytes)
// likely: the result (heuristic)
struct class_141fffa50 *class_141fffa50__vf23(struct class_141fffa50 *this)
{
    struct class_141fffa50 *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (struct class_141fffa50 *)sub_14038f5c0(248) /* likely */;
    class_141fffa50__ctor_2(v1, this);
    return v1;
}
