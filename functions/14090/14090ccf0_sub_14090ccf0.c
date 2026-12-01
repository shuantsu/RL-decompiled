/* sub_14090ccf0 @ 0x14090ccf0
 * 1461 bytes, 21 blocks, 330 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14090cdab sub_1407c6290
 *   0x14090ce45 sub_1402dcdc0
 *   0x14090cedc sub_1402dcdc0
 *   0x14090cf24 sub_1402dcdc0
 *   0x14090cfb2 sub_1408f7b90
 *   0x14090cffa sub_1408f7b90
 *   0x14090d018 sub_1408fe130
 *   0x14090d224 sub_14090ccf0
 *   0x14090d251 sub_14090ccf0
 *   0x14090d25d __security_check_cookie
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 11 loads from read-only memory folded
 * globals:
 *   0x1422daf00 g_1422daf00 read|addr|indexed 4
 *   0x1422daf04 g_1422daf04 read|addr|indexed 4
 *   0x1422daf08 g_1422daf08 read|addr|indexed 4
 *   0x1424fda10 g_1424fda10 read 16
 *   0x1424fda20 g_1424fda20 read 16
 *   0x1424fda40 g_1424fda40 read 16
 *   0x1424fda90 g_1424fda90 read|addr|indexed 16
 * interface:
 *   signature: void sub_14090ccf0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408fe130_1; /* likely: accessed elsewhere (types.h) */

struct s_14090ccf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090ccf0_32) == 12, "");

