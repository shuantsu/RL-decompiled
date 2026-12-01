/* sub_140022fe9 @ 0x140022fe9
 * 8 bytes, 1 blocks, 2 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140022fe9(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140022fe9 sub_140022fe9 (8 bytes)
void sub_140022fe9(void *a1, uint8_t a2)
{
    bool cf; // = cf at entry
    void *v1;

    v1 = (void *)((uint64_t)a1 + 0xffffffffe74083ad);
    *(uint8_t *)v1 = *(uint8_t *)v1 + a2 + cf;
    return;
}
