/* sub_140fbf3b0 @ 0x140fbf3b0
 * 557 bytes, 3 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 11 loads from read-only memory folded
 * interface:
 *   signature: void sub_140fbf3b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, v128 a3@xmm3)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {rcx, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fbf3b0 sub_140fbf3b0 (557 bytes)
// likely: that there is no result (heuristic)
void sub_140fbf3b0(void *a1, uint64_t a2, void *a3, uint128_t a4)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28;
    void *v2, *v3;

    v1 = insert128(0x3f800000, as_u32((1.0f - as_f32((uint32_t)a4)) * 1.5707964f), 0, 32);
    v2 = a1 + 32;
    v3 = a3 + 32;
    for (;;) {
        v4 = *(uint128_u *)(v2 - 16);
        v5 = *(uint128_u *)(v2 + 16);
        v6 = *(uint128_u *)(v2 - 32);
        v7 = *(uint128_u *)v2;
        v8 = v_shuffle32x4(v7, v5, 0, 1, 4, 5);
        v9 = v_shuffle32x4(v6, v4, 0, 1, 4, 5);
        v10 = v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v6, v4, 2, 3, 6, 7), v_shuffle32x4(v7, v5, 2, 3, 6, 7), 0, 2, 4, 6), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v11 = v_shuffle32x4(v9, v8, 1, 3, 5, 7);
        v12 = v_fcmp_ole32x4(0, v10);
        v13 = v_shuffle32x4(v9, v8, 0, 2, 4, 6);
        v14 = v_fadd32x4(v_fmul32x4(v11, v11), v_fmul32x4(v13, v13));
        v15 = v_fcmp_ole32x4(0, v_fsub32x4(v14, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)));
        v16 = (~v15 & ((v12 & u128(0x3f8000003f800000, 0x3f8000003f800000)) | (~v12 & u128(0xbf800000bf800000, 0xbf800000bf800000)))) | (v15 & v10);
        v17 = v_fmul32x4(v16, v16);
        v18 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(u128(0x3f3816273f381627, 0x3f3816273f381627), v17), u128(0xbeb7396dbeb7396d, 0xbeb7396dbeb7396d)), v17), u128(0x3f8afda03f8afda0, 0x3f8afda03f8afda0)), v16), v_shuffle32x4(a4, a4, 0, 0, 4, 4)), v_shuffle32x4(v1, v1, 0, 0, 4, 4));
        v19 = v_fmul32x4(v18, v18);
        v20 = v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(u128(0x3c08839d3c08839d, 0x3c08839d3c08839d), v19), u128(0xbe2aaaa3be2aaaa3, 0xbe2aaaa3be2aaaa3)), v19), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18);
        v21 = v_fadd32x4(v_fmul32x4(v20 ^ u128(0x8000000080000000, 0x8000000080000000), v20), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v22 = v_fmul32x4(rsqrtps(v_fmax_x86_32x4(v_fmul32x4(v21, v14), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717))), v21);
        v23 = v_shuffle32x4(v20, v20, 0, 1, 4, 5);
        v24 = v_shuffle32x4(v20, v20, 2, 3, 6, 7);
        v25 = v_fmul32x4(v22, v11);
        v26 = v_fmul32x4(v22, v13);
        v27 = v_shuffle32x4(v26, v25, 2, 3, 6, 7);
        v28 = v_shuffle32x4(v26, v25, 0, 1, 4, 5);
        *(uint128_u *)(v3 - 32) = v_shuffle32x4(v28, v23, 0, 2, 4, 6);
        *(uint128_u *)(v3 - 16) = v_shuffle32x4(v28, v23, 1, 3, 5, 7);
        *(uint128_u *)v3 = v_shuffle32x4(v27, v24, 0, 2, 4, 6);
        *(uint128_u *)(v3 + 16) = v_shuffle32x4(v27, v24, 1, 3, 5, 7);
        if ((uint64_t)v2 + 32 < (uint64_t)a1 + ((uint64_t)(uint32_t)(a2 << 2) << 2)) {
            v2 = v2 + 64;
            v3 = v3 + 64;
        } else {
            break;
        }
    }
    return;
}
