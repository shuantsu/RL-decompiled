/* sub_1410df490 @ 0x1410df490
 * 468 bytes, 5 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 8 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410df490(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8}; writes {rax, xmm0}; preserves {rcx, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410df490 sub_1410df490 (468 bytes)
// likely: that there is no result (heuristic)
void sub_1410df490(uint64_t a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = (uint64_t)a2 + ((uint64_t)(uint32_t)(a3 << 1) << 2);
    while ((uint64_t)a2 < v1) {
        v2 = a2 + 16;
        v3 = *(uint128_u *)v2;
        v4 = *(uint128_u *)a2;
        v5 = v_shuffle32x4(v4, v3, 1, 3, 5, 7);
        v6 = v_shuffle32x4(v4, v3, 0, 2, 4, 6);
        v7 = v_fcmp_ole32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x219392ef219392ef, 0x219392ef219392ef));
        v8 = (v7 & u128(0x219392ef219392ef, 0x219392ef219392ef)) | (~v7 & v6);
        v9 = v_fdiv32x4(v5, v8);
        v10 = v_fcmp_ole32x4(v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v11 = ~v10;
        v12 = v_fcmp_ole32x4(0, v5);
        v13 = v_fmul32x4(v_fadd32x4((v10 & u128(0x4064924940649249, 0x4064924940649249)) | (v11 & u128(0x3e8f5c293e8f5c29, 0x3e8f5c293e8f5c29)), v_fmul32x4(v9, v9)), (v10 & u128(0x3e8f5c293e8f5c29, 0x3e8f5c293e8f5c29)) | (v11 & u128(0xbf800000bf800000, 0xbf800000bf800000)));
        v14 = v_fcmp_ole32x4(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x219392ef219392ef, 0x219392ef219392ef));
        v15 = v_fsqrt32x4(v_fadd32x4(v_fmul32x4(v8, v8), v_fmul32x4(v5, v5)));
        v16 = v_fadd32x4(v_fmul32x4((~v_fcmp_ole32x4(0, v8) & u128(0x40490fdb40490fdb, 0x40490fdb40490fdb) & v10) | (v11 & u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), (v12 & u128(0x3f8000003f800000, 0x3f8000003f800000)) | (~v12 & u128(0xbf800000bf800000, 0xbf800000bf800000))), v_fdiv32x4(v9, (v14 & u128(0x219392ef219392ef, 0x219392ef219392ef)) | (~v14 & v13))) ^ u128(0x8000000080000000, 0x8000000080000000);
        v17 = v_shuffle32x4(v15, v16, 0, 1, 4, 5);
        v18 = v_shuffle32x4(v15, v16, 2, 3, 6, 7);
        *(uint128_u *)a2 = v_shuffle32x4(v17, v17, 0, 2, 5, 7);
        *(uint128_u *)v2 = v_shuffle32x4(v18, v18, 0, 2, 5, 7);
        a2 = a2 + 32;
    }
    return;
}
