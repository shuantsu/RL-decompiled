/* sub_1410cbf00 @ 0x1410cbf00
 * 309 bytes, 7 blocks, 82 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_1410cbf00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410cbf00 sub_1410cbf00 (309 bytes)
// likely: the result (heuristic)
uint128_t sub_1410cbf00(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint128_t xmm0; // = xmm0 at entry
    uint32_t v1, v2;
    uint128_t v3, v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint64_t v5, v7;
    void *v6;

    v1 = a5;
    v2 = a6;
    v3 = v_shuffle32x4(a4, a4, 0, 0, 4, 4);
    v4 = ((uint128_t)v1 << 96) | (((uint128_t)v1 << 64) | (((uint64_t)v1 << 32) | v1));
    v5 = (uint64_t)a3 + ((uint64_t)v2 << 2);
    if ((uint64_t)a3 >= v5) {
        return xmm0;
    }
    if ((v2 & 0x1f) != 0) {
        v6 = a3;
        for (;;) {
            v7 = (uint64_t)a2 - (uint64_t)a3 + (uint64_t)v6;
            xmm0 = v_fmul32x4(*(uint128_u *)v7, v4);
            *(uint128_u *)v6 = v_fadd32x4(v_fmul32x4(*(uint128_u *)(a1 - (uint64_t)a2 + v7), v3), xmm0);
            v6 = v6 + 16;
            if ((uint64_t)v6 >= v5) {
                return xmm0;
            }
        }
    }
    do {
        v8 = v_fmul32x4(*(uint128_u *)(a1 + 16), v3);
        v9 = v_fmul32x4(*(uint128_u *)(a2 + 16), v4);
        *(uint128_u *)a3 = v_fadd32x4(v_fmul32x4(*(uint128_u *)a1, v3), v_fmul32x4(v4, *(uint128_u *)a2));
        v10 = *(uint128_u *)(a1 + 32);
        v11 = v_fmul32x4(*(uint128_u *)(a2 + 32), v4);
        *(uint128_u *)(a3 + 16) = v_fadd32x4(v9, v8);
        v12 = v_fmul32x4(*(uint128_u *)(a2 + 48), v4);
        v13 = v_fmul32x4(*(uint128_u *)(a1 + 48), v3);
        *(uint128_u *)(a3 + 32) = v_fadd32x4(v11, v_fmul32x4(v10, v3));
        v14 = *(uint128_u *)(a1 + 64);
        v15 = v_fmul32x4(*(uint128_u *)(a2 + 64), v4);
        *(uint128_u *)(a3 + 48) = v_fadd32x4(v12, v13);
        v16 = v_fmul32x4(*(uint128_u *)(a2 + 80), v4);
        v17 = v_fmul32x4(*(uint128_u *)(a1 + 80), v3);
        *(uint128_u *)(a3 + 64) = v_fadd32x4(v15, v_fmul32x4(v14, v3));
        v18 = *(uint128_u *)(a2 + 96);
        v19 = v_fmul32x4(*(uint128_u *)(a2 + 112), v4);
        *(uint128_u *)(a3 + 80) = v_fadd32x4(v16, v17);
        v20 = v_fmul32x4(*(uint128_u *)(a1 + 112), v3);
        *(uint128_u *)(a3 + 96) = v_fadd32x4(v_fmul32x4(*(uint128_u *)(a1 + 96), v3), v_fmul32x4(v18, v4));
        *(uint128_u *)(a3 + 112) = v_fadd32x4(v19, v20);
        a3 = a3 + 128;
        a2 = a2 + 128;
        a1 = a1 + 128;
    } while ((uint64_t)a3 < v5);
    return v20;
}
