/* sub_141068030 @ 0x141068030
 * 143 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141068030(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i16 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141068030 sub_141068030 (143 bytes)
// likely: that there is no result (heuristic)
void sub_141068030(uint32_t a1, uint32_t a2, uint32_t a3, uint16_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint32_t v3, v4, v5, v6, v7;
    uint16_t v8;

    v1 = (void *)a5;
    v2 = (void *)a6;
    *(uint16_u *)v2 = a4;
    if (a4 == 1) {
        *(uint32_u *)v1 = a1;
        return;
    }
    if (a1 <= a3 || a3 <= a2) {
        *(uint32_u *)v1 = a1;
        return;
    }
    v3 = a1 - a2;
    v4 = a3 - a2 + 1;
    v5 = a4;
    v6 = v3 / v4;
    v7 = v3 % v4;
    if (v6 < v5) {
        if (a4 == 0) {
            v8 = 0;
        } else {
            v8 = v5 - (uint16_t)v6;
        }
    } else {
        if (a4 != 0) {
            *(uint32_u *)v1 = a1 - (uint32_t)((uint64_t)a4 - 1) * v4;
            *(uint16_u *)v2 = 1;
            return;
        }
        v8 = 0;
    }
    *(uint16_u *)v2 = v8;
    *(uint32_u *)v1 = v7 + a2;
    return;
}
