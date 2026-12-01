/* sub_14044e7c0 @ 0x14044e7c0
 * 53 bytes, 3 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14044e7c0(i64 a0@rcx (unused), i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14044e7c0 sub_14044e7c0 (53 bytes)
// likely: that there is no result (heuristic)
void sub_14044e7c0(uint64_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    bool v2;

    v1 = (void *)a5;
    v2 = a3 == 0;
    if (v2) {
        *(uint32_u *)a4 = v2;
        *(uint32_u *)v1 = a2 == 0;
        return;
    }
    *(uint32_u *)a4 = v2;
    *(uint32_u *)v1 = 1;
    return;
}
