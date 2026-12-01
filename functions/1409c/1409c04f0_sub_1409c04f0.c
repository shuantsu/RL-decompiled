/* sub_1409c04f0 @ 0x1409c04f0
 * 34 bytes, 3 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1409c04f0(i64 a0@rcx, i8 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1409c04f0 sub_1409c04f0 (34 bytes)
// likely: that there is no result (heuristic)
void sub_1409c04f0(void *a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1, v2;

    v1 = (uint32_t)1 << (a2 & 0x1f);
    v2 = *(uint32_u *)a1;
    if (a3 == 0) {
        *(uint32_u *)a1 = ~v1 & v2;
        return;
    }
    *(uint32_u *)a1 = v2 | v1;
    return;
}
