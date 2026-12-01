/* sub_1413677b0 @ 0x1413677b0
 * 45 bytes, 6 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * interface:
 *   signature: void sub_1413677b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413677b0 sub_1413677b0 (45 bytes)
// likely: that there is no result (heuristic)
void sub_1413677b0(void *a1, void *a2, uint32_t a3)
{
    bool v1;
    uint32_t v2, v4;
    void *v3;

    v1 = a3 == 0;
    if (v1) {
        return;
    }
    if (v1) {
        *(uint64_u *)a2 = 0;
        v2 = 0;
        v3 = a2;
    L_b4:
        v4 = v2 + 1;
        if (v4 >= a3) {
            return;
        }
        v3 = v3 + 8;
        v2 = v4;
    } else {
        v3 = a2;
        v2 = 0;
    }
    *(uint64_u *)v3 = *(uint64_u *)(a1 - (uint64_t)a2 + (uint64_t)v3 + 48);
    goto L_b4;
}