// 0x14090ccf0 sub_14090ccf0 (1461 bytes)
// likely: that there is no result (heuristic)
void sub_14090ccf0(uint64_t a1, int32_t a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    int64_t v1, v9, v13, v23, v26;
    uint32_t v2, v3, v4, v7, v8, v25, v31, v32, v33;
    uint64_t v5, v10, v17, v18, v19, v20, v22, v24, v29, v35, v39, v53;
    int32_t v6, v12, v14, v30, v55, v57;
    void *v11, *v15, *v16, *v27, *v28;
    float v21;
    struct s_1408fe130_1 *v34;
    uint128_t v36, v37, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v54, v56, v58,
        v59, v60;
    struct s_14090ccf0_32 *v52;
    uint32_t local_188;
    uint32_t local_184;
    uint64_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    local_160 = a5;
    v1 = a2;
    local_150 = a6;
    local_180 = (uint64_t)a4;
    local_158 = a1;
    v2 = (a3 - (a3 >> 31)) >> 1;
    v3 = a3 - v2;
    local_174 = a2;
    local_16c = v2;
    local_170 = v3;
    v4 = a2 + v3;
    local_178 = v4;
    v5 = (int32_t)sub_1407c6290((uint32_t)a2, (uint32_t)a3, a4, &local_184);
    v6 = a2 - 1 + a3;
    local_184 = a2;
    local_188 = v6;
    if (a2 >= v6) {
        v7 = v3;
        v8 = v4;
    } else {
        local_168 = v1;
        v9 = (uint32_t)a2;
        v10 = (uint32_t)v6;
        do {
            v11 = (void *)local_180;
            v12 = v9 + v10;
            v13 = (int32_t)v10;
            v14 = (v12 - (v12 >> 31)) >> 1;
            v15 = *(ptr_u *)v11;
            v16 = v15 + (int64_t)v14 * 56;
            v17 = v5 * 12;
            v18 = v17 + (uint64_t)g_1422daf04;
            v19 = v17 + (uint64_t)g_1422daf00;
            v20 = v17 + (uint64_t)g_1422daf08;
            v21 = *(float_u *)(v16 + 12) * *(float_u *)v18 + *(float_u *)(v16 + 8) * *(float_u *)v19 + *(float_u *)(v16 + 16) * *(float_u *)v20;
            if ((uint32_t)v14 != (uint32_t)v10) {
                sub_1402dcdc0(v16, v15 + v13 * 56, 56);
                v11 = (void *)local_180;
                v10 = local_188;
            }
            v22 = (uint32_t)v9;
            if (v1 >= v13) {
                v23 = v1;
            } else {
                v24 = v1 * 56;
                v25 = v22;
                v26 = v1;
                do {
                    v27 = *(ptr_u *)v11;
                    v28 = v27 + v24;
                    if (!(v21 >= *(float_u *)(v28 + 12) * *(float_u *)v18 + *(float_u *)(v28 + 8) * *(float_u *)v19 + *(float_u *)(v28 + 16) * *(float_u *)v20)) goto continue_b9;
                    v1 = v1 + 1;
                    v29 = (uint32_t)v22 + 1;
                    if (v25 == (uint32_t)v22) {
                        v22 = v29;
                    } else {
                        sub_1402dcdc0(v28, v27 + (int64_t)(int32_t)v22 * 56, 56);
                        v11 = (void *)local_180;
                        v22 = v29;
                    }
                continue_b9:
                    v26 = v26 + 1;
                    v24 = v24 + 56;
                    v25 = v25 + 1;
                } while (v26 < v13);
                v10 = local_188;
                v23 = local_168;
            }
            if ((uint32_t)v10 != (uint32_t)v22) {
                sub_1402dcdc0((int64_t)(int32_t)v10 * 56 + *(uint64_u *)v11, (int64_t)(int32_t)v22 * 56 + *(uint64_u *)v11, 56);
                v10 = local_188;
            }
            v30 = local_178;
            if ((int32_t)v22 >= v30) {
                v31 = v22 + 1;
                v1 = v1 + 1;
                local_184 = v31;
                local_168 = v1;
                v9 = v31;
            } else {
                v9 = local_184;
                v32 = v22 - 1;
                local_188 = v32;
                v10 = v32;
                v1 = v23;
            }
        } while ((int32_t)v9 < (int32_t)v10);
        a4 = (void *)local_180;
        v7 = local_170;
        v1 = local_174;
        v8 = v30;
    }
    local_130 = 0x7f7fffff;
    local_124 = 0xff7fffff;
    local_12c = 0x7f7fffff;
    local_120 = 0xff7fffff;
    local_128 = 0x7f7fffff;
    local_11c = 0xff7fffff;
    sub_1408f7b90(&local_130, (uint16_t)v1, (uint16_t)v7, a4);
    v33 = local_16c;
    local_148 = 0x7f7fffff;
    local_13c = 0xff7fffff;
    local_144 = 0x7f7fffff;
    local_138 = 0xff7fffff;
    local_140 = 0x7f7fffff;
    local_134 = 0xff7fffff;
    sub_1408f7b90(&local_148, (uint16_t)v8, (uint16_t)v33, a4);
    v34 = (struct s_1408fe130_1 *)local_160;
    v35 = local_158;
    sub_1408fe130(v35, v34, &local_130, &local_148);
    v36 = *(uint128_u *)v34;
    v37 = *(uint128_u *)((void *)v34 + 16);
    v38 = v_shuffle32x4(v36, v36, 3, 0, 4, 4);
    v39 = v35 & 0xfffffffffffffffc;
    v40 = ((v_shuffle32x4(v37, v37, 3, 0, 5, 7) ^ v38) & *(uint128_u *)&g_1424fda10) ^ v38;
    v41 = v_fsub32x4(v40, v36);
    v42 = v_fsub32x4(v36, v40);
    v43 = v_sitof32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)(v39 + 4), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11));
    v44 = *(uint128_u *)(g_1424fda90 + ((uint64_t)((uint32_t)(v35 >> 1) & 1) << 4));
    v45 = v_shuffle32x4(v43, v43, 1, 2, 7, 4);
    v46 = v_sitof32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)v39, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11));
    v47 = v_shuffle32x4(v43, v43, 3, 3, 4, 7);
    v48 = v_shuffle32x4(v46, v46, 3, 0, 4, 4);
    v49 = ((v_shuffle32x4(v46, v46, 2, 3, 4, 4) ^ v47) & *(uint128_u *)&g_1424fda20) ^ v47;
    v50 = v_fsub32x4(((v46 ^ v49) & v44) ^ v49, u128(0x42ff000042ff0000, 0x42ff000042ff0000));
    v51 = v_fsub32x4(((((v_shuffle32x4(v43, v43, 3, 0, 5, 7) ^ v48) & *(uint128_u *)&g_1424fda10) ^ v48 ^ v45) & v44) ^ v45, u128(0x42ff000042ff0000, 0x42ff000042ff0000));
    v52 = (struct s_14090ccf0_32 *)local_150;
    v53 = v52->f0x0_64;
    v54 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmax_x86_32x4(v51, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x3c0102043c010204, 0x3c0102043c010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v42), v40);
    v55 = v52->f0x8_32 - 1;
    v56 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmin_x86_32x4(v51, u128(0xbf000000bf000000, 0xbf000000bf000000)), u128(0xbc010204bc010204, 0xbc010204bc010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v42), v40);
    v57 = (((int64_t)(v35 - v53) / 6) << 1) + 1;
    v58 = v_shuffle32x4(v54, v54, 3, 3, 7, 4);
    v59 = v_shuffle32x4(v56, v56, 3, 3, 7, 4);
    v60 = ((v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmin_x86_32x4(v50, u128(0xbf000000bf000000, 0xbf000000bf000000)), u128(0xbc010204bc010204, 0xbc010204bc010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v41), v36) ^ v59) & *(uint128_u *)&g_1424fda40) ^ v59;
    local_118 = ((v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmax_x86_32x4(v50, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x3c0102043c010204, 0x3c0102043c010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v41), v36) ^ v58) & *(uint128_u *)&g_1424fda40) ^ v58;
    local_108 = v_shuffle32x4(v54, v54, 1, 2, 7, 7);
    local_f8 = v60;
    local_e8 = v_shuffle32x4(v56, v56, 1, 2, 7, 7);
    if (v57 < v55) {
        sub_14090ccf0(v53 + (int64_t)v57 * 6, (uint32_t)v1, v7, a4, &local_118, v52) /* likely */;
        sub_14090ccf0(v52->f0x0_64 + (int64_t)(v57 + 1) * 6, v8, v33, a4, &local_f8, v52) /* likely */;
    }
    return;
}
