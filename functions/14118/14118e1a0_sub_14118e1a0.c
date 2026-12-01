/* sub_14118e1a0 @ 0x14118e1a0
 * 159 bytes, 10 blocks, 41 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14118e1a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0}; preserves {r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14118e1a0 sub_14118e1a0 (159 bytes)
// likely: that there is no result (heuristic)
void sub_14118e1a0(void *a1, uint64_t a2)
{
    int64_t v1, v2, v3, v4, v5, v7;
    void *v6, *v8, *v9;
    uint64_t v10;

    v1 = (int64_t)(a2 - (uint64_t)a1) >> 3;
    if (v1 < 2) {
        v2 = 0;
    } else {
        v3 = 1;
        v4 = 0;
        do {
            v5 = v3 + 1;
            if (v5 >= v1) {
                v2 = v3;
            } else {
                v6 = a1 + (v3 << 3);
                v2 = *(float_u *)(v6 + 12) > *(float_u *)(v6 + 4) ? v5 : v3;
            }
            *(uint64_u *)(a1 + (v4 << 3)) = *(uint64_u *)(a1 + (v2 << 3));
            v3 = (v2 << 1) + 1;
            v4 = v2;
        } while (v3 < v1);
    }
    v7 = v1 - 1;
    if (v2 >= v7) {
        return;
    }
    *(uint64_u *)(a1 + (v2 << 3)) = *(uint64_u *)(a1 + (v7 << 3));
    if (v2 >= 1) {
        do {
            v8 = a1 + (v2 << 3);
            v2 = (v2 - 1) >> 1;
            v9 = a1 + (v2 << 3);
            if (!(*(float_u *)(v8 + 4) > *(float_u *)(v9 + 4))) break;
            v10 = *(uint64_u *)v9;
            *(uint64_u *)v9 = *(uint64_u *)v8;
            *(uint64_u *)v8 = v10;
        } while (v2 > 0);
    }
    return;
}
