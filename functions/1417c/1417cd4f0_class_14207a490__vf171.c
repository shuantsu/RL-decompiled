/* class_14207a490::vf171 @ 0x1417cd4f0
 * name: class_14207a490::vf171 (vtable); C name class_14207a490__vf171
 * 45 bytes, 1 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207a490 (slot 171, introduced)
 * vtable slots:
 *   slot 171 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i64@rax class_14207a490__vf171(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14207a490::vf5 at 0x1417c2f6b, through class_14207a490::vf171
 * virtual caller (likely): class_14207a490::vf5 at 0x1417c2fc1, through class_14207a490::vf171
 * virtual caller (likely): class_14207a490::vf7 at 0x1417c35c2, through class_14207a490::vf171
 * virtual caller (likely): class_14207a490::vf7 at 0x1417c362b, through class_14207a490::vf171
 * virtual caller (likely): class_14207a490::vf8 at 0x1417c3736, through class_14207a490::vf171
 * virtual caller (likely): class_14207a490::vf8 at 0x1417c379b, through class_14207a490::vf171
 * virtual caller (likely): class_14207a490::vf10 at 0x1417c476d, through class_14207a490::vf171
 * virtual caller (likely): class_14207a490::vf10 at 0x1417c47a9, through class_14207a490::vf171
 * virtual callers: 114 more (xrefs --function)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0xa48_64, f0xa50_64 */

// 0x1417cd4f0 class_14207a490__vf171 (45 bytes)
// likely: the result (heuristic)
int64_t class_14207a490__vf171(struct class_14207a490 *this)
{
    return (int64_t)(this->f0xa50_64 - this->f0xa48_64) / 24;
}
