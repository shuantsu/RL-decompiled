/* sub_1410df850 @ 0x1410df850
 * 632 bytes, 10 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410df850(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410df850 sub_1410df850 (632 bytes)
// likely: that there is no result (heuristic)
void sub_1410df850(uint64_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30;
    void *v8, *v14, *v20;

    v1 = (uint64_t)(uint32_t)(a3 << 1) << 2;
    v2 = (uint64_t)a2 + v1;
    if ((uint64_t)a2 >= v2) {
        return;
    }
    if (((v1 + 15) & 0xfffffffffffffff0) >= 64) {
        do {
            v3 = *(uint128_u *)a2;
            v4 = v_shuffle32x4(v3, v3, 1, 1, 7, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
            v5 = v_fcmp_ole32x4(0, v_fsub32x4(v4, u128(0x3fc90fdb, 0x3fc90fdb)));
            v6 = v_fadd32x4((v5 & u128(0xc096cbe4, 0xc096cbe4)) | (~v5 & u128(0x3fc90fdb, 0x3fc90fdb)), v4);
            v7 = v_fmul32x4(v_fadd32x4(v_fmul32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0xbecf817abecf817a, 0xbecf817abecf817a)), u128(0x3fa2f9833fa2f983, 0x3fa2f9833fa2f983)), v6);
            *(uint128_u *)a2 = v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v_fmul32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v7), v7), u128(0x3e6666663e666666, 0x3e6666663e666666)), v7), v_shuffle32x4(v3, v3, 0, 0, 6, 6));
            v8 = a2 + 16;
            v9 = *(uint128_u *)v8;
            v10 = v_shuffle32x4(v9, v9, 1, 1, 7, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
            v11 = v_fcmp_ole32x4(0, v_fsub32x4(v10, u128(0x3fc90fdb, 0x3fc90fdb)));
            v12 = v_fadd32x4((v11 & u128(0xc096cbe4, 0xc096cbe4)) | (~v11 & u128(0x3fc90fdb, 0x3fc90fdb)), v10);
            v13 = v_fmul32x4(v_fadd32x4(v_fmul32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0xbecf817abecf817a, 0xbecf817abecf817a)), u128(0x3fa2f9833fa2f983, 0x3fa2f9833fa2f983)), v12);
            *(uint128_u *)v8 = v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v_fmul32x4(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v13), v13), u128(0x3e6666663e666666, 0x3e6666663e666666)), v13), v_shuffle32x4(v9, v9, 0, 0, 6, 6));
            v14 = a2 + 32;
            v15 = *(uint128_u *)v14;
            v16 = v_shuffle32x4(v15, v15, 1, 1, 7, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
            v17 = v_fcmp_ole32x4(0, v_fsub32x4(v16, u128(0x3fc90fdb, 0x3fc90fdb)));
            v18 = v_fadd32x4((v17 & u128(0xc096cbe4, 0xc096cbe4)) | (~v17 & u128(0x3fc90fdb, 0x3fc90fdb)), v16);
            v19 = v_fmul32x4(v_fadd32x4(v_fmul32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0xbecf817abecf817a, 0xbecf817abecf817a)), u128(0x3fa2f9833fa2f983, 0x3fa2f9833fa2f983)), v18);
            *(uint128_u *)v14 = v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v_fmul32x4(v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v19), v19), u128(0x3e6666663e666666, 0x3e6666663e666666)), v19), v_shuffle32x4(v15, v15, 0, 0, 6, 6));
            v20 = a2 + 48;
            v21 = *(uint128_u *)v20;
            v22 = v_shuffle32x4(v21, v21, 1, 1, 7, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
            v23 = v_fcmp_ole32x4(0, v_fsub32x4(v22, u128(0x3fc90fdb, 0x3fc90fdb)));
            v24 = v_fadd32x4((v23 & u128(0xc096cbe4, 0xc096cbe4)) | (~v23 & u128(0x3fc90fdb, 0x3fc90fdb)), v22);
            v25 = v_fmul32x4(v_fadd32x4(v_fmul32x4(v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0xbecf817abecf817a, 0xbecf817abecf817a)), u128(0x3fa2f9833fa2f983, 0x3fa2f9833fa2f983)), v24);
            *(uint128_u *)v20 = v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v_fmul32x4(v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v25), v25), u128(0x3e6666663e666666, 0x3e6666663e666666)), v25), v_shuffle32x4(v21, v21, 0, 0, 6, 6));
            a2 = a2 + 64;
        } while ((uint64_t)a2 < v2 - 48);
        if ((uint64_t)a2 >= v2) {
            return;
        }
    }
    for (;;) {
        v26 = *(uint128_u *)a2;
        v27 = v_shuffle32x4(v26, v26, 1, 1, 7, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
        v28 = v_fcmp_ole32x4(0, v_fsub32x4(v27, u128(0x3fc90fdb, 0x3fc90fdb)));
        v29 = v_fadd32x4((v28 & u128(0xc096cbe4, 0xc096cbe4)) | (~v28 & u128(0x3fc90fdb, 0x3fc90fdb)), v27);
        v30 = v_fmul32x4(v_fadd32x4(v_fmul32x4(v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0xbecf817abecf817a, 0xbecf817abecf817a)), u128(0x3fa2f9833fa2f983, 0x3fa2f9833fa2f983)), v29);
        *(uint128_u *)a2 = v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v_fmul32x4(v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v30), v30), u128(0x3e6666663e666666, 0x3e6666663e666666)), v30), v_shuffle32x4(v26, v26, 0, 0, 6, 6));
        a2 = a2 + 16;
        if ((uint64_t)a2 >= v2) {
            return;
        }
    }
}
