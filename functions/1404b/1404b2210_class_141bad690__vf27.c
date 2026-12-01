/* class_141bad690::vf27 @ 0x1404b2210
 * name: class_141bad690::vf27 (vtable); C name class_141bad690__vf27
 * 15 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bad690 (slot 27, overrides sub_140278d90) [likely]
 * vtable slots:
 *   slot 27 of 0x141bad690 vtable_141bad690 [code]
 * interface:
 *   signature: i64@rax class_141bad690__vf27(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b9cd78::vf5 at 0x14092f281, through class_141b9cd78::vf27
 * virtual caller (likely): class_141b9cd78::vf9 at 0x140935b74, through class_141b9cd78::vf27
 * virtual caller (likely): class_141b9cd78::vf8 at 0x1409371e2, through class_141b9cd78::vf27
 */
struct class_141bad690; /* likely: a class, its layout is in types.h; fields used here: f0x170_64 */

// 0x1404b2210 class_141bad690__vf27 (15 bytes)
// likely: the result (heuristic)
uint64_t class_141bad690__vf27(struct class_141bad690 *this, int32_t a2)
{
    return ((int64_t)a2 << 6) + this->f0x170_64;
}
