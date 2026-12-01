/* sub_1408be130 @ 0x1408be130
 * 1491 bytes, 35 blocks, 320 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408be179 sub_1403ee320
 *   0x1408be1a6 sub_1408be7e0
 *   0x1408be641 sub_1408be7e0
 *   0x1408be6c7 sub_1408be7e0
 *   0x1408be6e4 sub_140396550
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * strings:
 *   0x141cd5580 u"UAnimSequence::GetBoneAtom : No anim data in AnimSequence!"
 *   0x141cd5600 u"UAnimSequence::GetBoneAtom : No anim data in AnimSequence!"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ff6c0 g_1424ff6c0 read 16
 *   0x1424ff6d0 g_1424ff6d0 read 16
 *   0x1424ff6e0 g_1424ff6e0 read 16
 *   0x1424ff6f0 g_1424ff6f0 read 16
 *   0x1424ff700 g_1424ff700 read 16
 * interface:
 *   signature: i64@rax sub_1408be130(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, v128 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405de1c0_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1408be130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[24];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[44];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[28];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408be130_0) == 276, "");

struct s_1408be130_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408be130_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1408be7e0_3; /* likely: accessed elsewhere (types.h) */

// 0x1408be130 sub_1408be130 (1491 bytes)
// likely: the result (heuristic)
uint64_t sub_1408be130(struct s_1408be130_0 *a1, void *a2, int32_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_1408be7e0_3 *v1;
    uint32_t v2, v18;
    void *v3, *v4, *v22, *v24, *v25, *v26, *v27, *v32, *v33, *v38;
    uint128_t v5, v28, v29, v30, v43, v44, v45, v46, v47, v48, v49, v50, v51, v54, v55, v56, v58, v59,
        v60;
    uint64_t v6, v31, v53, v61;
    int32_t v7, v8, v9, v11, v12, v13, v16, v17, v20, v21;
    float v10, v15, v19, v23, v34, v35, v36, v37, v39, v40, v41, v42;
    bool v14, v52;
    struct s_1408be130_32 *v57;
    uint8_t local_b8[16];

    v1 = (struct s_1408be7e0_3 *)a7;
    v2 = a5;
    if (a6 == 0) {
        if ((int32_t)a1->f0x110_32 >= 1) {
            v3 = (void *)sub_1403ee320(a2, a1, (uint32_t)a3, a4, v2);
            if (v1 == NULL || (int32_t)a1->f0xf0_32 < 1) {
                return (uint64_t)v3;
            }
            v3 = (void *)sub_1408be7e0(a1, a4, v2, v1);
            return (uint64_t)v3;
        }
    }
    v4 = a2 + 16;
    v5 = ((*(uint128_u *)v4 ^ u128(0x3f8000003f800000, 0x3f8000003f800000)) & *(uint128_u *)&g_1424ff6d0) ^ u128(0x3f8000003f800000, 0x3f8000003f800000);
    *(uint128_u *)v4 = v5;
    if (a1->f0xc0_32 != 0) {
        v6 = ((int64_t)a3 << 5) + a1->f0xb8_64;
        v7 = *(uint32_u *)(v6 + 8);
        if (v7 != 0) {
            v8 = *(uint32_u *)(v6 + 24);
            if (v8 != 0) {
                if (!(0.0f >= as_f32((uint32_t)a4))) {
                    v9 = a1->f0x9c_32;
                    if (v9 != 1) {
                        v10 = a1->f0x98_f32;
                        v11 = v9 - 1;
                        v12 = v7 - 1;
                        v13 = v8 - 1;
                        if (!(as_f32((uint32_t)a4) >= v10)) {
                            v14 = v2 == 0;
                            v15 = (float)(v14 ? v11 : v9) * as_f32((uint32_t)a4) / v10;
                            v16 = (int32_t)f32_to_i32_nearest(v15 + v15 - 0.5f) >> 1;
                            if (v16 > -1) {
                                v17 = v16 < v11 ? v16 : v11;
                                v18 = v17 + 1;
                                v19 = v15 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v17));
                                if (v18 != (uint32_t)v9) {
                                    v20 = v18;
                                    v21 = v17;
                                } else if (v14) {
                                    v20 = v17;
                                    v21 = v17;
                                } else {
                                    v20 = 0;
                                    v21 = v17;
                                }
                            } else {
                                v20 = 1;
                                v19 = v15 - 0.0f;
                                v21 = 0;
                            }
                            v22 = *(ptr_u *)v6;
                            *(uint32_u *)&local_b8[12] = 0x3f800000;
                            v23 = 1.0f - v19;
                            v24 = v22 + (int64_t)(v20 <= v12 ? v20 : v12) * 12;
                            v25 = v22 + (int64_t)(v21 <= v12 ? v21 : v12) * 12;
                            v26 = v25 + 8;
                            v27 = v25 + 4;
                            v28 = insert128(*(uint128_u *)local_b8, as_u32((*(float_u *)v24 - *(float_u *)v25) * v19 + *(float_u *)v25), 0, 32);
                            v29 = insert128(v_shuffle32x4(v28, v28, 1, 0, 6, 7), as_u32((*(float_u *)(v24 + 4) - *(float_u *)v27) * v19 + *(float_u *)v27), 0, 32);
                            v30 = insert128(v_shuffle32x4(v29, v29, 2, 1, 4, 7), as_u32((*(float_u *)(v24 + 8) - *(float_u *)v26) * v19 + *(float_u *)v26), 0, 32);
                            v31 = v20 <= v13 ? v20 : v13;
                            v3 = (void *)(v31 << 1);
                            *(uint128_u *)v4 = ((v5 ^ v_shuffle32x4(v30, v30, 1, 2, 4, 7)) & *(uint128_u *)&g_1424ff6d0) ^ v5;
                            v32 = *(ptr_u *)(v6 + 16);
                            v33 = v32 + ((int64_t)(v21 <= v13 ? v21 : v13) << 4);
                            v34 = *(float_u *)(v33 + 4);
                            v35 = *(float_u *)v33;
                            v36 = *(float_u *)(v33 + 8);
                            v37 = *(float_u *)(v33 + 12);
                            v38 = v32 + (v31 << 4);
                            v39 = *(float_u *)(v38 + 4);
                            v40 = *(float_u *)v38;
                            v41 = *(float_u *)(v38 + 8);
                            v42 = *(float_u *)(v38 + 12);
                            if (0.0f > v35 * v40 + v34 * v39 + v36 * v41 + v37 * v42) {
                                v19 = as_f32(as_u32(v19) ^ 0x80000000);
                            }
                            v43 = *(uint128_u *)&g_1424ff6f0;
                            v44 = insert128((uint128_t)(((uint64_t)as_u32(v40 * v19 + v35 * v23) << 32) | 0), as_u32(v39 * v19 + v34 * v23), 0, 32);
                            v45 = insert128(v_shuffle32x4(v44, v44, 2, 1, 4, 7), as_u32(v41 * v19 + v36 * v23), 0, 32);
                            v46 = insert128(v_shuffle32x4(v45, v45, 3, 1, 6, 4), as_u32(v42 * v19 + v37 * v23), 0, 32);
                            v47 = v_shuffle32x4(v46, v46, 1, 2, 7, 4);
                            *(uint128_u *)a2 = v47;
                            v48 = v_fmul32x4(v47, v47);
                            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 2, 3, 4, 5), v48);
                            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 1, 2, 7, 4), v49);
                            v51 = v_fdiv32x4(*(uint128_u *)&g_1424ff6c0, v_fsqrt32x4(v50));
                            *(uint128_u *)a2 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v43, v_fmul32x4(v_fmul32x4(v51, v51), v_fmul32x4(v50, v43))), v51), v51), v47) ^ *(uint128_u *)&g_1424ff6e0) & v_fcmp_ole32x4(*(uint128_u *)&g_1424ff700, v50)) ^ *(uint128_u *)&g_1424ff6e0;
                            if (v1 != NULL && (int32_t)a1->f0xf0_32 >= 1) {
                                v3 = (void *)sub_1408be7e0(a1, a4, v2, v1);
                            }
                        } else {
                            *(uint32_u *)&local_b8[12] = 0x3f800000;
                            v52 = v2 != 0;
                            v53 = *(uint64_u *)v6 + (int64_t)(v52 ? 0 : (v11 <= v12 ? v9 : v7) - 1) * 12;
                            v54 = insert128(*(uint128_u *)local_b8, *(uint32_u *)v53, 0, 32);
                            v55 = insert128(v_shuffle32x4(v54, v54, 1, 0, 6, 7), *(uint32_u *)(v53 + 4), 0, 32);
                            v56 = insert128(v_shuffle32x4(v55, v55, 2, 1, 4, 7), *(uint32_u *)(v53 + 8), 0, 32);
                            *(uint128_u *)v4 = ((v5 ^ v_shuffle32x4(v56, v56, 1, 2, 4, 7)) & *(uint128_u *)&g_1424ff6d0) ^ v5;
                            v3 = *(ptr_u *)(v6 + 16);
                            *(uint128_u *)a2 = *(uint128_u *)(v3 + ((int64_t)(v52 ? 0 : (v11 <= v13 ? v9 : v8) - 1) << 4));
                        }
                        return (uint64_t)v3;
                    }
                }
                v57 = *(ptr_u *)v6;
                *(uint32_u *)&local_b8[12] = 0x3f800000;
                v58 = insert128(*(uint128_u *)local_b8, v57->f0x0_32, 0, 32);
                v59 = insert128(v_shuffle32x4(v58, v58, 1, 0, 6, 7), v57->f0x4_32, 0, 32);
                v60 = insert128(v_shuffle32x4(v59, v59, 2, 1, 4, 7), v57->f0x8_32, 0, 32);
                *(uint128_u *)v4 = ((v5 ^ v_shuffle32x4(v60, v60, 1, 2, 4, 7)) & *(uint128_u *)&g_1424ff6d0) ^ v5;
                v3 = *(ptr_u *)(v6 + 16);
                *(uint128_u *)a2 = *(uint128_u *)v3;
                if (v1 == NULL || (int32_t)a1->f0xf0_32 < 1) {
                    return (uint64_t)v3;
                }
                v3 = (void *)sub_1408be7e0(a1, 0.0f, 0, v1);
                return (uint64_t)v3;
            }
        }
        v61 = (uint64_t)u"UAnimSequence::GetBoneAtom : No anim data in AnimSequence!";
    } else {
        v61 = (uint64_t)u"UAnimSequence::GetBoneAtom : No anim data in AnimSequence!";
    }
    v3 = (void *)sub_140396550(*(uint64_u *)&g_1422b1420, 858, v61) /* likely */;
    *(uint128_u *)a2 = *(uint128_u *)&g_1424ff6e0;
    *(uint128_u *)v4 = *(uint128_u *)&g_1424ff6e0;
    return (uint64_t)v3;
}
