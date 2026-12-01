/* sub_140da0b20 @ 0x140da0b20
 * 33 bytes, 5 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140da0b20(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140da0b20 sub_140da0b20 (33 bytes)
// likely: that there is no result (heuristic)
void sub_140da0b20(uint64_t a1, void *a2)
{
    uint16_t v1, v2;

    v1 = *(uint16_u *)a2;
    for (v2 = v1; v1 != 0; a2 = (uint64_t)a2 + 2, v1 = *(uint16_u *)a2, v2 = v1) {
        if (v2 == 47) {
            *(uint16_u *)a2 = 92;
        }
    }
    return;
}
