/* class_141c80908::vf4 @ 0x14070ef00
 * name: class_141c80908::vf4 (vtable); C name class_141c80908__vf4
 * 24 bytes, 3 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c80908 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141c80908 vtable_141c80908 [code]
 * interface:
 *   signature: i64@rax class_141c80908__vf4(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14070ef00 class_141c80908__vf4 (24 bytes)
// likely: the result (heuristic)
uint64_t class_141c80908__vf4(uint64_t a1, uint64_t a2)
{
    if (a2 != 0) {
        return a2 > 0x7ffffffe ? 0x7fffffff : a2;
    }
    return 0;
}
