/* sub_1410e6c60 @ 0x1410e6c60
 * 598 bytes, 5 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410e6c60(i32 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410e6c60 sub_1410e6c60 (598 bytes)
// likely: that there is no result (heuristic)
void sub_1410e6c60(uint32_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v11;
    void *v9, *v10;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;

    v1 = a1 >> 3;
    if (v1 != 0) {
        v2 = (uint64_t)(v1 << 1) << 3;
        v3 = ((uint64_t)(v1 * 3) << 3) - v2;
        v4 = ((uint64_t)(v1 * 6) << 3) - v2;
        v5 = ((uint64_t)v1 << 3) - v2;
        v6 = ((uint64_t)(v1 << 2) << 3) - v2;
        v7 = ((uint64_t)(v1 * 5) << 3) - v2;
        v8 = ((uint64_t)(v1 * 7) << 3) - v2;
        v9 = a4 + v2;
        v10 = (void *)(a6 + v2);
        v11 = ((v1 - 1) >> 1) + 1;
        do {
            v12 = *(uint128_u *)(v9 + v4);
            v13 = *(uint128_u *)(v9 + v8);
            v14 = *(uint128_u *)(v9 + v6);
            v15 = *(uint128_u *)(v9 + v7);
            v16 = *(uint128_u *)(v9 - v2);
            v17 = *(uint128_u *)v9;
            v18 = *(uint128_u *)(v9 + v3);
            v19 = *(uint128_u *)(v9 + v5);
            v20 = v_fadd32x4(v15, v19);
            v21 = v_fadd32x4(v12, v17);
            v22 = v_fsub32x4(v19, v15);
            v23 = v_fadd32x4(v16, v14);
            v24 = v_fsub32x4(v16, v14);
            v25 = v_fsub32x4(v17, v12);
            v26 = v_fadd32x4(v13, v18);
            v27 = v_fsub32x4(v18, v13);
            v28 = v_fadd32x4(v21, v23);
            v29 = v_fsub32x4(v23, v21);
            v30 = v_shuffle32x4(v25, v25, 1, 0, 7, 6) ^ u128(0x80000000, 0x80000000);
            v31 = v_fadd32x4(v26, v20);
            v32 = v_fadd32x4(v27, v22);
            v33 = v_fsub32x4(v20, v26);
            v34 = v_fmul32x4(v_fsub32x4(v22, v27), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3));
            v35 = v_fmul32x4(v_shuffle32x4(v32, v32, 1, 0, 7, 6) ^ u128(0x80000000, 0x80000000), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3));
            v36 = v_shuffle32x4(v33, v33, 1, 0, 7, 6) ^ u128(0x80000000, 0x80000000);
            v37 = v_fsub32x4(v34, v30);
            v38 = v_fsub32x4(v24, v35);
            v39 = v_fadd32x4(v35, v24);
            v40 = v_fadd32x4(v34, v30);
            *(uint128_u *)(v10 - v2) = v_fadd32x4(v31, v28);
            *(uint128_u *)(v10 + v5) = v_fadd32x4(v37, v38);
            *(uint128_u *)v10 = v_fsub32x4(v29, v36);
            *(uint128_u *)(v10 + v3) = v_fsub32x4(v38, v37);
            *(uint128_u *)(v10 + v6) = v_fsub32x4(v28, v31);
            *(uint128_u *)(v10 + v7) = v_fsub32x4(v39, v40);
            *(uint128_u *)(v10 + v4) = v_fadd32x4(v36, v29);
            *(uint128_u *)(v10 + v8) = v_fadd32x4(v40, v39);
            v9 = v9 + 16;
            v10 = v10 + 16;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    return;
}
