/* sub_140dae020 @ 0x140dae020
 * 20 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e3f268 (slot 191, overrides _purecall) [likely]
 * class: class_141e3f268 (slot 192, overrides _purecall) [likely]
 * class: class_141e3f268 (slot 193, overrides _purecall) [likely]
 * class: class_141e3f268 (slot 194, overrides _purecall) [likely]
 * class: (17 more roles)
 * vtable slots:
 *   slot 191 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 192 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 193 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 194 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 195 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 196 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 197 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 198 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 199 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 200 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 201 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 202 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 203 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 204 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 210 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 211 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void sub_140dae020(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140dae020 sub_140dae020 (20 bytes)
// likely: that there is no result (heuristic)
void sub_140dae020(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = a2 == NULL ? 8 : (uint64_t)a2 - 8;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    return;
}
