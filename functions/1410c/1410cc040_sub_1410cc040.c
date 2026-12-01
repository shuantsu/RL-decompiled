/* sub_1410cc040 @ 0x1410cc040
 * 269 bytes, 8 blocks, 78 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_1410cc040(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {xmm0}; preserves {rax, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410cc040 sub_1410cc040 (269 bytes)
// likely: the result (heuristic)
uint128_t sub_1410cc040(void *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint128_t xmm0; // = xmm0 at entry
    uint32_t v1;
    uint128_t v2, v3, v6, v7, v9, v11, v14, v15, v19;
    uint64_t v4;
    void *v5, *v8, *v10, *v12, *v13, *v16, *v17, *v18;

    v1 = a5;
    v2 = v_shuffle32x4(a3, a3, 0, 0, 4, 4);
    v3 = v_shuffle32x4(a4, a4, 0, 0, 4, 4);
    v4 = (uint64_t)a1 + ((uint64_t)v1 << 2);
    if ((uint64_t)a1 >= v4) {
        return xmm0;
    }
    if ((v1 & 0x1f) != 0) {
        v5 = a1;
        for (;;) {
            xmm0 = v_fmul32x4(*(uint128_u *)v5, v2);
            *(uint128_u *)v5 = v_fadd32x4(v_fmul32x4(*(uint128_u *)(a2 - (uint64_t)a1 + (uint64_t)v5), v3), xmm0);
            v5 = v5 + 16;
            if ((uint64_t)v5 >= v4) {
                return xmm0;
            }
        }
    }
    do {
        v6 = v_fmul32x4(*(uint128_u *)(a2 + 16), v3);
        v7 = v_fmul32x4(*(uint128_u *)(a2 + 64), v3);
        *(uint128_u *)a1 = v_fadd32x4(v_fmul32x4(*(uint128_u *)a2, v3), v_fmul32x4(*(uint128_u *)a1, v2));
        v8 = a1 + 16;
        v9 = v_fmul32x4(*(uint128_u *)(a2 + 32), v3);
        *(uint128_u *)v8 = v_fadd32x4(v6, v_fmul32x4(v2, *(uint128_u *)v8));
        v10 = a1 + 32;
        v11 = v_fmul32x4(*(uint128_u *)(a2 + 48), v3);
        *(uint128_u *)v10 = v_fadd32x4(v9, v_fmul32x4(*(uint128_u *)v10, v2));
        v12 = a1 + 48;
        *(uint128_u *)v12 = v_fadd32x4(v11, v_fmul32x4(*(uint128_u *)v12, v2));
        v13 = a1 + 64;
        v14 = v_fmul32x4(*(uint128_u *)(a2 + 112), v3);
        v15 = v_fmul32x4(*(uint128_u *)(a2 + 80), v3);
        *(uint128_u *)v13 = v_fadd32x4(v7, v_fmul32x4(v2, *(uint128_u *)v13));
        v16 = a1 + 80;
        *(uint128_u *)v16 = v_fadd32x4(v15, v_fmul32x4(*(uint128_u *)v16, v2));
        v17 = a1 + 96;
        *(uint128_u *)v17 = v_fadd32x4(v_fmul32x4(*(uint128_u *)(a2 + 96), v3), v_fmul32x4(*(uint128_u *)v17, v2));
        v18 = a1 + 112;
        v19 = v_fmul32x4(*(uint128_u *)v18, v2);
        *(uint128_u *)v18 = v_fadd32x4(v14, v19);
        a1 = a1 + 128;
        a2 = a2 + 128;
    } while ((uint64_t)a1 < v4);
    return v19;
}
