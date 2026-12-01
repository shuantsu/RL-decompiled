/* class_141dff640::vf4 @ 0x140cef840
 * name: class_141dff640::vf4 (vtable); C name class_141dff640__vf4
 * 26 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f69d4 g_1424f69d4 read 4
 * class: class_141dff640 (slot 4, overrides sub_140273090) [likely]
 * vtable slots:
 *   slot 4 of 0x141dff640 vtable_141dff640 [code]
 * interface:
 *   signature: i32@rax class_141dff640__vf4(i64 a0@rcx (unused), i64 a1@rdx (unused), i16 a2@r8)  [parameters proven; result likely]
 *   summary: reads {r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140cef840 class_141dff640__vf4 (26 bytes)
// likely: the result (heuristic)
int32_t class_141dff640__vf4(uint64_t a1, uint64_t a2, uint16_t a3)
{
    if (*(uint32_u *)&g_1424f69d4 != 0) {
        return ((uint32_t)a3 >> 10) & 1;
    }
    return 1;
}
