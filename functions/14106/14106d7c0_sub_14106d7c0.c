/* sub_14106d7c0 @ 0x14106d7c0
 * 230 bytes, 11 blocks, 58 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_14106d660
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14106d7c0(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {xmm0}; preserves {rax, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14106d7c0 sub_14106d7c0 (230 bytes)
// likely: the result (heuristic)
uint128_t sub_14106d7c0(void *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1, v4, v17, v21;
    uint128_t v2, v3, v10, v11, v13, v15, v20;
    uint64_t v5, v6, v7, v18;
    void *v8, *v9, *v12, *v14, *v16, *v19;

    v1 = a5;
    if (as_f32((uint32_t)a4 & 0x7fffffff) >= 1.1920929e-7f) {
        return sub_14106d660(a2, a1, a3, a4, a5);
    }
    v2 = a3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (!(as_f32((uint32_t)v2) >= 1.1920929e-7f)) {
        return v2;
    }
    v3 = v_shuffle32x4(a3, a3, 0, 0, 4, 4);
    v4 = v1 & 0xfffffff0;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = 0;
        do {
            v7 = v6 << 2;
            v8 = a1 + v7;
            v9 = a2 + v7;
            v10 = v_fmul32x4(*(uint128_u *)(v8 + 32), v3);
            v11 = v_fmul32x4(*(uint128_u *)(v8 + 48), v3);
            v12 = v9 + 16;
            v13 = v_fadd32x4(v_fmul32x4(*(uint128_u *)(v8 + 16), v3), *(uint128_u *)v12);
            v14 = v9 + 32;
            v15 = *(uint128_u *)v14;
            *(uint128_u *)v9 = v_fadd32x4(v_fmul32x4(*(uint128_u *)v8, v3), *(uint128_u *)v9);
            v16 = v9 + 48;
            v2 = *(uint128_u *)v16;
            *(uint128_u *)v12 = v13;
            *(uint128_u *)v14 = v_fadd32x4(v10, v15);
            *(uint128_u *)v16 = v_fadd32x4(v11, v2);
            v17 = (uint32_t)v6 + 16;
            v6 = v17;
        } while (v17 < v4);
        v5 = v17;
    }
    if ((uint32_t)v5 < v1) {
        do {
            v18 = v5 << 2;
            v19 = a2 + v18;
            v20 = *(uint128_u *)v19;
            *(uint128_u *)v19 = v_fadd32x4(v_fmul32x4(*(uint128_u *)(a1 + v18), v3), v20);
            v21 = (uint32_t)v5 + 4;
            v5 = v21;
        } while (v21 < v1);
        return v20;
    }
    return v2;
}
