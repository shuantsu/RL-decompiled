/* sub_1410beb50 @ 0x1410beb50
 * 391 bytes, 18 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1410beb50(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {r9, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410beb50 sub_1410beb50 (391 bytes)
// likely: that there is no result (heuristic)
void sub_1410beb50(uint32_t a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t v1, v3, v6;
    uint32_t v2;
    void *v4, *v5, *v8, *v10, *v12, *v16, *v18, *v20, *v21;
    uint128_t v7, v9, v11, v13;
    float v14, v15, v17, v19, v22;

    v1 = (uint64_t)a4 + ((uint64_t)a2 << 2);
    if (a1 == 0) {
        return;
    }
    v2 = (uint64_t)a4 > v1 ? 0 : a2;
    v3 = a1;
    do {
        v4 = *(ptr_u *)a3;
        if (v2 == 0 || v2 < 16) {
            v5 = a4;
        } else if ((uint64_t)a4 > (uint64_t)v4 + (((uint64_t)v2 - 1) << 2) || (uint64_t)a4 - 4 + ((uint64_t)v2 << 2) < (uint64_t)v4) {
            v5 = a4;
            v6 = 0;
            do {
                v6 = v6 + 16;
                v7 = *(uint128_u *)v4;
                *(uint128_u *)v5 = v_fadd32x4(v_fmul32x4(v7, v7), *(uint128_u *)v5);
                v8 = v5 + 16;
                v9 = *(uint128_u *)(v4 + 16);
                *(uint128_u *)v8 = v_fadd32x4(v_fmul32x4(v9, v9), *(uint128_u *)v8);
                v10 = v5 + 32;
                v11 = *(uint128_u *)(v4 + 32);
                *(uint128_u *)v10 = v_fadd32x4(v_fmul32x4(v11, v11), *(uint128_u *)v10);
                v12 = v5 + 48;
                v13 = *(uint128_u *)(v4 + 48);
                v4 = v4 + 64;
                *(uint128_u *)v12 = v_fadd32x4(v_fmul32x4(v13, v13), *(uint128_u *)v12);
                v5 = v5 + 64;
            } while (v6 < ((uint64_t)v2 & 0xfffffffffffffff0));
        } else {
            v5 = a4;
        }
        if ((uint64_t)v5 >= v1) goto continue_b15;
        if (((v1 - (uint64_t)v5 + 3) & 0xfffffffffffffffc) >= 16) {
            do {
                v14 = *(float_u *)v4;
                *(float_u *)v5 = v14 * v14 + *(float_u *)v5;
                v15 = *(float_u *)(v4 + 4);
                v16 = v5 + 4;
                *(float_u *)v16 = v15 * v15 + *(float_u *)v16;
                v17 = *(float_u *)(v4 + 8);
                v18 = v5 + 8;
                *(float_u *)v18 = v17 * v17 + *(float_u *)v18;
                v19 = *(float_u *)(v4 + 12);
                v4 = v4 + 16;
                v20 = v5 + 12;
                *(float_u *)v20 = v19 * v19 + *(float_u *)v20;
                v5 = v5 + 16;
            } while ((uint64_t)v5 < v1 - 12);
            if ((uint64_t)v5 >= v1) goto continue_b15;
        }
        v21 = v5;
        do {
            v22 = *(float_u *)(v4 - (uint64_t)v5 + (uint64_t)v21);
            *(float_u *)v21 = v22 * v22 + *(float_u *)v21;
            v21 = v21 + 4;
        } while ((uint64_t)v21 < v1);
    continue_b15:
        a3 = a3 + 8;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
