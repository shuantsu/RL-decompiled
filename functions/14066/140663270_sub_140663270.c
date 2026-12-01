/* sub_140663270 @ 0x140663270
 * 89 bytes, 10 blocks, 36 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140663270(i64 a0@rcx (unused), i8 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x140663270 sub_140663270 (89 bytes)
// likely: that there is no result (heuristic)
void sub_140663270(uint64_t a1, int8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint8_t v3;

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint8_t *)a3 = (a2 & 1) + 1;
    if ((a2 & 2) == 0) {
        if ((a2 & 4) == 0) {
            v3 = -(int32_t)((a2 & 8) != 0) & 5;
        } else {
            v3 = 4;
        }
    } else {
        v3 = 3;
    }
    *(uint8_t *)a4 = v3;
    *(uint8_t *)v2 = ((a2 & 0x10) != 0) + 1;
    if ((a2 & 0x20) != 0) {
        *(uint8_t *)v1 = 3;
        return;
    }
    if ((a2 & 0x40) == 0) {
        *(uint8_t *)v1 = (a2 >> 7) & 5;
        return;
    }
    *(uint8_t *)v1 = 4;
    return;
}
