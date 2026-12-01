/* sub_14170b300 @ 0x14170b300
 * 1905 bytes, 10 blocks, 362 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170b504 sub_14170c780
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 17 loads from read-only memory folded
 * globals:
 *   0x1426b0500 g_1426b0500 read|addr|indexed 4
 *   0x1426b0504 g_1426b0504 read|addr|indexed 4
 *   0x1426b0508 g_1426b0508 read|addr|indexed 4
 *   0x1426b1100 g_1426b1100 read|addr|indexed 4
 *   0x1426b1104 g_1426b1104 read|addr|indexed 4
 *   0x1426b1108 g_1426b1108 read|addr|indexed 4
 *   0x1426b110c g_1426b110c read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_14170b300(v128 a0@xmm0)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rbx, rsi, xmm0}; writes {rax, rbx, rsi, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14170b300 sub_14170b300 (1905 bytes)
// likely: the result (heuristic)
int32_t sub_14170b300(uint128_t a1)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t v1, v15, v16, v17, v18, v52, v54, v55, v56, v66, v67;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v53, v57, v58, v59, v60, v61, v62, v63, v64;
    uint8_t v7;
    uint32_t v65;
    int32_t v68;
    uint8_t local_158[16];
    uint8_t local_109[81];
    uint64_t local_10;

    v1 = (uint64_t)local_109 & 0xffffffffffffffc0;
    v2 = a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v3 = a1 & u128(0x8000000080000000, 0x8000000080000000);
    v4 = v_fadd32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v2), u128(0x4b4000004b400000, 0x4b4000004b400000));
    v5 = v_fcmp_ugt32x4(v2, u128(0x461c4000461c4000, 0x461c4000461c4000));
    v6 = v_fsub32x4(v4, u128(0x4b4000004b400000, 0x4b4000004b400000));
    v7 = ((uint8_t)((int128_t)v5 < 0) << 3) | (((uint8_t)((v5 >> 95) & 1) << 2) | (((uint8_t)((v5 >> 63) & 1) << 1) | ((v5 >> 31) & 1)));
    v8 = v_fsub32x4(v_fsub32x4(v_fsub32x4(v_fsub32x4(v2, v_fmul32x4(u128(0x4049000040490000, 0x4049000040490000), v6)), v_fmul32x4(u128(0x3a7da0003a7da000, 0x3a7da0003a7da000), v6)), v_fmul32x4(u128(0x3422200034222000, 0x3422200034222000), v6)), v_fmul32x4(u128(0x2cb4611a2cb4611a, 0x2cb4611a2cb4611a), v6));
    v9 = v_fmul32x4(v8, v8);
    v10 = v8 ^ v_shl32x4(v4, 31);
    local_10 = v1;
    v11 = v_fadd32x4(v10, v_fmul32x4(v_fmul32x4(v9, v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(u128(0x362edef8362edef8, 0x362edef8362edef8), v9), u128(0xb94fb7ffb94fb7ff, 0xb94fb7ffb94fb7ff)), v9), u128(0x3c0887663c088766, 0x3c0887663c088766)), v9), u128(0xbe2aaaa6be2aaaa6, 0xbe2aaaa6be2aaaa6))), v10)) ^ v3;
    if (v7 != 0) {
        v12 = v_fcmp_oeq32x4(v2 & u128(0x7f8000007f800000, 0x7f8000007f800000), u128(0x7f8000007f800000, 0x7f8000007f800000));
        v13 = v_lshr32x4(a1 & u128(0x7f8000007f800000, 0x7f8000007f800000), 23);
        v14 = v_shl32x4(v_add32x4(v_shl32x4(v13, 1), v13), 2);
        v15 = (uint32_t)v14;
        *(uint128_u *)local_158 = v11;
        v16 = (uint32_t)(v14 >> 64);
        v17 = (uint32_t)(v14 >> 32);
        v18 = (uint32_t)(v14 >> 96);
        v19 = v_shuffle64x2(insert128((uint128_t)*(uint32_u *)(g_1426b0508 + v15), *(uint32_u *)(g_1426b0508 + v17), 32, 32), insert128((uint128_t)*(uint32_u *)(g_1426b0508 + v16), *(uint32_u *)(g_1426b0508 + v18), 32, 32), 0, 2);
        v20 = v_shuffle64x2(insert128((uint128_t)*(uint32_u *)(g_1426b0504 + v15), *(uint32_u *)(g_1426b0504 + v17), 32, 32), insert128((uint128_t)*(uint32_u *)(g_1426b0504 + v16), *(uint32_u *)(g_1426b0504 + v18), 32, 32), 0, 2);
        v21 = v_lshr32x4(v19, 16);
        v22 = v_lshr32x4(v20, 16);
        v23 = v_shuffle64x2(insert128((uint128_t)*(uint32_u *)(g_1426b0500 + v15), *(uint32_u *)(g_1426b0500 + v17), 32, 32), insert128((uint128_t)*(uint32_u *)(g_1426b0500 + v16), *(uint32_u *)(g_1426b0500 + v18), 32, 32), 0, 2);
        v24 = v_add32x4(a1 & u128(0x7fffff007fffff, 0x7fffff007fffff), u128(0x80000000800000, 0x80000000800000));
        v25 = v_lshr32x4(v24, 16);
        v26 = v24 & u128(0xffff0000ffff, 0xffff0000ffff);
        v27 = v20 & u128(0xffff0000ffff, 0xffff0000ffff);
        v28 = v_mul32x4(v26, v27);
        v29 = v_mul32x4(v26, v22);
        v30 = v_add32x4(v_lshr32x4(v_mul32x4(v19 & u128(0xffff0000ffff, 0xffff0000ffff), v25), 16), v_add32x4(v28 & u128(0xffff0000ffff, 0xffff0000ffff), v_add32x4(v_mul32x4(v25, v21), v_lshr32x4(v_mul32x4(v21, v26), 16))));
        v31 = v23 & u128(0xffff0000ffff, 0xffff0000ffff);
        v32 = v_mul32x4(v26, v31);
        v33 = v_add32x4(v_lshr32x4(v30, 16), v_add32x4(v29 & u128(0xffff0000ffff, 0xffff0000ffff), v_add32x4(v_mul32x4(v27, v25), v_lshr32x4(v28, 16))));
        v34 = v_add32x4(v_lshr32x4(v33, 16), v_add32x4(v32 & u128(0xffff0000ffff, 0xffff0000ffff), v_add32x4(v_mul32x4(v22, v25), v_lshr32x4(v29, 16))));
        v35 = v_add32x4(v_shl32x4(v_add32x4(v_lshr32x4(v34, 16), v_add32x4(v_mul32x4(v26, v_lshr32x4(v23, 16)) & u128(0xffff0000ffff, 0xffff0000ffff), v_add32x4(v_mul32x4(v25, v31), v_lshr32x4(v32, 16)))), 16), v34 & u128(0xffff0000ffff, 0xffff0000ffff));
        v36 = v_add32x4(v_shl32x4(v33, 16), v30 & u128(0xffff0000ffff, 0xffff0000ffff));
        v37 = v_lshr32x4(v35, 9) | (v3 ^ u128(0x3f8000003f800000, 0x3f8000003f800000));
        v38 = v3 ^ u128(0x2880000028800000, 0x2880000028800000);
        v39 = v_fadd32x4(v37, u128(0x4740000047400000, 0x4740000047400000));
        v40 = v3 ^ u128(0x3400000034000000, 0x3400000034000000);
        v41 = v_fsub32x4(v_shl32x4(v35 & u128(0x1ff000001ff, 0x1ff000001ff), 14) | v_lshr32x4(v36, 18) | v40, v40);
        v42 = v_fsub32x4(v37, v_fsub32x4(v39, u128(0x4740000047400000, 0x4740000047400000)));
        v43 = v_fadd32x4(v42, v41);
        v44 = v43 & u128(0xfffff000fffff000, 0xfffff000fffff000);
        v45 = v_fsub32x4(v43, v44);
        v46 = v_fmul32x4(v44, u128(0x40c9100040c91000, 0x40c9100040c91000));
        v47 = v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x40c9100040c91000, 0x40c9100040c91000), v45), v_fmul32x4(v44, u128(0xb795777ab795777a, 0xb795777ab795777a))), v_fadd32x4(v_fmul32x4(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), v_fadd32x4(v_fsub32x4(v_shl32x4(v36 & u128(0x3ffff0003ffff, 0x3ffff0003ffff), 5) | v38, v38), v_fadd32x4(v41, v_fsub32x4(v42, v43)))), v_fmul32x4(u128(0xb795777ab795777a, 0xb795777ab795777a), v45)));
        v48 = v_fadd32x4(v47, v46);
        v49 = v_fcmp_olt32x4(u128(0x3580000035800000, 0x3580000035800000), v2);
        v50 = (v_fcmp_ole32x4(v2, u128(0x3580000035800000, 0x3580000035800000)) & a1) | (v48 & v49);
        v51 = v_shl32x4(v39 & u128(0xff000000ff, 0xff000000ff), 4);
        v52 = (uint32_t)v51;
        v53 = v_fmul32x4(v50, v50);
        v54 = (uint32_t)(v51 >> 64);
        v55 = (uint32_t)(v51 >> 32);
        v56 = (uint32_t)(v51 >> 96);
        v57 = v_shuffle64x2(insert128((uint128_t)*(uint32_u *)(g_1426b1104 + v52), *(uint32_u *)(g_1426b1104 + v55), 32, 32), insert128((uint128_t)*(uint32_u *)(g_1426b1104 + v54), *(uint32_u *)(g_1426b1104 + v56), 32, 32), 0, 2);
        v58 = v_shuffle64x2(insert128((uint128_t)*(uint32_u *)(g_1426b110c + v52), *(uint32_u *)(g_1426b110c + v55), 32, 32), insert128((uint128_t)*(uint32_u *)(g_1426b110c + v54), *(uint32_u *)(g_1426b110c + v56), 32, 32), 0, 2);
        v59 = v_fmul32x4(v50, v58);
        v60 = v_fadd32x4(v57, v59);
        v61 = v_shuffle64x2(insert128((uint128_t)*(uint32_u *)(g_1426b1100 + v52), *(uint32_u *)(g_1426b1100 + v55), 32, 32), insert128((uint128_t)*(uint32_u *)(g_1426b1100 + v54), *(uint32_u *)(g_1426b1100 + v56), 32, 32), 0, 2);
        v62 = v_fmul32x4(v50, v61);
        v63 = v_fadd32x4(v60, v62);
        v64 = v_fsub32x4(v_fadd32x4(v61, v58), v_fmul32x4(v50, v57));
        v65 = ((uint8_t)((int128_t)v12 < 0) << 3) | (((uint8_t)((v12 >> 95) & 1) << 2) | (((uint8_t)((v12 >> 63) & 1) << 1) | ((v12 >> 31) & 1)));
        v11 = v_select32x4(v5, v_fadd32x4(v63, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_shuffle64x2(insert128((uint128_t)*(uint32_u *)(g_1426b1108 + v52), *(uint32_u *)(g_1426b1108 + v55), 32, 32), insert128((uint128_t)*(uint32_u *)(g_1426b1108 + v54), *(uint32_u *)(g_1426b1108 + v56), 32, 32), 0, 2), v_fmul32x4(v49 & v_fadd32x4(v47, v_fsub32x4(v46, v48)), v64)), v_fmul32x4(v57, v_fmul32x4(v53, v_fadd32x4(v_fmul32x4(u128(0x3d2aaa7c3d2aaa7c, 0x3d2aaa7c3d2aaa7c), v53), u128(0xbf000000bf000000, 0xbf000000bf000000))))), v_fadd32x4(v_fadd32x4(v_fadd32x4(v59, v_fsub32x4(v57, v60)), v_fadd32x4(v62, v_fsub32x4(v60, v63))), v_fmul32x4(v_fmul32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(u128(0x3c08885c3c08885c, 0x3c08885c3c08885c), v53), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), v53), v50), v64)))), *(uint128_u *)local_158);
    } else {
        v65 = 0;
        v55 = v7;
    }
    if (v65 == 0) {
        return v55;
    }
    *(uint128_u *)v1 = a1;
    *(uint128_u *)(v1 + 64) = v11;
    if (v65 == 0) {
        return v55;
    }
    *(uint64_u *)&local_158[8] = rbx;
    *(uint64_u *)local_158 = rsi;
    v66 = 0;
    v55 = 0;
    do {
        if ((v65 >> ((uint32_t)v66 & 0x1f)) & 1) {
            v67 = v1 + (v66 << 2);
            v55 = sub_14170c780(v67, v67 + 64);
        }
        v68 = (uint32_t)v66 + 1;
        v66 = (uint32_t)v68;
    } while (v68 < 4);
    return v55;
}
