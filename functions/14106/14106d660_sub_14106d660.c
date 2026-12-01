/* sub_14106d660 @ 0x14106d660
 * 351 bytes, 7 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 6 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14106d660(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {xmm0}; preserves {rax, rdx, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14106d660 sub_14106d660 (351 bytes)
// likely: the result (heuristic)
uint128_t sub_14106d660(void *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1, v6, v22, v25;
    uint128_t v2, v3, v4, v5, v9, v10, v11, v15, v16, v18, v20;
    uint64_t v7, v8, v12, v23;
    void *v13, *v14, *v17, *v19, *v21, *v24;

    v1 = a5;
    v2 = v_shuffle32x4(a4, a4, 0, 0, 4, 4);
    v3 = v_shuffle32x4(a3, a3, 0, 0, 4, 4);
    v4 = v_fadd32x4(v_fmul32x4(u128(0x4080000040400000, 0x400000003f800000), v2), v3);
    v5 = v_fmul32x4(u128(0x4180000041800000, 0x4180000041800000), v2);
    v6 = v1 & 0xfffffff0;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = 0;
        v9 = v_fadd32x4(v_fmul32x4(u128(0x4100000040e00000, 0x40c0000040a00000), v2), v3);
        v10 = v_fadd32x4(v_fmul32x4(u128(0x4140000041300000, 0x4120000041100000), v2), v3);
        v11 = v_fadd32x4(v_fmul32x4(u128(0x4180000041700000, 0x4160000041500000), v2), v3);
        for (;;) {
            v12 = v8 << 2;
            v13 = a1 + v12;
            v14 = a2 + v12;
            v15 = v_fadd32x4(v4, v5);
            v16 = v_fmul32x4(*(uint128_u *)(v14 + 48), v11);
            v17 = v13 + 16;
            v18 = v_fadd32x4(v_fmul32x4(*(uint128_u *)(v14 + 16), v9), *(uint128_u *)v17);
            v19 = v13 + 32;
            v20 = v_fadd32x4(v_fmul32x4(*(uint128_u *)(v14 + 32), v10), *(uint128_u *)v19);
            v21 = v13 + 48;
            v3 = *(uint128_u *)v21;
            *(uint128_u *)v13 = v_fadd32x4(v_fmul32x4(*(uint128_u *)v14, v4), *(uint128_u *)v13);
            *(uint128_u *)v17 = v18;
            *(uint128_u *)v19 = v20;
            *(uint128_u *)v21 = v_fadd32x4(v16, v3);
            v22 = (uint32_t)v8 + 16;
            if (v22 < v6) {
                v8 = v22;
                v4 = v15;
                v9 = v_fadd32x4(v9, v5);
                v10 = v_fadd32x4(v10, v5);
                v11 = v_fadd32x4(v11, v5);
            } else {
                v7 = v22;
                v4 = v15;
                break;
            }
        }
    }
    if ((uint32_t)v7 < v1) {
        do {
            v23 = v7 << 2;
            v24 = a1 + v23;
            v3 = *(uint128_u *)v24;
            *(uint128_u *)v24 = v_fadd32x4(v_fmul32x4(*(uint128_u *)(a2 + v23), v4), v3);
            v25 = (uint32_t)v7 + 4;
            v7 = v25;
            v4 = v_fadd32x4(v4, v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), v2));
        } while (v25 < v1);
    }
    return v3;
}
