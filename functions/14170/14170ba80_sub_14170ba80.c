/* sub_14170ba80 @ 0x14170ba80
 * 1659 bytes, 10 blocks, 313 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170bcbd sub_14170c7f0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 39 loads from read-only memory folded
 * globals:
 *   0x1426b2700 g_1426b2700 read|addr|indexed 8
 *   0x1426b2708 g_1426b2708 read|addr|indexed 8
 *   0x1426b2710 g_1426b2710 read|addr|indexed 8
 *   0x1426be900 g_1426be900 read|addr|indexed 8
 *   0x1426be908 g_1426be908 read|addr|indexed 8
 *   0x1426be910 g_1426be910 read|addr|indexed 8
 *   0x1426be918 g_1426be918 read|addr|indexed 8
 * interface:
 *   signature: void sub_14170ba80(v128 a0@xmm0)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rbx, rsi, xmm0}; writes {rax, rbx, rsi, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14170ba80 sub_14170ba80 (1659 bytes)
// likely: that there is no result (heuristic)
void sub_14170ba80(uint128_t a1)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t v1, v14, v17, v51, v52, v65, v66;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    uint32_t v64;
    int32_t v67;
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_109[81];
    uint64_t local_10;

    v1 = (uint64_t)local_109 & 0xffffffffffffffc0;
    v2 = a1 & u128(0x8000000000000000, 0x8000000000000000);
    v3 = a1 & u128(0x7fffffffffffffff, 0x7fffffffffffffff);
    v4 = v_fadd64x2(v_fmul64x2(u128(0x3fd45f306dc9c883, 0x3fd45f306dc9c883), v3), u128(0x4338000000000000, 0x4338000000000000));
    v5 = v_fsub64x2(v4, u128(0x4338000000000000, 0x4338000000000000));
    v6 = v_fsub64x2(v_fsub64x2(v_fsub64x2(v_fsub64x2(v3, v_fmul64x2(u128(0x400921fb40000000, 0x400921fb40000000), v5)), v_fmul64x2(u128(0x3e84442d00000000, 0x3e84442d00000000), v5)), v_fmul64x2(u128(0x3d08469880000000, 0x3d08469880000000), v5)), v_fmul64x2(u128(0x3b88cc51701b839a, 0x3b88cc51701b839a), v5));
    v7 = v_fmul64x2(v6, v6);
    v8 = v_fcmp_ugt64x2(v3, u128(0x4170000000000000, 0x4170000000000000));
    v9 = v6 ^ v_shl64x2(v4, 63);
    v10 = v_fmul64x2(v7, v_fadd64x2(v_fmul64x2(v_fadd64x2(v_fmul64x2(v_fadd64x2(v_fmul64x2(v_fadd64x2(v_fmul64x2(v_fadd64x2(v_fmul64x2(v_fadd64x2(v_fmul64x2(u128(0xbd69f1517e9f65f0, 0xbd69f1517e9f65f0), v7), u128(0x3de60e6bee01d83e, 0x3de60e6bee01d83e)), v7), u128(0xbe5ae6355aaa4a53, 0xbe5ae6355aaa4a53)), v7), u128(0x3ec71de3806add1a, 0x3ec71de3806add1a)), v7), u128(0xbf2a01a019a659dd, 0xbf2a01a019a659dd)), v7), u128(0x3f8111111110a573, 0x3f8111111110a573)), v7), u128(0xbfc55555555554a8, 0xbfc55555555554a8)));
    local_10 = v1;
    v11 = v_fadd64x2(v9, v_fmul64x2(v10, v9)) ^ v2;
    if ((((uint8_t)((int128_t)v8 < 0) << 1) | ((v8 >> 63) & 1)) != 0) {
        v12 = v3 & u128(0x7ff0000000000000, 0x7ff0000000000000);
        v13 = v_lshr64x2(v12, 52);
        local_168 = v11;
        *(uint128_u *)local_178 = v8;
        v14 = (uint32_t)v13 * 24;
        local_158 = a1;
        v15 = v_add64x2(v3 & u128(0xfffffffffffff, 0xfffffffffffff), u128(0x10000000000000, 0x10000000000000));
        v16 = v_fcmp_oeq64x2(v12, u128(0x7ff0000000000000, 0x7ff0000000000000));
        v17 = (uint32_t)((uint64_t)(uint16_t)(v13 >> 64) * 3) << 3;
        v18 = ((uint128_t)*(uint64_u *)(g_1426b2710 + v17) << 64) | *(uint64_u *)(g_1426b2710 + v14);
        v19 = ((uint128_t)*(uint64_u *)(g_1426b2708 + v17) << 64) | *(uint64_u *)(g_1426b2708 + v14);
        v20 = v_lshr64x2(v15, 32) & u128(0xffffffff, 0xffffffff);
        v21 = v_lshr64x2(v18, 32) & u128(0xffffffff, 0xffffffff);
        v22 = v15 & u128(0xffffffff, 0xffffffff) & u128(0xffffffff, 0xffffffff);
        v23 = v19 & u128(0xffffffff, 0xffffffff) & u128(0xffffffff, 0xffffffff);
        v24 = v_mul64x2(v22, v23);
        v25 = v_lshr64x2(v19, 32) & u128(0xffffffff, 0xffffffff);
        v26 = v_mul64x2(v22, v25);
        v27 = ((uint128_t)*(uint64_u *)(g_1426b2700 + v17) << 64) | *(uint64_u *)(g_1426b2700 + v14);
        v28 = v_add64x2(v_lshr64x2(v_mul64x2(v18 & u128(0xffffffff, 0xffffffff) & u128(0xffffffff, 0xffffffff), v20), 32), v_add64x2(v24 & u128(0xffffffff, 0xffffffff), v_add64x2(v_mul64x2(v20, v21), v_lshr64x2(v_mul64x2(v21, v22), 32))));
        v29 = v27 & u128(0xffffffff, 0xffffffff) & u128(0xffffffff, 0xffffffff);
        v30 = v_mul64x2(v22, v29);
        v31 = v_add64x2(v_lshr64x2(v28, 32), v_add64x2(v26 & u128(0xffffffff, 0xffffffff), v_add64x2(v_mul64x2(v23, v20), v_lshr64x2(v24, 32))));
        v32 = v_add64x2(v_lshr64x2(v31, 32), v_add64x2(v30 & u128(0xffffffff, 0xffffffff), v_add64x2(v_mul64x2(v25, v20), v_lshr64x2(v26, 32))));
        v33 = v_add64x2(v_shl64x2(v_add64x2(v_lshr64x2(v32, 32), v_add64x2(v_mul64x2(v22, v_lshr64x2(v27, 32) & u128(0xffffffff, 0xffffffff)) & u128(0xffffffff, 0xffffffff), v_add64x2(v_mul64x2(v20, v29), v_lshr64x2(v30, 32)))), 32), v32 & u128(0xffffffff, 0xffffffff));
        v34 = v3 & u128(0x8000000000000000, 0x8000000000000000);
        v35 = v_lshr64x2(v33, 12) | (v34 ^ u128(0x3ff0000000000000, 0x3ff0000000000000));
        v36 = v_fadd64x2(u128(0x42a8000000000000, 0x42a8000000000000), v35);
        v37 = v_add64x2(v_shl64x2(v31, 32), v28 & u128(0xffffffff, 0xffffffff));
        v38 = v34 ^ u128(0x3970000000000000, 0x3970000000000000);
        v39 = v34 ^ u128(0x3cb0000000000000, 0x3cb0000000000000);
        v40 = v_fsub64x2(v35, v_fsub64x2(v36, u128(0x42a8000000000000, 0x42a8000000000000)));
        v41 = v_fsub64x2(v_shl64x2(v33 & u128(0xfff, 0xfff), 40) | v_lshr64x2(v37, 24) | v39, v39);
        v42 = v_fadd64x2(v40, v41);
        v43 = v42 & u128(0xfffffffff8000000, 0xfffffffff8000000);
        v44 = v_fsub64x2(v42, v43);
        v45 = v_fmul64x2(u128(0x401921fb54000000, 0x401921fb54000000), v43);
        v46 = v_fadd64x2(v_fadd64x2(v_fmul64x2(u128(0x401921fb54000000, 0x401921fb54000000), v44), v_fmul64x2(v43, u128(0x3e310b4611a62633, 0x3e310b4611a62633))), v_fadd64x2(v_fmul64x2(v_fadd64x2(v_fsub64x2(v_shl64x2(v37 & u128(0xffffff, 0xffffff), 28) | v38, v38), v_fadd64x2(v41, v_fsub64x2(v40, v42))), u128(0x401921fb54442d18, 0x401921fb54442d18)), v_fmul64x2(u128(0x3e310b4611a62633, 0x3e310b4611a62633), v44)));
        v47 = v36 & u128(0x1ff, 0x1ff);
        v48 = v3 & u128(0x7fffffffffffffff, 0x7fffffffffffffff);
        v49 = v_fadd64x2(v46, v45);
        v50 = v_fcmp_olt64x2(u128(0x3eb0000000000000, 0x3eb0000000000000), v48);
        v51 = (uint32_t)v47 << 5;
        v52 = (uint32_t)(uint16_t)(v47 >> 64) << 5;
        v53 = (v_fcmp_ole64x2(v48, u128(0x3eb0000000000000, 0x3eb0000000000000)) & v3) | (v49 & v50);
        v54 = ((uint128_t)*(uint64_u *)(g_1426be908 + v52) << 64) | *(uint64_u *)(g_1426be908 + v51);
        v55 = v_fmul64x2(v53, v54);
        v56 = ((uint128_t)*(uint64_u *)(g_1426be910 + v52) << 64) | *(uint64_u *)(g_1426be910 + v51);
        v57 = v_fadd64x2(v56, v55);
        v58 = v_fmul64x2(v53, v53);
        v59 = ((uint128_t)*(uint64_u *)(g_1426be900 + v52) << 64) | *(uint64_u *)(g_1426be900 + v51);
        v60 = v_fmul64x2(v53, v59);
        v61 = v_fadd64x2(v59, v54);
        v62 = v_fadd64x2(v57, v60);
        v63 = *(uint128_u *)local_178;
        v64 = ((uint8_t)((int128_t)v16 < 0) << 1) | ((v16 >> 63) & 1);
        a1 = local_158;
        v11 = (~v63 & local_168) | ((v_fadd64x2(v62, v_fadd64x2(v_fadd64x2(v_fadd64x2(v_fadd64x2(v_fadd64x2(v55, v_fsub64x2(v56, v57)), v_fadd64x2(v60, v_fsub64x2(v57, v62))), v_fmul64x2(v_fmul64x2(v_fmul64x2(v_fadd64x2(v_fmul64x2(u128(0x3f81110fabb3551c, 0x3f81110fabb3551c), v58), u128(0xbfc5555555554448, 0xbfc5555555554448)), v58), v53), v61)), v_fmul64x2(v_fmul64x2(v58, v_fadd64x2(v_fmul64x2(v_fadd64x2(v_fmul64x2(u128(0xbf56c16ab163b2d7, 0xbf56c16ab163b2d7), v58), u128(0x3fa5555555554ccf, 0x3fa5555555554ccf)), v58), u128(0xbfe0000000000000, 0xbfe0000000000000))), v56)), v_fadd64x2(((uint128_t)*(uint64_u *)(g_1426be918 + v52) << 64) | *(uint64_u *)(g_1426be918 + v51), v_fmul64x2(v50 & v_fadd64x2(v46, v_fsub64x2(v45, v49)), v_fsub64x2(v61, v_fmul64x2(v53, v56)))))) ^ v2) & v63);
    } else {
        v64 = 0;
    }
    if (v64 == 0) {
        return;
    }
    *(uint128_u *)v1 = a1;
    *(uint128_u *)(v1 + 64) = v11;
    if (v64 == 0) {
        return;
    }
    *(uint64_u *)&local_178[8] = rbx;
    *(uint64_u *)local_178 = rsi;
    v65 = 0;
    do {
        if ((v64 >> ((uint32_t)v65 & 0x1f)) & 1) {
            v66 = v1 + (v65 << 3);
            sub_14170c7f0(v66, v66 + 64);
        }
        v67 = (uint32_t)v65 + 1;
        v65 = (uint32_t)v67;
    } while (v67 < 2);
    return;
}
