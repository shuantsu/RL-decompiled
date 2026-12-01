/* class_141bace08::vf134 @ 0x1404b2200
 * name: class_141bace08::vf134 (vtable); C name class_141bace08__vf134
 * 7 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bace08 (slot 134, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 134 of 0x141bace08 vtable_141bace08 [code]
 * interface:
 *   signature: i32@rax class_141bace08__vf134(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b852b0::vf92 at 0x140938551, through class_141b852b0::vf134 (vf134_Bytes)
 * virtual caller (likely): class_141b852b0::vf181 at 0x14093d0e2, through class_141b852b0::vf134 (vf134_Bytes)
 * virtual caller (likely): class_141b852b0::vf105 at 0x14093e681, through class_141b852b0::vf134 (vf134_Bytes)
 */
struct class_141bace08; /* likely: a class, its layout is in types.h; fields used here: f0x318_32 */

// 0x1404b2200 class_141bace08__vf134 (7 bytes)
// likely: the result (heuristic)
int32_t class_141bace08__vf134(struct class_141bace08 *this)
{
    return this->f0x318_32;
}
