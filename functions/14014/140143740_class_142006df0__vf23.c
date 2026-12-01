/* class_142006df0::vf23 @ 0x140143740
 * name: class_142006df0::vf23 (vtable); C name class_142006df0__vf23
 * 80 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140143790
 * calls:
 *   0x14014375b sub_14038f5c0
 *   0x14014376a sub_1400fb530
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142006df0 g_142006df0 stored
 * class: class_142006df0 (slot 23, introduced)
 * vtable slots:
 *   slot 23 of 0x142006df0 vtable_142006df0 [code]
 * interface:
 *   signature: i64@rax class_142006df0__vf23(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142006df0; /* likely: a class, its layout is in types.h; fields used here: f0x90_32 */

// 0x140143740 class_142006df0__vf23 (80 bytes)
// likely: the result (heuristic)
struct class_142006df0 *class_142006df0__vf23(struct class_142006df0 *this)
{
    struct class_142006df0 *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (struct class_142006df0 *)sub_14038f5c0(152) /* likely */;
    sub_1400fb530(v1, this);
    v1->vt = (void *)&g_142006df0;
    v1->f0x90_32 = this->f0x90_32;
    return v1;
}
