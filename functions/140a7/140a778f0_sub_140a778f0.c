/* sub_140a778f0 @ 0x140a778f0
 * 1507 bytes, 34 blocks, 327 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7799e sub_140a73000
 *   0x140a77af1 sub_140a70df0
 *   0x140a77d94 sub_140a70df0
 *   0x140a77e6e sub_140a70df0
 *   0x140a77ec1 __security_check_cookie
 * structure: 17 ifs, 0 switches, 8 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422b1520 g_1422b1520 read 4
 *   0x1422b1524 g_1422b1524 read 4
 *   0x1422b1528 g_1422b1528 read 4
 *   0x1422b152c g_1422b152c read 4
 *   0x1422c3ecc g_1422c3ecc read 4
 *   0x142505ff4 g_142505ff4 read 4
 *   0x142505ff8 g_142505ff8 read 4
 *   0x142505ffc g_142505ffc read 4
 * interface:
 *   signature: i32@rax sub_140a778f0(i64 a0@rcx (unused), f32 a1@xmm1, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r13, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040ecf0_1 (likely: the first parameter of 11 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x140a778f0 sub_140a778f0 (1507 bytes)
// likely: the result (heuristic)
int32_t sub_140a778f0(void *a1, float a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t v1, v11, v15, v16, v17, v22, v23, v24, v26, v30, v31, v32, v33, v38, v39, v40, v41, v42,
        v45, v49, v50, v51, v52, v57, v58, v59, v66, v67, v68, v69, v72, v74;
    float v2, v4, v5, v6, v7, v8, v9, v18, v19, v20, v21, v25, v34, v35, v36, v37, v53, v54, v55, v56,
        v61, v62, v63, v64, v70, v73;
    uint32_t v3, v12, v13, v14, v27, v28, v29, v43, v44, v46, v47, v48, v60, v65, v71, v75, v76;
    bool v10;
    uint8_t local_2d8[80];
    uint8_t local_288[128];
    uint8_t local_208[48];
    uint8_t local_1d8[80];
    uint8_t local_188[4];
    uint8_t local_184[252];

    v1 = a4;
    v2 = as_f32(a5) / (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff4 * (a2 / 1280.0f);
    if (!(0.1f >= v2)) {
        v3 = (uint32_t)sub_140a73000(v2, local_208, *(uint32_u *)&g_1422c3ecc);
        v4 = as_f32((uint32_t)a6) / (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff8;
        v5 = as_f32((uint32_t)(a6 >> 32)) / (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ffc;
        if (v3 > 2) {
            v6 = *(float_u *)&g_1422b152c;
            v7 = *(float_u *)&g_1422b1528;
            v8 = *(float_u *)&g_1422b1524;
            v9 = *(float_u *)&g_1422b1520;
            v10 = v3 < 4;
            if (v10) {
                v11 = 0;
                v12 = 0;
            } else {
                v13 = ((v3 - 4) >> 2) + 1;
                v14 = v13 << 2;
                v11 = 0;
                v15 = (uint64_t)local_184;
                v16 = v13;
                do {
                    v17 = (uint64_t)local_1d8 + (v11 << 3);
                    v18 = *(float_u *)(v17 - 44);
                    *(float_u *)(v15 - 4) = v18 * v9;
                    *(float_u *)v15 = v18 * v8;
                    *(float_u *)(v15 + 4) = v18 * v7;
                    *(float_u *)(v15 + 8) = v18 * v6;
                    v19 = *(float_u *)(v17 - 36);
                    *(float_u *)(v15 + 12) = v19 * v9;
                    *(float_u *)(v15 + 16) = v19 * v8;
                    *(float_u *)(v15 + 20) = v19 * v7;
                    *(float_u *)(v15 + 24) = v19 * v6;
                    v20 = *(float_u *)(v17 - 28);
                    *(float_u *)(v15 + 28) = v20 * v9;
                    *(float_u *)(v15 + 32) = v20 * v8;
                    *(float_u *)(v15 + 36) = v20 * v7;
                    *(float_u *)(v15 + 40) = v20 * v6;
                    v21 = *(float_u *)(v17 - 20);
                    v11 = v11 + 4;
                    *(float_u *)(v15 + 44) = v21 * v9;
                    *(float_u *)(v15 + 48) = v21 * v8;
                    *(float_u *)(v15 + 52) = v21 * v7;
                    *(float_u *)(v15 + 56) = v21 * v6;
                    v15 = v15 + 64;
                    v16 = v16 - 1;
                } while (v16 != 0);
                if (v14 >= v3) goto L_b16;
                v12 = v14;
            }
            v22 = (uint64_t)local_1d8 + (v11 << 3) - 44;
            v23 = (uint64_t)local_184 + (v11 << 4);
            v24 = v3 - v12;
            do {
                v25 = *(float_u *)v22;
                *(float_u *)(v23 - 4) = v25 * v9;
                *(float_u *)v23 = v25 * v8;
                *(float_u *)(v23 + 4) = v25 * v7;
                *(float_u *)(v23 + 8) = v25 * v6;
                v22 = v22 + 8;
                v23 = v23 + 16;
                v24 = v24 - 1;
            } while (v24 != 0);
            if (v10) {
                v26 = 0;
                v27 = 0;
                goto L_b21;
            }
        L_b16:
            v28 = ((v3 - 4) >> 2) + 1;
            v29 = v28 << 2;
            v26 = 0;
            v30 = v28;
            do {
                v31 = v26 << 3;
                v32 = (uint64_t)local_2d8 + v31;
                *(uint32_u *)(v32 + 84) = 0;
                v33 = (uint64_t)local_1d8 + v31;
                v34 = v4 * *(float_u *)(v33 - 48);
                *(uint32_u *)(v32 + 92) = 0;
                v35 = v4 * *(float_u *)(v33 - 40);
                *(uint32_u *)(v32 + 100) = 0;
                *(float_u *)(v32 + 80) = v34;
                v36 = v4 * *(float_u *)(v33 - 32);
                *(uint32_u *)(v32 + 108) = 0;
                *(float_u *)(v32 + 88) = v35;
                v37 = v4 * *(float_u *)(v33 - 24);
                *(float_u *)(v32 + 96) = v36;
                *(float_u *)(v32 + 104) = v37;
                v26 = v26 + 4;
                v30 = v30 - 1;
            } while (v30 != 0);
            if (v29 >= v3) goto L_b23;
            v27 = v29;
        L_b21:
            v38 = v26 << 3;
            v39 = v3 - v27;
            do {
                *(uint32_u *)(local_2d8 + v38 + 84) = 0;
                v40 = v38 + 8;
                *(float_u *)(local_2d8 + v40 + 72) = v4 * *(float_u *)(local_1d8 + v38 - 48);
                v38 = v40;
                v39 = v39 - 1;
            } while (v39 != 0);
        L_b23:
            v41 = a10;
            v42 = a9;
            v43 = a8;
            v44 = a7;
            sub_140a70df0(a3, a4, local_288, local_188, v3, v44, v43, v42, v41);
            if (v10) {
                v45 = 0;
                v46 = 0;
            } else {
                v47 = ((v3 - 4) >> 2) + 1;
                v48 = v47 << 2;
                v45 = 0;
                v49 = v47;
                do {
                    v50 = v45 << 3;
                    v51 = (uint64_t)local_2d8 + v50;
                    *(uint32_u *)(v51 + 80) = 0;
                    v52 = (uint64_t)local_1d8 + v50;
                    v53 = v5 * *(float_u *)(v52 - 48);
                    *(uint32_u *)(v51 + 88) = 0;
                    v54 = v5 * *(float_u *)(v52 - 40);
                    *(uint32_u *)(v51 + 96) = 0;
                    *(float_u *)(v51 + 84) = v53;
                    v55 = v5 * *(float_u *)(v52 - 32);
                    *(uint32_u *)(v51 + 104) = 0;
                    *(float_u *)(v51 + 92) = v54;
                    v56 = v5 * *(float_u *)(v52 - 24);
                    *(float_u *)(v51 + 100) = v55;
                    *(float_u *)(v51 + 108) = v56;
                    v45 = v45 + 4;
                    v49 = v49 - 1;
                } while (v49 != 0);
                if (v48 >= v3) goto L_b29;
                v46 = v48;
            }
            v57 = v45 << 3;
            v58 = v3 - v46;
            do {
                *(uint32_u *)(local_2d8 + v57 + 80) = 0;
                v59 = v57 + 8;
                *(float_u *)(local_2d8 + v59 + 76) = v5 * *(float_u *)(local_1d8 + v57 - 48);
                v57 = v59;
                v58 = v58 - 1;
            } while (v58 != 0);
        L_b29:
            sub_140a70df0(a3, a4, local_288, local_188, v3, v43, v44, v42, v41);
            v60 = v44;
        } else {
            if (v3 != 0) {
                v61 = *(float_u *)&g_1422b152c;
                v62 = *(float_u *)&g_1422b1528;
                v63 = *(float_u *)&g_1422b1524;
                v64 = *(float_u *)&g_1422b1520;
                v65 = 0;
                v66 = (uint64_t)local_208;
                do {
                    v67 = (uint64_t)local_208;
                    v68 = 0;
                    do {
                        v69 = (uint32_t)(v3 * v65 + v68);
                        v70 = *(float_u *)(v67 + 4) * *(float_u *)(v66 + 4);
                        v71 = (uint32_t)v68 + 1;
                        v72 = (uint64_t)local_1d8 + (v69 << 4);
                        *(float_u *)(v72 + 80) = v70 * v64;
                        *(float_u *)(v72 + 84) = v70 * v63;
                        *(float_u *)(v72 + 88) = v70 * v62;
                        *(float_u *)(v72 + 92) = v70 * v61;
                        v73 = v5 * *(float_u *)v66;
                        v74 = (uint64_t)local_2d8 + (v69 << 3);
                        *(float_u *)(v74 + 80) = v4 * *(float_u *)v67;
                        *(float_u *)(v74 + 84) = v73;
                        v67 = v67 + 8;
                        v68 = v71;
                    } while (v71 < v3);
                    v75 = v65 + 1;
                    v65 = v75;
                    v66 = v66 + 8;
                } while (v65 < v3);
            }
            v76 = a8;
            sub_140a70df0(a3, a4, local_288, local_188, v3 * v3, a7, v76, a9, a10);
            v60 = v76;
        }
    } else {
        v60 = 0;
    }
    return v60;
}
