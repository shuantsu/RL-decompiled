/* class_141c91698::vf22 @ 0x140731e80
 * name: class_141c91698::vf22 (vtable); C name class_141c91698__vf22
 * 22 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c91698 (slot 22, overrides _purecall) [likely]
 * vtable slots:
 *   slot 22 of 0x141c91698 vtable_141c91698 [code]
 * interface:
 *   signature: i32@rax class_141c91698__vf22(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c91698; /* likely: a class, its layout is in types.h; fields used here: f0xa4_32, f0xf4_32 */

// 0x140731e80 class_141c91698__vf22 (22 bytes)
// likely: the result (heuristic)
int32_t class_141c91698__vf22(struct class_141c91698 *this)
{
    return (uint32_t)(this->f0xf4_32 * 52 + ((uint64_t)this->f0xa4_32 << 3)) + 272;
}
