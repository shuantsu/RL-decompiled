/* sub_14091a6c0 @ 0x14091a6c0
 * 1693 bytes, 36 blocks, 387 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091a771 sub_140324c10
 *   0x14091a79f sub_1402d7bd0
 *   0x14091a7c5 sub_140324c10
 *   0x14091a7f4 sub_1402d7bd0
 *   0x14091a80e sub_140324c10
 *   0x14091a8dd sub_140901f40
 *   0x14091aa3c sub_140375a70
 *   0x14091acf7 sub_140324820
 *   0x14091ad04 __security_check_cookie
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * globals:
 *   0x141b62688 g_141b62688 read|addr|indexed 4
 *   0x1422b4be0 g_1422b4be0 read 4,16
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1424ffb30 g_1424ffb30 read 16
 *   0x1424ffb40 g_1424ffb40 read 16
 * interface:
 *   signature: i64@rax sub_14091a6c0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce1b48; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32, f0x148_64, f0x150_32, f0x154_32 */

struct s_140901f40_1; /* likely: accessed elsewhere (types.h) */

// 0x14091a6c0 sub_14091a6c0 (1693 bytes)
// likely: the result (heuristic)
uint64_t sub_14091a6c0(struct class_141ce1b48 *a1)
{
    uint64_t v1, v3, v6, v9, v11, v12, v13, v26, v30, v49, v50, v51, v52, v53, v56, v64;
    int32_t v2, v4, v5, v7, v65;
    void *v8, *v16, *v27, *v28, *v29;
    uint32_t v10;
    float v14, v15, v17, v18, v19, v44, v45, v46, v47, v54, v55, v57, v58;
    uint128_t v20, v22, v23, v24, v25, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v59, v60, v61, v62, v63;
    struct s_140901f40_1 *v21;
    bool v48;
    uint8_t local_158[32];
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_158;
    v2 = a1->f0xd0_32;
    if (a1->f0x150_32 == (uint32_t)v2) {
        return v1;
    }
    a1->f0x150_32 = 0;
    if (a1->f0x154_32 != (uint32_t)v2) {
        a1->f0x154_32 = v2;
        v3 = a1->f0x148_64;
        if (v3 != 0 || v2 >= 1) {
            v1 = sub_140324c10(v3, (uint32_t)(v2 << 5), 8) /* likely */;
            a1->f0x148_64 = v1;
        }
    }
    v4 = a1->f0xd0_32 + a1->f0x150_32;
    a1->f0x150_32 = v4;
    v5 = a1->f0x154_32;
    if (v4 > v5) {
        v1 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 32);
        a1->f0x154_32 = v1;
        v6 = a1->f0x148_64;
        if (v6 != 0 || (int32_t)v1 >= 1) {
            v1 = sub_140324c10(v6, (uint32_t)v1 << 5, 8) /* likely */;
            a1->f0x148_64 = v1;
        }
    }
    local_138 = 0;
    local_12c = 0;
    v7 = a1->f0xd0_32;
    local_130 = v7;
    if (v7 < 1) {
        v8 = NULL;
    } else {
        v1 = sub_1402d7bd0((uint32_t)v7, 0, 64);
        local_12c = v1;
        if ((int32_t)v1 < 1) {
            v8 = NULL;
        } else {
            v8 = (void *)sub_140324c10(0, (uint32_t)v1 << 6, 8) /* likely */;
            local_138 = (uint64_t)v8;
            v1 = (uint64_t)v8;
        }
    }
    if ((int32_t)a1->f0xd0_32 >= 1) {
        v9 = 0;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        do {
            v13 = a1->f0xc8_64 + v9;
            v14 = *(float_u *)(v13 + 28);
            v15 = *(float_u *)(v13 + 24);
            v16 = (void *)(v13 + 16);
            v17 = *(float_u *)v16;
            v18 = *(float_u *)(v13 + 20);
            v19 = v18 * v18 + v17 * v17 + v15 * v15 + v14 * v14;
            if (!(v19 > 1e-8f)) {
                *(uint128_u *)v16 = *(uint128_u *)&g_1422b4be0;
            } else {
                v20 = insert128(0x3f800000, as_u32(1.0f / f32_sqrt(v19)), 0, 32);
                *(uint128_u *)v16 = v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 4, 4), *(uint128_u *)v16);
            }
            v21 = (struct s_140901f40_1 *)sub_140901f40(a1, &local_128, v10);
            v22 = *(uint128_u *)v21;
            v23 = *(uint128_u *)((void *)v21 + 16);
            v24 = *(uint128_u *)((void *)v21 + 32);
            v25 = *(uint128_u *)((void *)v21 + 48);
            v26 = v11 + (uint64_t)v8;
            *(uint128_u *)v26 = v22;
            v27 = (void *)(v26 + 16);
            *(uint128_u *)v27 = v23;
            v28 = (void *)(v26 + 32);
            *(uint128_u *)v28 = v24;
            v29 = (void *)(v26 + 48);
            *(uint128_u *)v29 = v25;
            if ((int32_t)v10 >= 1) {
                v30 = ((int64_t)*(int32_u *)(a1->f0xc8_64 + v9 + 64) << 6) + (uint64_t)v8;
                v31 = *(uint128_u *)(v30 + 16);
                v32 = *(uint128_u *)(v30 + 32);
                v33 = *(uint128_u *)(v30 + 48);
                v34 = *(uint128_u *)v30;
                v35 = *(uint128_u *)v29;
                *(uint128_u *)v26 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 4, 4), v34), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v31)), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v32)), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v33));
                *(uint128_u *)v27 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 4, 4), v34), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v31)), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v32)), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v33));
                *(uint128_u *)v28 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 4, 4), v34), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v31)), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v32)), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v33));
                *(uint128_u *)v29 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 4, 4), v34), v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v31)), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v32)), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v33));
            }
            v36 = sub_140375a70(0, *(uint128_u *)v27, *(uint128_u *)v28, *(uint128_u *)v29);
            local_128 = v36;
            local_118 = __clobbered_xmm1;
            local_108 = __clobbered_xmm2;
            local_f8 = __clobbered_xmm3;
            v37 = v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6);
            v38 = v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5);
            v39 = v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6);
            v40 = v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5);
            v41 = v_shuffle32x4(v36, v36, 2, 2, 6, 6);
            v42 = v_shuffle32x4(v36, v36, 1, 1, 5, 5);
            if (0.0001f > as_f32((uint32_t)v36 & 0x7fffffff) && 0.0001f > as_f32((uint32_t)v42 & 0x7fffffff) && 0.0001f > as_f32((uint32_t)v41 & 0x7fffffff) && 0.0001f > as_f32((uint32_t)__clobbered_xmm1 & 0x7fffffff) && 0.0001f > as_f32((uint32_t)v40 & 0x7fffffff) && 0.0001f > as_f32((uint32_t)v39 & 0x7fffffff) && 0.0001f > as_f32((uint32_t)__clobbered_xmm2 & 0x7fffffff) && 0.0001f > as_f32((uint32_t)v38 & 0x7fffffff)) {
                if (0.0001f > as_f32((uint32_t)(v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    v43 = *(uint32_u *)&g_1422b4be0;
                    v44 = *(float_u *)&g_1422b4be4;
                    v45 = *(float_u *)&g_1422b4be8;
                    v46 = *(float_u *)&g_1422b4bec;
                    goto continue_b32;
                }
            }
            v47 = as_f32((uint32_t)v40) + as_f32((uint32_t)v36) + as_f32((uint32_t)v37);
            if (!(v47 > 0.0f)) {
                v48 = as_f32((uint32_t)v40) > as_f32((uint32_t)v36);
                v49 = as_f32((uint32_t)v37) > *(float_u *)(local_158 + (uint64_t)v48 * 20 + 48) ? 2 : (uint32_t)v48;
                v50 = v49 << 2;
                v51 = *(int32_u *)(g_141b62688 + v50);
                v52 = v51 << 2;
                v53 = *(int32_u *)(g_141b62688 + v52);
                v54 = 1.0f / f32_sqrt(*(float_u *)(local_158 + v49 * 20 + 48) - *(float_u *)(local_158 + v51 * 20 + 48) - *(float_u *)(local_158 + v53 * 20 + 48) + 1.0f);
                *(float_u *)(local_158 + v50 + 112) = 0.5f / v54;
                v55 = v54 * 0.5f;
                v56 = v53 << 2;
                local_dc = as_u32((*(float_u *)(local_158 + ((v53 + v52) << 2) + 48) - *(float_u *)(local_158 + ((v51 + v56) << 2) + 48)) * v55);
                *(float_u *)(local_158 + v52 + 112) = (*(float_u *)(local_158 + ((v49 + v52) << 2) + 48) + *(float_u *)(local_158 + ((v51 + v50) << 2) + 48)) * v55;
                *(float_u *)(local_158 + v56 + 112) = (*(float_u *)(local_158 + ((v49 + v56) << 2) + 48) + *(float_u *)(local_158 + ((v53 + v50) << 2) + 48)) * v55;
                v43 = local_e8;
                v44 = as_f32(local_e4);
                v45 = as_f32(local_e0);
                v46 = as_f32(local_dc);
            } else {
                v57 = 1.0f / f32_sqrt(v47 + 1.0f);
                v58 = v57 * 0.5f;
                v43 = insert128(v39, as_u32((as_f32((uint32_t)v39) - as_f32((uint32_t)v38)) * v58), 0, 32);
                v44 = (as_f32((uint32_t)__clobbered_xmm2) - as_f32((uint32_t)v41)) * v58;
                v45 = (as_f32((uint32_t)v42) - as_f32((uint32_t)__clobbered_xmm1)) * v58;
                v46 = 0.5f / v57;
            }
        continue_b32:
            v59 = ((__clobbered_xmm3 ^ *(uint128_u *)&g_1424ffb30) & *(uint128_u *)&g_1424ffb40) ^ *(uint128_u *)&g_1424ffb30;
            v1 = a1->f0x148_64;
            v60 = insert128(v_shuffle32x4(v43, v43, 1, 0, 6, 7), as_u32(v44), 0, 32);
            v61 = insert128(v_shuffle32x4(v60, v60, 2, 1, 4, 7), as_u32(v45), 0, 32);
            v62 = insert128(v_shuffle32x4(v61, v61, 3, 1, 6, 4), as_u32(v46), 0, 32);
            v63 = v_shuffle32x4(v62, v62, 1, 2, 7, 4);
            local_128 = v63;
            v64 = v12 + v1;
            *(uint128_u *)v64 = v63;
            *(uint128_u *)(v64 + 16) = v59;
            v65 = v10 + 1;
            v9 = v9 + 80;
            v10 = v65;
            v11 = v11 + 64;
            v12 = v12 + 32;
        } while ((int32_t)v10 < (int32_t)a1->f0xd0_32);
    }
    if (v8 != NULL) {
        v1 = sub_140324820(v8) /* likely */;
    }
    return v1;
}
