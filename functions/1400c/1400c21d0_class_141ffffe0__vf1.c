/* class_141ffffe0::vf1 @ 0x1400c21d0
 * name: class_141ffffe0::vf1 (vtable); C name class_141ffffe0__vf1
 * 68 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c2220
 * calls:
 *   0x1400c21eb sub_14038f5c0
 *   0x1400c21fa sub_1400c22a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ffffe0 g_141ffffe0 stored
 * class: class_141ffffe0 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141ffffe0 vtable_141ffffe0 [code]
 * interface:
 *   signature: i64@rax class_141ffffe0__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ffffe0; /* likely: a class, its layout is in types.h */

// 0x1400c21d0 class_141ffffe0__vf1 (68 bytes)
// likely: the result (heuristic)
struct class_141ffffe0 *class_141ffffe0__vf1(struct class_141ffffe0 *this)
{
    struct class_141ffffe0 *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (struct class_141ffffe0 *)sub_14038f5c0(208) /* likely */;
    sub_1400c22a0(v1, this);
    v1->vt = (void *)&g_141ffffe0;
    return v1;
}
