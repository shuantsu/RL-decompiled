/* sub_140f95890 @ 0x140f95890
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142519c40 AK__IAkStreamMgr__m_pStreamMgr read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f17088 slot 1, class_141f1d780 slot 19, class_141f1d828 slot 19, class_141f1d8d0 slot 19
 * vtable slots:
 *   slot 1 of 0x141f17088 vtable_141f17088 [code]
 *   slot 19 of 0x141f1d780 vtable_141f1d780 [code]
 *   slot 19 of 0x141f1d828 vtable_141f1d828 [code]
 *   slot 19 of 0x141f1d8d0 vtable_141f1d8d0 [code]
 * interface:
 *   signature: i64@rax sub_140f95890()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23b68; /* likely: a class, its layout is in types.h */

// 0x140f95890 sub_140f95890 (8 bytes)
// likely: the result (heuristic)
struct class_141f23b68 *sub_140f95890(void)
{
    return *(ptr_u *)&AK__IAkStreamMgr__m_pStreamMgr;
}
