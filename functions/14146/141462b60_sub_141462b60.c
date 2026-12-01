/* sub_141462b60 @ 0x141462b60
 * 1253 bytes, 7 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141462c2b sqrtf (import)
 *   0x141462c43 sqrtf (import)
 *   0x141462c63 sqrtf (import)
 *   0x141462e8a sub_141420130
 *   0x141462ed9 sub_141420130
 *   0x141462f38 sub_141420130
 *   0x141462fae sub_141462b60
 *   0x141462ffd sub_141463ed0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: void sub_141462b60(f32 a0@xmm0, v128 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (code the analysis does not follow may also read rcx, rdx, r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141463ed0_0; /* likely: accessed elsewhere (types.h) */

// 0x141462b60 sub_141462b60 (1253 bytes)
// likely: that there is no result (heuristic)
void sub_141462b60(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    struct s_141463ed0_0 *v1;
    float v2, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    uint128_t v3, v11, v35, v36, v38, v39;
    uint64_t v37;
    uint32_t v40, v41;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    v1 = (struct s_141463ed0_0 *)a9;
    v2 = as_f32(a5);
    v3 = a6;
    for (;;) {
        v4 = as_f32((uint32_t)a3) - as_f32((uint32_t)a1);
        v5 = as_f32((uint32_t)a4) - as_f32((uint32_t)a2);
        v6 = as_f32((uint32_t)v3) - as_f32((uint32_t)a4);
        v7 = as_f32(a7) - v2;
        v8 = v2 - as_f32((uint32_t)a3);
        v9 = as_f32(a8) - as_f32((uint32_t)v3);
        v10 = v4 * v4;
        v11 = sqrtf(insert128(a4, as_u32(v5 * v5 + v10), 0, 32), insert128(a3, as_u32(v10), 0, 32)) /* likely */;
        v12 = as_f32((uint32_t)v11) + as_f32((uint32_t)sqrtf(insert128(v3, as_u32(v6 * v6 + v8 * v8), 0, 32)) /* likely */);
        v13 = v7 * v7;
        v14 = (v12 + as_f32((uint32_t)sqrtf(v9 * v9 + v13, v13) /* likely */)) * 0.005f;
        v15 = v9 * v4 - v7 * v5;
        if (v14 > as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v15)) & u128(0x7fffffffffffffff, 0x7fffffffffffffff)))) {
            v16 = as_f32(shadow_3);
            v17 = as_f32(a5);
            v18 = (as_f32(shadow_2) + v17) * 0.5f;
            v19 = (v16 + as_f32((uint32_t)v3)) * 0.5f;
            v20 = 0.5f;
        } else {
            v21 = ((as_f32((uint32_t)a2) - as_f32((uint32_t)v3)) * v7 - (as_f32((uint32_t)a1) - as_f32(a5)) * v9) / v15;
            v18 = v4 * v21 + as_f32((uint32_t)a1);
            v19 = v5 * v21 + as_f32((uint32_t)a2);
            v16 = as_f32(shadow_3);
            v20 = 0.5f;
            v17 = as_f32(a5);
        }
        v22 = (v16 + as_f32((uint32_t)v3)) * v20;
        v23 = (as_f32((uint32_t)a2) + v16) * v20;
        v24 = (as_f32((uint32_t)v3) + as_f32(a8)) * v20;
        v25 = ((v18 + as_f32((uint32_t)a1)) * v20 + (v18 + as_f32(a7)) * v20) * v20;
        v26 = (v19 + as_f32(a8)) * v20;
        local_c8 = as_u32(v23);
        v27 = (v22 + v23) * v20;
        v28 = as_f32(shadow_2);
        shadow_1 = as_u32(v27);
        v29 = ((v19 + as_f32((uint32_t)a2)) * v20 + v26) * v20;
        v30 = (v28 + v17) * v20;
        v31 = (as_f32((uint32_t)a1) + v28) * v20;
        v2 = (v17 + as_f32(a7)) * v20;
        local_c4 = as_u32(v31);
        a5 = as_u32(v2);
        v32 = (v30 + v31) * v20;
        v33 = (v2 + v30) * v20;
        v34 = (v24 + v22) * v20;
        shadow_2 = as_u32(v33);
        v35 = a8;
        shadow_3 = as_u32(v34);
        *(float_u *)&a9 = v32;
        v36 = a7;
        shadow_0 = as_u32((v33 + v32) * v20);
        a6 = as_u32((v34 + v27) * v20);
        v37 = v_fconvert64to32x2((uint128_t)as_u64((double)as_f32((uint32_t)sub_141420130(a1, a2, v36, v35, v25, v29))) & u128(0x7fffffffffffffff, 0x7fffffffffffffff));
        v38 = sub_141420130(a1, a2, a7, a8, shadow_0, a6);
        a4 = shadow_3;
        v39 = v_fconvert32to64x2((uint64_t)insert128((uint128_t)v37, as_u32(as_f32((uint32_t)v37) - as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64((double)as_f32((uint32_t)v38)) & u128(0x7fffffffffffffff, 0x7fffffffffffffff)))), 0, 32));
        if (v14 > as_f32((uint32_t)v_fconvert64to32x2(v39 & u128(0x7fffffffffffffff, 0x7fffffffffffffff))) + as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64((double)as_f32((uint32_t)sub_141420130((uint32_t)a9, shadow_1, shadow_2, a4, v25, v29))) & u128(0x7fffffffffffffff, 0x7fffffffffffffff)))) {
            local_b8 = a7;
            local_b4 = a8;
            local_c0 = as_u32(v18);
            local_bc = as_u32(v19);
            sub_141463ed0(v1, &local_c0);
            return;
        }
        v40 = a6;
        v41 = shadow_0;
        sub_141462b60(a1, a2, local_c4, local_c8, (uint32_t)a9, shadow_1, v41, v40, v1) /* likely */;
        a3 = shadow_2;
        a1 = v41;
        a2 = v40;
        v3 = insert128(v3, as_u32(v24), 0, 32);
    }
}
