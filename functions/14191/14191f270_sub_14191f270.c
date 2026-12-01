/* sub_14191f270 @ 0x14191f270
 * 995 bytes, 10 blocks, 223 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14191f2d6 powf (import)
 *   0x14191f305 powf (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14191f270(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14191f270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[96];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[484];
    uint64_t f0x260_64; /* pointer */
    uint8_t _pad_0x268[112];
    uint64_t f0x2d8_64; /* pointer */
    uint64_t f0x2e0_64;
    uint8_t _pad_0x2e8[8];
    uint64_t f0x2f0_64; /* pointer */
    uint8_t _pad_0x2f8[16];
    uint64_t f0x308_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191f270_0) == 784, "");

// 0x14191f270 sub_14191f270 (995 bytes)
// likely: the result (heuristic)
uint64_t sub_14191f270(struct s_14191f270_0 *a1)
{
    uint32_t v1;
    uint128_t v2, v6, v15, v17, v19, v21, v23, v24, v25, v26, v27, v29, v31, v32, v33, v34, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66;
    float v3, v4, v8;
    uint64_t v5, v7, v9, v13;
    void *v10, *v11, *v12, *v14, *v16, *v18, *v20, *v22, *v28, *v30, *v35;
    uint32_t local_f8;

    v1 = a1->f0x78_32;
    if (v1 == 0) {
        v2 = 0x3f800000;
    } else {
        v2 = insert128(0x3f800000, as_u32(1.0f / (float)(int64_t)(uint64_t)v1), 0, 32);
    }
    if ((a1->f0xc_8 & 0x40) == 0) {
        v3 = 0.0f;
    } else {
        v3 = a1->f0x14_f32;
    }
    v4 = 1.0f - as_f32((uint32_t)powf(insert128(0x3f800000, as_u32(1.0f - a1->f0x10_f32), 0, 32), v2) /* likely */);
    local_f8 = as_u32(v4);
    v5 = powf(insert128(0x3f800000, as_u32(1.0f - v3), 0, 32), v2, insert128(0x3f800000, as_u32(v4), 0, 32), v4, v4, /*out xmm0*/ &v6) /* likely */;
    v7 = a1->f0x2e0_64;
    v8 = 1.0f - as_f32((uint32_t)v6);
    v9 = a1->f0x2d8_64;
    v10 = (void *)a1->f0x2f0_64;
    v11 = (void *)a1->f0x308_64;
    v12 = (void *)a1->f0x260_64;
    if (v9 < v7) {
        do {
            v13 = *(uint32_u *)(v9 + 24);
            v14 = v12 + ((uint64_t)*(uint32_u *)v9 << 4);
            v15 = *(uint128_u *)v14;
            v16 = v12 + ((uint64_t)*(uint32_u *)(v9 + 16) << 4);
            v17 = *(uint128_u *)v16;
            v18 = v12 + ((uint64_t)*(uint32_u *)(v9 + 8) << 4);
            v19 = v_shuffle32x4(v15, *(uint128_u *)v18, 0, 1, 4, 5);
            v20 = v12 + ((uint64_t)*(uint32_u *)(v9 + 4) << 4);
            v21 = *(uint128_u *)v20;
            v22 = v12 + (v13 << 4);
            v23 = v_shuffle32x4(v17, *(uint128_u *)v22, 0, 1, 4, 5);
            v24 = v_shuffle32x4(v17, *(uint128_u *)v22, 2, 3, 6, 7);
            v25 = v_shuffle32x4(v15, *(uint128_u *)v18, 2, 3, 6, 7);
            v26 = *(uint128_u *)v11;
            v27 = v_shuffle32x4(v19, v23, 0, 2, 4, 6);
            v28 = v12 + ((uint64_t)*(uint32_u *)(v9 + 20) << 4);
            v29 = *(uint128_u *)v28;
            v30 = v12 + ((uint64_t)*(uint32_u *)(v9 + 12) << 4);
            v31 = v_shuffle32x4(v21, *(uint128_u *)v30, 0, 1, 4, 5);
            v32 = v_shuffle32x4(v21, *(uint128_u *)v30, 2, 3, 6, 7);
            v33 = v_shuffle32x4(v19, v23, 1, 3, 5, 7);
            v34 = v_shuffle32x4(v25, v24, 0, 2, 4, 6);
            v35 = v12 + ((uint64_t)*(uint32_u *)(v9 + 28) << 4);
            v36 = v_shuffle32x4(v29, *(uint128_u *)v35, 0, 1, 4, 5);
            v37 = v_shuffle32x4(v29, *(uint128_u *)v35, 2, 3, 6, 7);
            v38 = v_shuffle32x4(v31, v36, 0, 2, 4, 6);
            v39 = v_shuffle32x4(v31, v36, 1, 3, 5, 7);
            v40 = v_shuffle32x4(v25, v24, 1, 3, 5, 7);
            v41 = v_fsub32x4(v39, v33);
            v42 = v_shuffle32x4(v32, v37, 0, 2, 4, 6);
            v43 = v_shuffle32x4(v32, v37, 1, 3, 5, 7);
            v44 = v_fsub32x4(v38, v27);
            v45 = v_fsub32x4(v42, v34);
            v46 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v41, v41), v_fmul32x4(v44, v44)), v_fmul32x4(v45, v45));
            v47 = v_fcmp_ole32x4(u128(0x3400000034000000, 0x3400000034000000), v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & rsqrtps(v46);
            v48 = v_fcmp_une32x4(v26 & u128(0x100000001, 0x100000001), 0);
            v49 = v_fmul32x4(v_fmul32x4((v48 & (((uint128_t)as_u32(v8) << 96) | (((uint128_t)as_u32(v8) << 64) | (((uint64_t)as_u32(v8) << 32) | as_u32(v8))))) | (~v48 & (((uint128_t)as_u32(v4) << 96) | (((uint128_t)as_u32(v4) << 64) | (((uint64_t)as_u32(v4) << 32) | as_u32(v4))))), v_fsub32x4(v26, v_fmul32x4(v47, v46))), v_fmul32x4(*(uint128_u *)v10, v47));
            v50 = v_fmul32x4(v49, v44);
            v9 = v9 + 32;
            v51 = v_fmul32x4(v49, v41);
            v52 = v_fmul32x4(v49, v45);
            v53 = v_fadd32x4(v38, v_fmul32x4(v50, v43));
            v54 = v_fsub32x4(v27, v_fmul32x4(v50, v40));
            v55 = v_fsub32x4(v33, v_fmul32x4(v51, v40));
            v56 = v_fadd32x4(v39, v_fmul32x4(v51, v43));
            v57 = v_shuffle32x4(v54, v55, 2, 3, 6, 7);
            v58 = v_shuffle32x4(v54, v55, 0, 1, 4, 5);
            v59 = v_fsub32x4(v34, v_fmul32x4(v52, v40));
            v60 = v_shuffle32x4(v53, v56, 2, 3, 6, 7);
            v61 = v_fadd32x4(v42, v_fmul32x4(v52, v43));
            v62 = v_shuffle32x4(v53, v56, 0, 1, 4, 5);
            v63 = v_shuffle32x4(v59, v40, 2, 3, 6, 7);
            *(uint128_u *)v22 = v_shuffle32x4(v57, v63, 1, 3, 5, 7);
            v64 = v_shuffle32x4(v61, v43, 2, 3, 6, 7);
            *(uint128_u *)v35 = v_shuffle32x4(v60, v64, 1, 3, 5, 7);
            v65 = v_shuffle32x4(v59, v40, 0, 1, 4, 5);
            v66 = v_shuffle32x4(v61, v43, 0, 1, 4, 5);
            *(uint128_u *)v16 = v_shuffle32x4(v57, v63, 0, 2, 4, 6);
            *(uint128_u *)v28 = v_shuffle32x4(v60, v64, 0, 2, 4, 6);
            *(uint128_u *)v18 = v_shuffle32x4(v58, v65, 1, 3, 5, 7);
            *(uint128_u *)v30 = v_shuffle32x4(v62, v66, 1, 3, 5, 7);
            *(uint128_u *)v14 = v_shuffle32x4(v58, v65, 0, 2, 4, 6);
            *(uint128_u *)v20 = v_shuffle32x4(v62, v66, 0, 2, 4, 6);
            v11 = v11 + 16;
            v10 = v10 + 16;
        } while (v9 < v7);
        v5 = v13 << 1;
    }
    return v5;
}
