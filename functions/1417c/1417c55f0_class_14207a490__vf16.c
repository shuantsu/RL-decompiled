/* class_14207a490::vf16 @ 0x1417c55f0
 * name: class_14207a490::vf16 (vtable); C name class_14207a490__vf16
 * 19 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207a490 (slot 16, introduced)
 * vtable slots:
 *   slot 16 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i64@rax class_14207a490__vf16(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x560_64, f0x568_64 */

// 0x1417c55f0 class_14207a490__vf16 (19 bytes)
// likely: the result (heuristic)
uint64_t class_14207a490__vf16(struct class_14207a490 *this)
{
    return (int64_t)(this->f0x568_64 - this->f0x560_64) >> 3;
}
