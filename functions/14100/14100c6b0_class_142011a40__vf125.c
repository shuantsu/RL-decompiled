/* class_142011a40::vf125 @ 0x14100c6b0
 * name: class_142011a40::vf125 (vtable); C name class_142011a40__vf125
 * 8 bytes, 1 blocks, 2 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142011a40 (slot 125, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 125 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: i64@rax class_142011a40__vf125(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142011168::vf65 at 0x1413d3321, through class_142011168::vf125 (vf125_Bytes)
 * virtual caller (likely): class_142011a40::vf65 at 0x1413e994e, through class_142011a40::vf125 (vf125_Bytes)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x138_64 */

// 0x14100c6b0 class_142011a40__vf125 (8 bytes)
// likely: the result (heuristic)
uint64_t class_142011a40__vf125(struct class_142011a40 *this)
{
    return this->f0x138_64;
}
