/* class_14207a490::vf140 @ 0x1417ca3e0
 * name: class_14207a490::vf140 (vtable); C name class_14207a490__vf140
 * 47 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ca3ed sub_141773460
 *   0x1417ca3fa sub_1417734d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207a490 (slot 140, introduced)
 * vtable slots:
 *   slot 140 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i8@rax class_14207a490__vf140(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x1417ca3e0 class_14207a490__vf140 (47 bytes)
// likely: the result (heuristic)
int8_t class_14207a490__vf140(struct class_14207a490 *this)
{
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        return 0;
    }
    sub_1417734d0(this->f0x20_64);
    return 1;
}
