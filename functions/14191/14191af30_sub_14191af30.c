/* sub_14191af30 @ 0x14191af30
 * 1037 bytes, 13 blocks, 245 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14191af94 sub_141922250
 *   0x14191afaa sub_14174ed30
 *   0x14191afd4 memset (import)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14191af30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14191af30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[572];
    uint64_t f0x248_64;
    uint64_t f0x250_64;
    uint8_t _pad_0x258[80];
    uint64_t f0x2a8_64; /* pointer */
    uint64_t f0x2b0_64;
    uint8_t _pad_0x2b8[208];
    uint64_t f0x388_64; /* pointer */
    uint64_t f0x390_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191af30_0) == 920, "");

// 0x14191af30 sub_14191af30 (1037 bytes)
// likely: that there is no result (heuristic)
void sub_14191af30(struct s_14191af30_0 *a1, void *a2)
{
    void *v1, *v2, *v5, *v11, *v14, *v15, *v16, *v17, *v18, *v21, *v22, *v23, *v25, *v29, *v30, *v31,
        *v32, *v33, *v36, *v37, *v38, *v40, *v43, *v45, *v48;
    uint64_t v3, v13, v19, v28, v34, v42;
    uint128_t v4, v6, v7, v8, v9, v10, v12, v27, v44, v46, v47, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70;
    float v20, v24, v26, v35, v39, v41;

    if (a1->f0x8_32 != 1) {
        return;
    }
    if ((uint32_t)((a1->f0x390_64 - a1->f0x388_64) >> 2) == 0) {
        return;
    }
    sub_141922250((void *)a1 + 680, (((uint32_t)((a1->f0x250_64 - a1->f0x248_64) >> 4) + 3) & 0xfffffffc) + 1);
    sub_14174ed30((void *)a1 + 904, (uint32_t)((a1->f0x390_64 - a1->f0x388_64) >> 2) + 3);
    memset(a1->f0x2a8_64, 0, (uint64_t)(uint32_t)((a1->f0x250_64 - a1->f0x248_64) >> 4) * 12) /* likely */;
    v1 = (void *)a1->f0x388_64;
    v2 = (void *)a1->f0x390_64;
    v3 = a1->f0x2a8_64;
    v4 = *(uint128_u *)(a2 + ((uint64_t)*(uint32_u *)v1 << 4));
    v5 = v1 + 12;
    v6 = v_fsub32x4(*(uint128_u *)(a2 + ((uint64_t)*(uint32_u *)(v1 + 4) << 4)), v4);
    v7 = v_fsub32x4(*(uint128_u *)(a2 + ((uint64_t)*(uint32_u *)(v1 + 8) << 4)), v4);
    v8 = v_fsub32x4(v_fmul32x4(v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_shuffle32x4(v7, v7, 2, 0, 5, 7)), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v_shuffle32x4(v7, v7, 1, 2, 4, 7)));
    if (v5 != v2) {
        for (;;) {
            v9 = *(uint128_u *)(a2 + ((uint64_t)*(uint32_u *)v5 << 4));
            v10 = v_fsub32x4(*(uint128_u *)(a2 + ((uint64_t)*(uint32_u *)(v5 + 4) << 4)), v9);
            v11 = v5 + 12;
            v12 = v_fsub32x4(*(uint128_u *)(a2 + ((uint64_t)*(uint32_u *)(v5 + 8) << 4)), v9);
            v13 = *(uint32_u *)(v1 + 4);
            v14 = (void *)(v3 + (uint64_t)*(uint32_u *)v1 * 12);
            *(float_u *)v14 = as_f32((uint32_t)v8) + *(float_u *)v14;
            v15 = v14 + 4;
            *(float_u *)v15 = as_f32((uint32_t)(v8 >> 32)) + *(float_u *)v15;
            v16 = v14 + 8;
            *(float_u *)v16 = as_f32((uint32_t)(v8 >> 64)) + *(float_u *)v16;
            v17 = (void *)(v3 + v13 * 12);
            v18 = v17 + 4;
            v19 = *(uint32_u *)(v1 + 8);
            v20 = as_f32((uint32_t)v8) + *(float_u *)v17;
            v1 = v1 + 12;
            *(float_u *)v18 = as_f32((uint32_t)(v8 >> 32)) + *(float_u *)v18;
            *(float_u *)v17 = v20;
            v21 = v17 + 8;
            *(float_u *)v21 = as_f32((uint32_t)(v8 >> 64)) + *(float_u *)v21;
            v22 = (void *)(v3 + v19 * 12);
            v23 = v22 + 4;
            v24 = as_f32((uint32_t)(v8 >> 32)) + *(float_u *)v23;
            v25 = v22 + 8;
            v26 = as_f32((uint32_t)(v8 >> 64)) + *(float_u *)v25;
            v27 = v_fsub32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_shuffle32x4(v12, v12, 2, 0, 5, 7)), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_shuffle32x4(v12, v12, 1, 2, 4, 7)));
            *(float_u *)v22 = as_f32((uint32_t)v8) + *(float_u *)v22;
            *(float_u *)v23 = v24;
            *(float_u *)v25 = v26;
            if (v11 != v2) {
                v5 = v11;
                v8 = v27;
            } else {
                v8 = v27;
                break;
            }
        }
    }
    v28 = *(uint32_u *)(v1 + 4);
    v29 = (void *)(v3 + (uint64_t)*(uint32_u *)v1 * 12);
    *(float_u *)v29 = as_f32((uint32_t)v8) + *(float_u *)v29;
    v30 = v29 + 4;
    *(float_u *)v30 = as_f32((uint32_t)(v8 >> 32)) + *(float_u *)v30;
    v31 = v29 + 8;
    *(float_u *)v31 = as_f32((uint32_t)(v8 >> 64)) + *(float_u *)v31;
    v32 = (void *)(v3 + v28 * 12);
    v33 = v32 + 4;
    v34 = *(uint32_u *)(v1 + 8);
    v35 = as_f32((uint32_t)v8) + *(float_u *)v32;
    *(float_u *)v33 = as_f32((uint32_t)(v8 >> 32)) + *(float_u *)v33;
    *(float_u *)v32 = v35;
    v36 = v32 + 8;
    *(float_u *)v36 = as_f32((uint32_t)(v8 >> 64)) + *(float_u *)v36;
    v37 = (void *)(v3 + v34 * 12);
    v38 = v37 + 4;
    v39 = as_f32((uint32_t)(v8 >> 32)) + *(float_u *)v38;
    v40 = v37 + 8;
    v41 = as_f32((uint32_t)(v8 >> 64)) + *(float_u *)v40;
    *(float_u *)v37 = as_f32((uint32_t)v8) + *(float_u *)v37;
    *(float_u *)v38 = v39;
    *(float_u *)v40 = v41;
    v42 = a1->f0x2b0_64;
    while (v3 < v42) {
        v43 = (void *)(v3 + 12);
        v44 = *(uint128_u *)v43;
        v45 = (void *)(v3 + 36);
        v46 = *(uint128_u *)v45;
        v47 = *(uint128_u *)v3;
        v48 = (void *)(v3 + 24);
        v49 = *(uint128_u *)v48;
        v50 = v_shuffle32x4(v47, v44, 2, 3, 6, 7);
        v51 = v_shuffle32x4(v47, v44, 0, 1, 4, 5);
        v52 = v_shuffle32x4(v49, v46, 0, 1, 4, 5);
        v53 = v_shuffle32x4(v49, v46, 2, 3, 6, 7);
        v54 = v_shuffle32x4(v51, v52, 0, 2, 4, 6);
        v55 = v_shuffle32x4(v51, v52, 1, 3, 5, 7);
        v56 = v_shuffle32x4(v50, v53, 0, 2, 4, 6);
        v57 = v_shuffle32x4(v50, v53, 1, 3, 5, 7);
        v58 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v55, v55), v_fmul32x4(v54, v54)), v_fmul32x4(v56, v56));
        v59 = v_fcmp_une32x4(0, v58) & rsqrtps(v58);
        v60 = v_fmul32x4(v54, v59);
        v61 = v_fmul32x4(v55, v59);
        v62 = v_fmul32x4(v56, v59);
        v63 = v_shuffle32x4(v60, v61, 0, 1, 4, 5);
        v64 = v_shuffle32x4(v60, v61, 2, 3, 6, 7);
        v65 = v_shuffle32x4(v62, v57, 0, 1, 4, 5);
        v66 = v_shuffle32x4(v63, v65, 0, 2, 4, 6);
        *(uint32_u *)v3 = v66;
        v67 = v_shuffle32x4(v63, v65, 1, 3, 5, 7);
        *(uint32_u *)(v3 + 4) = v_shuffle32x4(v66, v66, 1, 1, 5, 5);
        v68 = v_shuffle32x4(v62, v57, 2, 3, 6, 7);
        v69 = v_shuffle32x4(v64, v68, 0, 2, 4, 6);
        v70 = v_shuffle32x4(v64, v68, 1, 3, 5, 7);
        *(uint32_u *)(v3 + 8) = v_shuffle32x4(v66, v66, 2, 2, 6, 6);
        *(uint32_u *)v43 = v67;
        *(uint32_u *)(v3 + 16) = v_shuffle32x4(v67, v67, 1, 1, 5, 5);
        *(uint32_u *)(v3 + 20) = v_shuffle32x4(v67, v67, 2, 2, 6, 6);
        *(uint32_u *)v48 = v69;
        *(uint32_u *)(v3 + 28) = v_shuffle32x4(v69, v69, 1, 1, 5, 5);
        *(uint32_u *)(v3 + 32) = v_shuffle32x4(v69, v69, 2, 2, 6, 6);
        *(uint32_u *)v45 = v70;
        *(uint32_u *)(v3 + 40) = v_shuffle32x4(v70, v70, 1, 1, 5, 5);
        *(uint32_u *)(v3 + 44) = v_shuffle32x4(v70, v70, 2, 2, 6, 6);
        v3 = v3 + 48;
    }
    return;
}
