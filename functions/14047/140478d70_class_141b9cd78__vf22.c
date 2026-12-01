/* class_141b9cd78::vf22 @ 0x140478d70
 * name: class_141b9cd78::vf22 (vtable); C name class_141b9cd78__vf22
 * 23 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b9cd78 (slot 22, overrides _purecall; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 22 of 0x141b9cd78 vtable_141b9cd78 [code]
 *   slot 22 of 0x141b9ff60 vtable_141b9ff60 [code]
 *   slot 22 of 0x141ba6ed0 vtable_141ba6ed0 [code]
 *   slot 22 of 0x141bad690 vtable_141bad690 [code]
 *   slot 22 of 0x141c01a28 vtable_141c01a28 [code]
 *   slot 22 of 0x141c7cda0 vtable_141c7cda0 [code]
 *   slot 22 of 0x141c7ceb0 vtable_141c7ceb0 [code]
 *   slot 22 of 0x141c7cfc0 vtable_141c7cfc0 [code]
 * interface:
 *   signature: i32@rax class_141b9cd78__vf22(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9cd78; /* likely: a class, its layout is in types.h; fields used here: f0xa4_32, f0x11c_32 */

// 0x140478d70 class_141b9cd78__vf22 (23 bytes)
// likely: the result (heuristic)
int32_t class_141b9cd78__vf22(struct class_141b9cd78 *this)
{
    return ((uint64_t)(uint32_t)(this->f0xa4_32 + ((uint64_t)this->f0x11c_32 << 3)) << 3) + 368;
}
