/* class_141c4b9c0::vf3 @ 0x14063d990
 * name: class_141c4b9c0::vf3 (vtable); C name class_141c4b9c0__vf3
 * 7 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c4b9c0 (slot 3, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 3 of 0x141c4b9c0 vtable_141c4b9c0 [code]
 *   slot 3 of 0x141c4ef18 vtable_141c4ef18 [code]
 *   slot 3 of 0x141e422a8 vtable_141e422a8 [code]
 * interface:
 *   signature: i32@rax class_141c4b9c0__vf3(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c4b9c0::vf39 at 0x14063cea4, through class_141c4b9c0::vf3 (vf3__purecall)
 * virtual caller (likely): class_141e42290::vf17_off8 at 0x140dc59ba, through class_141c4b9c0::vf3 (vf3__purecall)
 * virtual caller (likely): class_141e42290::vf16_off8 at 0x140dcfdac, through class_141c4b9c0::vf3 (vf3__purecall)
 */
struct class_141c4b9c0; /* likely: a class, its layout is in types.h; fields used here: f0xac_32 */

// 0x14063d990 class_141c4b9c0__vf3 (7 bytes)
// likely: the result (heuristic)
int32_t class_141c4b9c0__vf3(struct class_141c4b9c0 *this)
{
    return this->f0xac_32;
}
