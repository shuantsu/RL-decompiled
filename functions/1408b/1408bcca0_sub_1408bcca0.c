/* sub_1408bcca0 @ 0x1408bcca0
 * 1319 bytes, 26 blocks, 291 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408bd19b sub_1403963c0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * strings:
 *   0x141cd5680 u"UAnimSequence::GetAdditiveBasePoseBoneAtom : No anim data in..."
 *   0x141cd5720 u"UAnimSequence::GetAdditiveBasePoseBoneAtom : No anim data in..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ff6c0 g_1424ff6c0 read 16
 *   0x1424ff6d0 g_1424ff6d0 read 16
 *   0x1424ff6e0 g_1424ff6e0 read 16
 *   0x1424ff6f0 g_1424ff6f0 read 16
 *   0x1424ff700 g_1424ff700 read 16
 * interface:
 *   signature: v128@xmm0 sub_1408bcca0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405de1c0_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1408bcca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[4];
    uint8_t f0xa4_8;
    uint8_t _pad_0xa5[163];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bcca0_0) == 340, "");

struct s_1408bcca0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bcca0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408bcca0 sub_1408bcca0 (1319 bytes)
// likely: the result (heuristic)
uint128_t sub_1408bcca0(struct s_1408bcca0_0 *a1, void *a2, uint64_t a3, float a4, uint32_t a5)
{
    uint32_t v1, v17;
    uint128_t v2, v4, v27, v28, v29, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v54, v55,
        v56, v58, v60, v61, v62, v64;
    void *v3, *v21, *v23, *v24, *v25, *v26, *v30, *v31, *v36, *v57;
    uint64_t v5, v53, v63;
    int32_t v6, v7, v8, v10, v11, v12, v15, v16, v19, v20;
    float v9, v14, v18, v22, v32, v33, v34, v35, v37, v38, v39, v40;
    bool v13, v52;
    struct s_1408bcca0_32 *v59;
    uint8_t local_a8[16];

    v1 = a5;
    if ((a1->f0xa4_8 & 2) == 0) {
        v2 = *(uint128_u *)&g_1424ff6e0;
        *(uint128_u *)a2 = v2;
        *(uint128_u *)(a2 + 16) = *(uint128_u *)&g_1424ff6e0;
        return v2;
    }
    v3 = a2 + 16;
    v4 = ((*(uint128_u *)v3 ^ u128(0x3f8000003f800000, 0x3f8000003f800000)) & *(uint128_u *)&g_1424ff6d0) ^ u128(0x3f8000003f800000, 0x3f8000003f800000);
    *(uint128_u *)v3 = v4;
    if (a1->f0x150_32 != 0) {
        v5 = ((int64_t)(int32_t)a3 << 5) + a1->f0x148_64;
        v6 = *(uint32_u *)(v5 + 8);
        if (v6 != 0) {
            v7 = *(uint32_u *)(v5 + 24);
            if (v7 != 0) {
                if (!(0.0f >= a4)) {
                    v8 = a1->f0x9c_32;
                    if (v8 != 1) {
                        v9 = a1->f0x98_f32;
                        v10 = v8 - 1;
                        v11 = v7 - 1;
                        v12 = v6 - 1;
                        if (!(a4 >= v9)) {
                            v13 = v1 == 0;
                            v14 = (float)(v13 ? v10 : v8) * a4 / v9;
                            v15 = (int32_t)f32_to_i32_nearest(v14 + v14 - 0.5f) >> 1;
                            if (v15 > -1) {
                                v16 = v15 < v10 ? v15 : v10;
                                v17 = v16 + 1;
                                v18 = v14 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v16));
                                if (v17 != (uint32_t)v8) {
                                    v19 = v17;
                                    v20 = v16;
                                } else if (v13) {
                                    v19 = v16;
                                    v20 = v16;
                                } else {
                                    v19 = 0;
                                    v20 = v16;
                                }
                            } else {
                                v19 = 1;
                                v18 = v14 - 0.0f;
                                v20 = 0;
                            }
                            v21 = *(ptr_u *)v5;
                            *(uint32_u *)&local_a8[12] = 0x3f800000;
                            v22 = 1.0f - v18;
                            v23 = v21 + (int64_t)(v19 <= v12 ? v19 : v12) * 12;
                            v24 = v21 + (int64_t)(v20 <= v12 ? v20 : v12) * 12;
                            v25 = v24 + 8;
                            v26 = v24 + 4;
                            v27 = insert128(*(uint128_u *)local_a8, as_u32((*(float_u *)v23 - *(float_u *)v24) * v18 + *(float_u *)v24), 0, 32);
                            v28 = insert128(v_shuffle32x4(v27, v27, 1, 0, 6, 7), as_u32((*(float_u *)(v23 + 4) - *(float_u *)v26) * v18 + *(float_u *)v26), 0, 32);
                            v29 = insert128(v_shuffle32x4(v28, v28, 2, 1, 4, 7), as_u32((*(float_u *)(v23 + 8) - *(float_u *)v25) * v18 + *(float_u *)v25), 0, 32);
                            *(uint128_u *)v3 = ((v4 ^ v_shuffle32x4(v29, v29, 1, 2, 4, 7)) & *(uint128_u *)&g_1424ff6d0) ^ v4;
                            v30 = *(ptr_u *)(v5 + 16);
                            v31 = v30 + ((int64_t)(v20 <= v11 ? v20 : v11) << 4);
                            v32 = *(float_u *)(v31 + 4);
                            v33 = *(float_u *)v31;
                            v34 = *(float_u *)(v31 + 8);
                            v35 = *(float_u *)(v31 + 12);
                            v36 = v30 + ((int64_t)(v19 <= v11 ? v19 : v11) << 4);
                            v37 = *(float_u *)(v36 + 4);
                            v38 = *(float_u *)v36;
                            v39 = *(float_u *)(v36 + 8);
                            v40 = *(float_u *)(v36 + 12);
                            if (0.0f > v33 * v38 + v32 * v37 + v34 * v39 + v35 * v40) {
                                v18 = as_f32(as_u32(v18) ^ 0x80000000);
                            }
                            v41 = *(uint128_u *)&g_1424ff6f0;
                            v42 = insert128((uint128_t)(((uint64_t)as_u32(v38 * v18 + v33 * v22) << 32) | 0), as_u32(v37 * v18 + v32 * v22), 0, 32);
                            v43 = insert128(v_shuffle32x4(v42, v42, 2, 1, 4, 7), as_u32(v39 * v18 + v34 * v22), 0, 32);
                            v44 = insert128(v_shuffle32x4(v43, v43, 3, 1, 6, 4), as_u32(v40 * v18 + v35 * v22), 0, 32);
                            v45 = v_shuffle32x4(v44, v44, 1, 2, 7, 4);
                            *(uint128_u *)a2 = v45;
                            v46 = v_fmul32x4(v45, v45);
                            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 2, 3, 4, 5), v46);
                            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 1, 2, 7, 4), v47);
                            v49 = v_fdiv32x4(*(uint128_u *)&g_1424ff6c0, v_fsqrt32x4(v48));
                            v50 = v_fcmp_ole32x4(*(uint128_u *)&g_1424ff700, v48);
                            *(uint128_u *)a2 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v41, v_fmul32x4(v_fmul32x4(v48, v41), v_fmul32x4(v49, v49))), v49), v49), v45) ^ *(uint128_u *)&g_1424ff6e0) & v50) ^ *(uint128_u *)&g_1424ff6e0;
                        } else {
                            *(uint32_u *)&local_a8[12] = 0x3f800000;
                            v51 = *(uint128_u *)local_a8;
                            v52 = v1 != 0;
                            v50 = *(uint128_u *)(*(uint64_u *)(v5 + 16) + ((int64_t)(v52 ? 0 : (v10 <= v11 ? v8 : v7) - 1) << 4));
                            *(uint128_u *)a2 = v50;
                            v53 = *(uint64_u *)v5 + (int64_t)(v52 ? 0 : (v10 <= v12 ? v8 : v6) - 1) * 12;
                            v54 = insert128(v51, *(uint32_u *)v53, 0, 32);
                            v55 = insert128(v_shuffle32x4(v54, v54, 1, 0, 6, 7), *(uint32_u *)(v53 + 4), 0, 32);
                            v56 = insert128(v_shuffle32x4(v55, v55, 2, 1, 4, 7), *(uint32_u *)(v53 + 8), 0, 32);
                            *(uint128_u *)v3 = ((v4 ^ v_shuffle32x4(v56, v56, 1, 2, 4, 7)) & *(uint128_u *)&g_1424ff6d0) ^ v4;
                        }
                        return v50;
                    }
                }
                v57 = *(ptr_u *)(v5 + 16);
                *(uint32_u *)&local_a8[12] = 0x3f800000;
                v58 = *(uint128_u *)local_a8;
                v50 = *(uint128_u *)v57;
                *(uint128_u *)a2 = v50;
                v59 = *(ptr_u *)v5;
                v60 = insert128(v58, v59->f0x0_32, 0, 32);
                v61 = insert128(v_shuffle32x4(v60, v60, 1, 0, 6, 7), v59->f0x4_32, 0, 32);
                v62 = insert128(v_shuffle32x4(v61, v61, 2, 1, 4, 7), v59->f0x8_32, 0, 32);
                *(uint128_u *)v3 = ((v4 ^ v_shuffle32x4(v62, v62, 1, 2, 4, 7)) & *(uint128_u *)&g_1424ff6d0) ^ v4;
                return v50;
            }
        }
        v63 = (uint64_t)u"UAnimSequence::GetAdditiveBasePoseBoneAtom : No anim data in AnimSequence!";
        a3 = (uint32_t)v6;
    } else {
        v63 = (uint64_t)u"UAnimSequence::GetAdditiveBasePoseBoneAtom : No anim data in AnimSequence!";
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, v63, a3, a1) /* likely */;
    v64 = *(uint128_u *)&g_1424ff6e0;
    *(uint128_u *)a2 = v64;
    *(uint128_u *)v3 = *(uint128_u *)&g_1424ff6e0;
    return v64;
}
