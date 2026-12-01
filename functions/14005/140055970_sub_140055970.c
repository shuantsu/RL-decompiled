/* sub_140055970 @ 0x140055970
 * 255 bytes, 4 blocks, 55 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140055970(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, xmm6, xmm7, xmm8, xmm9}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9}; preserves {rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140055970 sub_140055970 (255 bytes)
// likely: that there is no result (heuristic)
void sub_140055970(void *a1)
{
    uint64_t rax; // = rax at entry
    uint64_t v1;

    v1 = 16 - (uint64_t)((uint32_t)rax << 4);
    for (;;) {
        if (v1 == -32) break;
        v1 = v1 + 32;
    }
    return;
}
