/* sub_14000f780 @ 0x14000f780
 * 59 bytes, 3 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14000f7a8
 * interface:
 *   signature: void sub_14000f780(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h}; preserves {r9, r10, r11, xmm1, xmm2, xmm3, xmm4, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14000f780 sub_14000f780 (59 bytes)
// likely: that there is no result (heuristic)
void sub_14000f780(void *a1, void *a2, uint32_t a3)
{
    v256_t v1, v4;
    void *v2;
    uint32_t v3;
    uint128_t v5;

    v1 = *(v256_t *)0x14000fae0;
    v2 = a1 + (a3 << 4);
    v3 = 9;
    do {
        v4 = *(v256_t *)a2;
        __unknown("unlifted vpermd", /*xmm0*/ trunc128_256(v4), /*xmm5*/ trunc128_256(v1), /*ymm0h*/ extract128_256(v4, 128), /*ymm5h*/ extract128_256(v1, 128), /*out xmm0*/ &v5);
        *(uint128_u *)v2 = v5;
        a2 = a2 + 32;
        v2 = v2 + 512;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
