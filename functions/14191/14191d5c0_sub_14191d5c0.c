/* sub_14191d5c0 @ 0x14191d5c0
 * 1506 bytes, 21 blocks, 328 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14191d62e powf (import)
 *   0x14191d660 powf (import)
 *   0x14191dab7 sub_14190dcc0
 *   0x14191db7b __security_check_cookie
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14191d5c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14190c9c0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14191d5c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[44];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[484];
    uint64_t f0x260_64; /* pointer */
    uint8_t _pad_0x268[16];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[88];
    uint64_t f0x2d8_64; /* pointer */
    uint64_t f0x2e0_64;
    uint8_t _pad_0x2e8[8];
    uint64_t f0x2f0_64; /* pointer */
    uint8_t _pad_0x2f8[16];
    uint64_t f0x308_64; /* pointer */
    uint8_t _pad_0x310[88];
    uint64_t f0x368_64; /* pointer */
    uint64_t f0x370_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191d5c0_0) == 888, "");

// 0x14191d5c0 sub_14191d5c0 (1506 bytes)
// likely: the result (heuristic)
uint64_t sub_14191d5c0(struct s_14191d5c0_0 *a1)
{
    uint32_t v1, v5, v12, v13, v14, v15, v16, v78, v83, v85;
    uint128_t v2, v6, v18, v20, v22, v24, v26, v27, v28, v29, v30, v32, v34, v35, v36, v37, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74;
    float v3, v4;
    uint64_t v7, v38, v76, v77, v79, v84;
    void *v8, *v9, *v10, *v11, *v17, *v19, *v21, *v23, *v25, *v31, *v33;
    uint8_t v75;
    uint16_t v80, v81;
    int64_t v82;
    uint8_t local_198[32];
    uint8_t local_178[8];
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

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
    *(float_u *)local_178 = v4;
    v5 = *(uint32_u *)local_178;
    local_108 = ((uint128_t)v5 << 96) | (((uint128_t)v5 << 64) | (((uint64_t)v5 << 32) | v5));
    v6 = powf(insert128(0x3f800000, as_u32(1.0f - v3), 0, 32), v2, insert128(0x3f800000, as_u32(v4), 0, 32), v5, v4) /* likely */;
    v7 = a1->f0x2e0_64;
    v8 = (void *)a1->f0x2d8_64;
    v9 = (void *)a1->f0x2f0_64;
    v10 = (void *)a1->f0x308_64;
    v11 = (void *)a1->f0x260_64;
    *(float_u *)local_178 = 1.0f - as_f32((uint32_t)v6);
    v12 = *(uint32_u *)local_178;
    *(uint32_u *)local_178 = 1;
    local_118 = ((uint128_t)v12 << 96) | (((uint128_t)v12 << 64) | (((uint64_t)v12 << 32) | v12));
    v13 = a1->f0x38_32;
    local_158 = v7;
    v14 = a1->f0x3c_32;
    local_138 = ((uint128_t)v13 << 96) | (((uint128_t)v13 << 64) | (((uint64_t)v13 << 32) | v13));
    v15 = a1->f0x48_32;
    local_128 = ((uint128_t)v14 << 96) | (((uint128_t)v14 << 64) | (((uint64_t)v14 << 32) | v14));
    v16 = *(uint32_u *)local_178;
    local_f8 = ((uint128_t)v15 << 96) | (((uint128_t)v15 << 64) | (((uint64_t)v15 << 32) | v15));
    local_148 = ((uint128_t)v16 << 96) | (((uint128_t)v16 << 64) | (((uint64_t)v16 << 32) | v16));
    local_170 = (uint64_t)v9;
    local_168 = (uint64_t)v10;
    local_160 = (uint64_t)v11;
    *(ptr_u *)local_178 = v8;
    if ((uint64_t)v8 >= v7) {
        return v7;
    }
    do {
        v17 = v11 + ((uint64_t)*(uint32_u *)v8 << 4);
        v18 = *(uint128_u *)v17;
        v19 = v11 + ((uint64_t)*(uint32_u *)(v8 + 16) << 4);
        v20 = *(uint128_u *)v19;
        v21 = v11 + ((uint64_t)*(uint32_u *)(v8 + 8) << 4);
        v22 = v_shuffle32x4(v18, *(uint128_u *)v21, 0, 1, 4, 5);
        v23 = v11 + ((uint64_t)*(uint32_u *)(v8 + 4) << 4);
        v24 = *(uint128_u *)v23;
        v25 = v11 + ((uint64_t)*(uint32_u *)(v8 + 24) << 4);
        v26 = v_shuffle32x4(v20, *(uint128_u *)v25, 0, 1, 4, 5);
        v27 = v_shuffle32x4(v20, *(uint128_u *)v25, 2, 3, 6, 7);
        v28 = v_shuffle32x4(v18, *(uint128_u *)v21, 2, 3, 6, 7);
        v29 = v_shuffle32x4(v22, v26, 0, 2, 4, 6);
        v30 = v_shuffle32x4(v22, v26, 1, 3, 5, 7);
        v31 = v11 + ((uint64_t)*(uint32_u *)(v8 + 20) << 4);
        v32 = *(uint128_u *)v31;
        v33 = v11 + ((uint64_t)*(uint32_u *)(v8 + 12) << 4);
        v34 = v_shuffle32x4(v24, *(uint128_u *)v33, 2, 3, 6, 7);
        v35 = v_shuffle32x4(v24, *(uint128_u *)v33, 0, 1, 4, 5);
        v36 = v_shuffle32x4(v28, v27, 0, 2, 4, 6);
        v37 = v_shuffle32x4(v28, v27, 1, 3, 5, 7);
        v38 = ((uint64_t)*(uint32_u *)(v8 + 28) << 4) + (uint64_t)v11;
        v39 = v_shuffle32x4(v32, *(uint128_u *)v38, 0, 1, 4, 5);
        v40 = v_shuffle32x4(v32, *(uint128_u *)v38, 2, 3, 6, 7);
        v41 = v_shuffle32x4(v35, v39, 0, 2, 4, 6);
        v42 = v_shuffle32x4(v35, v39, 1, 3, 5, 7);
        v43 = v_fsub32x4(v41, v29);
        v44 = v_shuffle32x4(v34, v40, 0, 2, 4, 6);
        v45 = v_fsub32x4(v42, v30);
        local_e8 = v_shuffle32x4(v34, v40, 1, 3, 5, 7);
        v46 = v_fsub32x4(v44, v36);
        v47 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v45, v45), v_fmul32x4(v43, v43)), v_fmul32x4(v46, v46));
        v48 = v_fcmp_ole32x4(u128(0x3400000034000000, 0x3400000034000000), v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & rsqrtps(v47);
        v49 = *(uint128_u *)v10;
        v50 = v_fmul32x4(v48, v47);
        v51 = v_fcmp_une32x4(v49 & local_148, 0);
        v52 = v_fsub32x4(v49, v50);
        v53 = v_fmul32x4(v_fmul32x4(v_fsub32x4(v52, v_fmax_x86_32x4(0, v_fmul32x4(v_fmin_x86_32x4(v52, v_fmul32x4(v49, local_138)), local_128))), (v51 & local_118) | (~v51 & local_108)), v_fmul32x4(*(uint128_u *)v9, v48));
        v54 = v_fmul32x4(v53, v43);
        v55 = v_fmul32x4(v53, v45);
        v56 = v_fmul32x4(v53, v46);
        v57 = v_fsub32x4(v29, v_fmul32x4(v54, v37));
        v58 = v_fsub32x4(v30, v_fmul32x4(v55, v37));
        v59 = v_shuffle32x4(v57, v58, 2, 3, 6, 7);
        v60 = v_fsub32x4(v36, v_fmul32x4(v56, v37));
        v61 = v_shuffle32x4(v57, v58, 0, 1, 4, 5);
        v62 = local_e8;
        v63 = v_fadd32x4(v41, v_fmul32x4(v54, v62));
        v64 = v_shuffle32x4(v60, v37, 2, 3, 6, 7);
        v65 = v_fadd32x4(v42, v_fmul32x4(v55, v62));
        v66 = v_shuffle32x4(v60, v37, 0, 1, 4, 5);
        v67 = v_fadd32x4(v44, v_fmul32x4(v56, v62));
        v68 = v_shuffle32x4(v63, v65, 2, 3, 6, 7);
        v69 = v_shuffle32x4(v63, v65, 0, 1, 4, 5);
        v70 = v_shuffle32x4(v67, v62, 2, 3, 6, 7);
        v71 = v_shuffle32x4(v67, v62, 0, 1, 4, 5);
        *(uint128_u *)v25 = v_shuffle32x4(v59, v64, 1, 3, 5, 7);
        *(uint128_u *)v38 = v_shuffle32x4(v68, v70, 1, 3, 5, 7);
        *(uint128_u *)v19 = v_shuffle32x4(v59, v64, 0, 2, 4, 6);
        *(uint128_u *)v31 = v_shuffle32x4(v68, v70, 0, 2, 4, 6);
        *(uint128_u *)v21 = v_shuffle32x4(v61, v66, 1, 3, 5, 7);
        *(uint128_u *)v33 = v_shuffle32x4(v69, v71, 1, 3, 5, 7);
        v72 = v_fmul32x4(*(uint128_u *)v10, local_f8);
        *(uint128_u *)v17 = v_shuffle32x4(v61, v66, 0, 2, 4, 6);
        *(uint128_u *)v23 = v_shuffle32x4(v69, v71, 0, 2, 4, 6);
        v73 = v_fcmp_olt32x4(v72, v50);
        v74 = v_fcmp_oeq32x4(v73, 0);
        v75 = ((uint8_t)((int128_t)v74 < 0) << 3) | (((uint8_t)((v74 >> 95) & 1) << 2) | (((uint8_t)((v74 >> 63) & 1) << 1) | ((v74 >> 31) & 1)));
        if (v75 == 15) {
            v7 = v75;
            goto continue_b18;
        }
        local_e8 = v73;
        v76 = 0;
        v77 = 8;
        do {
            v7 = v76 >> 1;
            if (*(uint32_u *)(local_198 + (v7 << 2) + 176) == 0) goto continue_b16;
            v78 = *(uint32_u *)v8;
            v79 = a1->f0x278_64 + ((uint64_t)v78 << 1);
            v80 = *(uint16_u *)v79;
            v81 = v80 & 0x101;
            if (v81 != 257) {
                v7 = v81;
                goto continue_b16;
            }
            *(uint16_u *)v79 = v80 & 0xfefc;
            v82 = a1->f0x370_64 - a1->f0x368_64;
            v83 = v82 / 40;
            if (v83 == 0) {
                v7 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v82, 0x6666666666666667) >> 4) >> 63;
                goto continue_b16;
            }
            v84 = 0;
            do {
                v7 = a1->f0x368_64;
                if (*(uint32_u *)(v7 + v84 * 40 + 12) == v78) {
                    v7 = sub_14190dcc0(a1, (uint32_t)v84);
                    v84 = v83;
                }
                v85 = (uint32_t)v84 + 1;
                v84 = v85;
            } while (v85 < v83);
        continue_b16:
            v76 = v76 + 1;
            v8 = v8 + 4;
            v77 = v77 - 1;
        } while (v77 != 0);
        v8 = *(ptr_u *)local_178;
        v9 = (void *)local_170;
        v10 = (void *)local_168;
        v11 = (void *)local_160;
    continue_b18:
        v8 = v8 + 32;
        v9 = v9 + 16;
        *(ptr_u *)local_178 = v8;
        v10 = v10 + 16;
        local_170 = (uint64_t)v9;
        local_168 = (uint64_t)v10;
    } while ((uint64_t)v8 < local_158);
    return v7;
}
