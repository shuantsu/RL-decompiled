/* sub_14170a9c0 @ 0x14170a9c0
 * 2360 bytes, 10 blocks, 457 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170abc4 sub_14170c780
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 18 loads from read-only memory folded
 * globals:
 *   0x1426b0500 g_1426b0500 read|addr|indexed 4
 *   0x1426b0504 g_1426b0504 read|addr|indexed 4
 *   0x1426b0508 g_1426b0508 read|addr|indexed 4
 *   0x1426b1100 g_1426b1100 read|addr|indexed 4
 *   0x1426b1104 g_1426b1104 read|addr|indexed 4
 *   0x1426b1108 g_1426b1108 read|addr|indexed 4
 *   0x1426b110c g_1426b110c read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_14170a9c0(v128 a0@xmm0)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rbx, rsi, xmm0}; writes {rax, rbx, rsi, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14170a9c0 sub_14170a9c0 (2360 bytes)
// likely: the result (heuristic)
int32_t sub_14170a9c0(uint128_t a1)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t v1, v14, v15, v16, v17, v22, v23, v26, v72, v73, v75, v76, v88, v89;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v25, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v74, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86;
    uint8_t v9;
    uint32_t v18, v19, v20, v21, v24, v87;
    int32_t v90;
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_109[81];
    uint64_t local_10;

    v1 = (uint64_t)local_109 & 0xffffffffffffffc0;
    v2 = a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v3 = v_fadd32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v2), u128(0x4b4000004b400000, 0x4b4000004b400000));
    v4 = v_fsub32x4(v3, u128(0x4b4000004b400000, 0x4b4000004b400000));
    v5 = v_fsub32x4(v_fsub32x4(v_fsub32x4(v_fsub32x4(v2, v_fmul32x4(u128(0x4049000040490000, 0x4049000040490000), v4)), v_fmul32x4(u128(0x3a7da0003a7da000, 0x3a7da0003a7da000), v4)), v_fmul32x4(u128(0x3422200034222000, 0x3422200034222000), v4)), v_fmul32x4(u128(0x2cb4611a2cb4611a, 0x2cb4611a2cb4611a), v4));
    v6 = v_fmul32x4(v5, v5);
    v7 = v5 ^ v_shl32x4(v3, 31);
    v8 = v_fcmp_ugt32x4(v2, u128(0x461c4000461c4000, 0x461c4000461c4000));
    v9 = ((uint8_t)((int128_t)v8 < 0) << 3) | (((uint8_t)((v8 >> 95) & 1) << 2) | (((uint8_t)((v8 >> 63) & 1) << 1) | ((v8 >> 31) & 1)));
    local_10 = v1;
    v10 = v_fadd32x4(v7, v_fmul32x4(v_fmul32x4(v6, v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(u128(0x362edef8362edef8, 0x362edef8362edef8), v6), u128(0xb94fb7ffb94fb7ff, 0xb94fb7ffb94fb7ff)), v6), u128(0x3c0887663c088766, 0x3c0887663c088766)), v6), u128(0xbe2aaaa6be2aaaa6, 0xbe2aaaa6be2aaaa6))), v7)) ^ (a1 & u128(0x8000000080000000, 0x8000000080000000));
    if (v9 != 0) {
        local_1b8 = v10;
        v11 = v_fcmp_oeq32x4(v2 & u128(0x7f8000007f800000, 0x7f8000007f800000), u128(0x7f8000007f800000, 0x7f8000007f800000));
        v12 = v_lshr32x4(a1 & u128(0x7f8000007f800000, 0x7f8000007f800000), 23);
        v13 = v_shl32x4(v_add32x4(v_shl32x4(v12, 1), v12), 2);
        v14 = (uint32_t)v_shuffle32x4(v13, v13, 2, 0, 0, 0);
        v15 = (uint32_t)v_shuffle32x4(v13, v13, 3, 0, 0, 0);
        v16 = (uint32_t)v13;
        v17 = (uint32_t)v_shuffle32x4(v13, v13, 1, 0, 0, 0);
        local_1c8 = v8;
        v18 = *(uint32_u *)(g_1426b0504 + v14);
        v19 = *(uint32_u *)(g_1426b0508 + v14);
        v20 = *(uint32_u *)(g_1426b0504 + v15);
        v21 = *(uint32_u *)(g_1426b0508 + v15);
        v22 = ((uint64_t)*(uint32_u *)(g_1426b0500 + v17) << 32) | *(uint32_u *)(g_1426b0500 + v16);
        v23 = ((uint64_t)*(uint32_u *)(g_1426b0500 + v15) << 32) | *(uint32_u *)(g_1426b0500 + v14);
        v24 = *(uint32_u *)(g_1426b0508 + v17);
        *(uint128_u *)local_1d8 = a1;
        v25 = ((uint128_t)v23 << 64) | v22;
        v26 = ((uint64_t)v24 << 32) | *(uint32_u *)(g_1426b0508 + v16);
        v27 = v_add32x4(a1 & u128(0x7fffff007fffff, 0x7fffff007fffff), u128(0x80000000800000, 0x80000000800000));
        v28 = v25 & u128(0xffff0000ffff, 0xffff0000ffff);
        local_1a8 = v_lshr32x4(v25, 16);
        v29 = v27 & u128(0xffff0000ffff, 0xffff0000ffff);
        v30 = v_lshr64x2(v28, 32);
        v31 = v_lshr32x4(v27, 16);
        v32 = v29 & u128(0xffffffff, 0xffffffff);
        v33 = v_lshr64x2(v29, 32) & u128(0xffffffff, 0xffffffff);
        v34 = ((uint128_t)(((uint64_t)v20 << 32) | v18) << 64) | (((uint64_t)*(uint32_u *)(g_1426b0504 + v17) << 32) | *(uint32_u *)(g_1426b0504 + v16));
        v35 = v34 & u128(0xffff0000ffff, 0xffff0000ffff);
        local_198 = v28;
        v36 = v_lshr32x4(v34, 16);
        v37 = v_lshr64x2(v36, 32);
        local_158 = (v_mul64x2(v32, v28 & u128(0xffffffff, 0xffffffff)) & u128(0xffffffff, 0xffffffff)) | v_shl64x2(v_mul64x2(v33, v30 & u128(0xffffffff, 0xffffffff)), 32);
        local_188 = v36;
        local_168 = v37;
        v38 = v_lshr64x2(v35, 32) & u128(0xffffffff, 0xffffffff);
        v39 = v35 & u128(0xffffffff, 0xffffffff);
        v40 = v31 & u128(0xffffffff, 0xffffffff);
        v41 = ((uint128_t)(((uint64_t)v21 << 32) | v19) << 64) | v26;
        v42 = v41 & u128(0xffff0000ffff, 0xffff0000ffff);
        v43 = (v_mul64x2(v32, v39) & u128(0xffffffff, 0xffffffff)) | v_shl64x2(v_mul64x2(v33, v38), 32);
        v44 = v_lshr64x2(v31, 32) & u128(0xffffffff, 0xffffffff);
        v45 = v_lshr32x4(v41, 16);
        local_178 = v30;
        v46 = v45 & u128(0xffffffff, 0xffffffff);
        v47 = (v_mul64x2(v32, v36 & u128(0xffffffff, 0xffffffff)) & u128(0xffffffff, 0xffffffff)) | v_shl64x2(v_mul64x2(v33, v37 & u128(0xffffffff, 0xffffffff)), 32);
        v48 = v_lshr64x2(v45, 32) & u128(0xffffffff, 0xffffffff);
        v49 = v_add32x4(v_lshr32x4((v_mul64x2(v40, v42 & u128(0xffffffff, 0xffffffff)) & u128(0xffffffff, 0xffffffff)) | v_shl64x2(v_mul64x2(v_lshr64x2(v42, 32) & u128(0xffffffff, 0xffffffff), v44), 32), 16), v_add32x4(v43 & u128(0xffff0000ffff, 0xffff0000ffff), v_add32x4((v_mul64x2(v40, v46) & u128(0xffffffff, 0xffffffff)) | v_shl64x2(v_mul64x2(v44, v48), 32), v_lshr32x4((v_mul64x2(v46, v32) & u128(0xffffffff, 0xffffffff)) | v_shl64x2(v_mul64x2(v48, v33), 32), 16))));
        v50 = v_add32x4(v_lshr32x4(v49, 16), v_add32x4(v47 & u128(0xffff0000ffff, 0xffff0000ffff), v_add32x4((v_mul64x2(v39, v40) & u128(0xffffffff, 0xffffffff)) | v_shl64x2(v_mul64x2(v38, v44), 32), v_lshr32x4(v43, 16))));
        v51 = local_1a8;
        v52 = local_158;
        v53 = v_add32x4(v_lshr32x4(v50, 16), v_add32x4(v52 & u128(0xffff0000ffff, 0xffff0000ffff), v_add32x4((v_mul64x2(local_188 & u128(0xffffffff, 0xffffffff), v40) & u128(0xffffffff, 0xffffffff)) | v_shl64x2(v_mul64x2(local_168 & u128(0xffffffff, 0xffffffff), v44), 32), v_lshr32x4(v47, 16))));
        v54 = v_add32x4(v_shl32x4(v_add32x4(v_lshr32x4(v53, 16), v_add32x4(((v_mul64x2(v32, v51 & u128(0xffffffff, 0xffffffff)) & u128(0xffffffff, 0xffffffff)) | v_shl64x2(v_mul64x2(v33, v_lshr64x2(v51, 32) & u128(0xffffffff, 0xffffffff)), 32)) & u128(0xffff0000ffff, 0xffff0000ffff), v_add32x4((v_mul64x2(v40, local_198 & u128(0xffffffff, 0xffffffff)) & u128(0xffffffff, 0xffffffff)) | v_shl64x2(v_mul64x2(v44, local_178 & u128(0xffffffff, 0xffffffff)), 32), v_lshr32x4(v52, 16)))), 16), v53 & u128(0xffff0000ffff, 0xffff0000ffff));
        v55 = v_add32x4(v_shl32x4(v50, 16), v49 & u128(0xffff0000ffff, 0xffff0000ffff));
        a1 = *(uint128_u *)local_1d8;
        v56 = a1 & u128(0x8000000080000000, 0x8000000080000000);
        v57 = v_lshr32x4(v54, 9) | (v56 ^ u128(0x3f8000003f800000, 0x3f8000003f800000));
        v58 = v56 ^ u128(0x2880000028800000, 0x2880000028800000);
        v59 = v56 ^ u128(0x3400000034000000, 0x3400000034000000);
        v60 = v_fadd32x4(v57, u128(0x4740000047400000, 0x4740000047400000));
        v61 = v_fsub32x4(v_shl32x4(v54 & u128(0x1ff000001ff, 0x1ff000001ff), 14) | v_lshr32x4(v55, 18) | v59, v59);
        v62 = v_fsub32x4(v57, v_fsub32x4(v60, u128(0x4740000047400000, 0x4740000047400000)));
        v63 = v_fadd32x4(v62, v61);
        v64 = v63 & u128(0xfffff000fffff000, 0xfffff000fffff000);
        v65 = v_fmul32x4(u128(0x40c9100040c91000, 0x40c9100040c91000), v64);
        v66 = v_fsub32x4(v63, v64);
        v67 = v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x40c9100040c91000, 0x40c9100040c91000), v66), v_fmul32x4(v64, u128(0xb795777ab795777a, 0xb795777ab795777a))), v_fadd32x4(v_fmul32x4(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), v_fadd32x4(v_fsub32x4(v_shl32x4(v55 & u128(0x3ffff0003ffff, 0x3ffff0003ffff), 5) | v58, v58), v_fadd32x4(v61, v_fsub32x4(v62, v63)))), v_fmul32x4(u128(0xb795777ab795777a, 0xb795777ab795777a), v66)));
        v68 = v_shl32x4(v60 & u128(0xff000000ff, 0xff000000ff), 4);
        v69 = a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v70 = v_fadd32x4(v67, v65);
        v71 = v_fcmp_olt32x4(u128(0x3580000035800000, 0x3580000035800000), v69);
        v72 = (uint32_t)v68;
        v73 = (uint32_t)v_shuffle32x4(v68, v68, 2, 0, 0, 0);
        v74 = (v_fcmp_ole32x4(v69, u128(0x3580000035800000, 0x3580000035800000)) & a1) | (v70 & v71);
        v75 = (uint32_t)v_shuffle32x4(v68, v68, 3, 0, 0, 0);
        v76 = (uint32_t)v_shuffle32x4(v68, v68, 1, 0, 0, 0);
        v77 = ((uint128_t)(((uint64_t)*(uint32_u *)(g_1426b1100 + v75) << 32) | *(uint32_u *)(g_1426b1100 + v73)) << 64) | (((uint64_t)*(uint32_u *)(g_1426b1100 + v76) << 32) | *(uint32_u *)(g_1426b1100 + v72));
        v78 = ((uint128_t)(((uint64_t)*(uint32_u *)(g_1426b110c + v75) << 32) | *(uint32_u *)(g_1426b110c + v73)) << 64) | (((uint64_t)*(uint32_u *)(g_1426b110c + v76) << 32) | *(uint32_u *)(g_1426b110c + v72));
        v79 = v_fmul32x4(v74, v78);
        v80 = v_fmul32x4(v74, v74);
        v81 = v_fmul32x4(v74, v77);
        v82 = ((uint128_t)(((uint64_t)*(uint32_u *)(g_1426b1104 + v75) << 32) | *(uint32_u *)(g_1426b1104 + v73)) << 64) | (((uint64_t)*(uint32_u *)(g_1426b1104 + v76) << 32) | *(uint32_u *)(g_1426b1104 + v72));
        v83 = v_fadd32x4(v82, v79);
        v84 = v_fadd32x4(v83, v81);
        v85 = v_fsub32x4(v_fadd32x4(v77, v78), v_fmul32x4(v74, v82));
        v86 = local_1c8;
        v87 = ((uint8_t)((int128_t)v11 < 0) << 3) | (((uint8_t)((v11 >> 95) & 1) << 2) | (((uint8_t)((v11 >> 63) & 1) << 1) | ((v11 >> 31) & 1)));
        v10 = (~v86 & local_1b8) | (v_fadd32x4(v84, v_fadd32x4(v_fadd32x4(v_fadd32x4(((uint128_t)(((uint64_t)*(uint32_u *)(g_1426b1108 + v75) << 32) | *(uint32_u *)(g_1426b1108 + v73)) << 64) | (((uint64_t)*(uint32_u *)(g_1426b1108 + v76) << 32) | *(uint32_u *)(g_1426b1108 + v72)), v_fmul32x4(v71 & v_fadd32x4(v67, v_fsub32x4(v65, v70)), v85)), v_fmul32x4(v82, v_fmul32x4(v80, v_fadd32x4(v_fmul32x4(u128(0x3d2aaa7c3d2aaa7c, 0x3d2aaa7c3d2aaa7c), v80), u128(0xbf000000bf000000, 0xbf000000bf000000))))), v_fadd32x4(v_fadd32x4(v_fadd32x4(v79, v_fsub32x4(v82, v83)), v_fadd32x4(v81, v_fsub32x4(v83, v84))), v_fmul32x4(v_fmul32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(u128(0x3c08885c3c08885c, 0x3c08885c3c08885c), v80), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), v80), v74), v85)))) & v86);
    } else {
        v87 = 0;
        v76 = v9;
    }
    if (v87 == 0) {
        return v76;
    }
    *(uint128_u *)v1 = a1;
    *(uint128_u *)(v1 + 64) = v10;
    if (v87 == 0) {
        return v76;
    }
    *(uint64_u *)&local_1d8[8] = rbx;
    *(uint64_u *)local_1d8 = rsi;
    v88 = 0;
    v76 = 0;
    do {
        if ((v87 >> ((uint32_t)v88 & 0x1f)) & 1) {
            v89 = v1 + (v88 << 2);
            v76 = sub_14170c780(v89, v89 + 64);
        }
        v90 = (uint32_t)v88 + 1;
        v88 = (uint32_t)v90;
    } while (v90 < 4);
    return v76;
}
