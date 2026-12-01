/* class_1420060f0::vf23 @ 0x1400fb830
 * name: class_1420060f0::vf23 (vtable); C name class_1420060f0__vf23
 * 106 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400fb8a0
 * calls:
 *   0x1400fb84b sub_14038f5c0
 *   0x1400fb85a sub_1400fb530
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420060f0 g_1420060f0 stored
 * class: class_1420060f0 (slot 23, overrides class_142006df0::vf23) [likely]
 * vtable slots:
 *   slot 23 of 0x1420060f0 vtable_1420060f0 [code]
 * interface:
 *   signature: i64@rax class_1420060f0__vf23(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420060f0; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x98_64, f0xa0_32 */

// 0x1400fb830 class_1420060f0__vf23 (106 bytes)
// likely: the result (heuristic)
struct class_1420060f0 *class_1420060f0__vf23(struct class_1420060f0 *this)
{
    struct class_1420060f0 *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (struct class_1420060f0 *)sub_14038f5c0(168) /* likely */;
    sub_1400fb530(v1, this);
    v1->f0x90_32 = this->f0x90_32;
    v1->vt = (void *)&g_1420060f0;
    v1->f0xa0_32 = this->f0xa0_32;
    v1->f0x98_64 = this->f0x98_64;
    return v1;
}
