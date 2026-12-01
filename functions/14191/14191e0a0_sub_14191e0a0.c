/* sub_14191e0a0 @ 0x14191e0a0
 * 1403 bytes, 21 blocks, 307 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14191e10e powf (import)
 *   0x14191e13d powf (import)
 *   0x14191e537 sub_14190dcc0
 *   0x14191e5f4 __security_check_cookie
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14191e0a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14190c9c0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14191e0a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[48];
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
_Static_assert(sizeof(struct s_14191e0a0_0) == 888, "");

// 0x14191e0a0 sub_14191e0a0 (1403 bytes)
// likely: the result (heuristic)
uint64_t sub_14191e0a0(struct s_14191e0a0_0 *a1)
{
    uint32_t v1, v5, v12, v13, v14, v74, v79, v81;
    uint128_t v2, v6, v16, v18, v20, v22, v24, v25, v26, v27, v28, v30, v32, v33, v34, v35, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70;
    float v3, v4;
    uint64_t v7, v36, v72, v73, v75, v80;
    void *v8, *v9, *v10, *v11, *v15, *v17, *v19, *v21, *v23, *v29, *v31;
    uint8_t v71;
    uint16_t v76, v77;
    int64_t v78;
    uint8_t local_178[32];
    uint8_t local_158[8];
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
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
    *(float_u *)local_158 = v4;
    v5 = *(uint32_u *)local_158;
    local_108 = ((uint128_t)v5 << 96) | (((uint128_t)v5 << 64) | (((uint64_t)v5 << 32) | v5));
    v6 = powf(insert128(0x3f800000, as_u32(1.0f - v3), 0, 32), v2, insert128(0x3f800000, as_u32(v4), 0, 32), v5, v4) /* likely */;
    v7 = a1->f0x2e0_64;
    v8 = (void *)a1->f0x2d8_64;
    v9 = (void *)a1->f0x2f0_64;
    v10 = (void *)a1->f0x308_64;
    v11 = (void *)a1->f0x260_64;
    *(float_u *)local_158 = 1.0f - as_f32((uint32_t)v6);
    v12 = *(uint32_u *)local_158;
    *(uint32_u *)local_158 = 1;
    local_118 = ((uint128_t)v12 << 96) | (((uint128_t)v12 << 64) | (((uint64_t)v12 << 32) | v12));
    v13 = a1->f0x48_32;
    local_138 = v7;
    v14 = *(uint32_u *)local_158;
    local_f8 = ((uint128_t)v13 << 96) | (((uint128_t)v13 << 64) | (((uint64_t)v13 << 32) | v13));
    local_128 = ((uint128_t)v14 << 96) | (((uint128_t)v14 << 64) | (((uint64_t)v14 << 32) | v14));
    local_150 = (uint64_t)v9;
    local_148 = (uint64_t)v10;
    local_140 = (uint64_t)v11;
    *(ptr_u *)local_158 = v8;
    if ((uint64_t)v8 >= v7) {
        return v7;
    }
    do {
        v15 = v11 + ((uint64_t)*(uint32_u *)v8 << 4);
        v16 = *(uint128_u *)v15;
        v17 = v11 + ((uint64_t)*(uint32_u *)(v8 + 16) << 4);
        v18 = *(uint128_u *)v17;
        v19 = v11 + ((uint64_t)*(uint32_u *)(v8 + 8) << 4);
        v20 = v_shuffle32x4(v16, *(uint128_u *)v19, 0, 1, 4, 5);
        v21 = v11 + ((uint64_t)*(uint32_u *)(v8 + 4) << 4);
        v22 = *(uint128_u *)v21;
        v23 = v11 + ((uint64_t)*(uint32_u *)(v8 + 24) << 4);
        v24 = v_shuffle32x4(v18, *(uint128_u *)v23, 0, 1, 4, 5);
        v25 = v_shuffle32x4(v18, *(uint128_u *)v23, 2, 3, 6, 7);
        v26 = v_shuffle32x4(v16, *(uint128_u *)v19, 2, 3, 6, 7);
        v27 = v_shuffle32x4(v20, v24, 0, 2, 4, 6);
        v28 = v_shuffle32x4(v20, v24, 1, 3, 5, 7);
        v29 = v11 + ((uint64_t)*(uint32_u *)(v8 + 20) << 4);
        v30 = *(uint128_u *)v29;
        v31 = v11 + ((uint64_t)*(uint32_u *)(v8 + 12) << 4);
        v32 = v_shuffle32x4(v22, *(uint128_u *)v31, 0, 1, 4, 5);
        v33 = v_shuffle32x4(v22, *(uint128_u *)v31, 2, 3, 6, 7);
        v34 = v_shuffle32x4(v26, v25, 0, 2, 4, 6);
        v35 = v_shuffle32x4(v26, v25, 1, 3, 5, 7);
        v36 = ((uint64_t)*(uint32_u *)(v8 + 28) << 4) + (uint64_t)v11;
        v37 = v_shuffle32x4(v30, *(uint128_u *)v36, 0, 1, 4, 5);
        v38 = v_shuffle32x4(v30, *(uint128_u *)v36, 2, 3, 6, 7);
        v39 = v_shuffle32x4(v32, v37, 0, 2, 4, 6);
        v40 = v_shuffle32x4(v32, v37, 1, 3, 5, 7);
        v41 = v_shuffle32x4(v33, v38, 0, 2, 4, 6);
        v42 = v_fsub32x4(v39, v27);
        v43 = v_shuffle32x4(v33, v38, 1, 3, 5, 7);
        v44 = v_fsub32x4(v41, v34);
        v45 = v_fsub32x4(v40, v28);
        v46 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v45, v45), v_fmul32x4(v42, v42)), v_fmul32x4(v44, v44));
        v47 = v_fcmp_ole32x4(u128(0x3400000034000000, 0x3400000034000000), v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & rsqrtps(v46);
        v48 = v_fcmp_une32x4(*(uint128_u *)v10 & local_128, 0);
        v49 = v_fmul32x4(v47, v46);
        v50 = v_fmul32x4(v_fmul32x4((v48 & local_118) | (~v48 & local_108), v_fsub32x4(*(uint128_u *)v10, v49)), v_fmul32x4(*(uint128_u *)v9, v47));
        v51 = v_fmul32x4(v50, v42);
        v52 = v_fmul32x4(v50, v45);
        v53 = v_fmul32x4(v50, v44);
        v54 = v_fadd32x4(v39, v_fmul32x4(v51, v43));
        v55 = v_fsub32x4(v27, v_fmul32x4(v51, v35));
        v56 = v_fsub32x4(v28, v_fmul32x4(v52, v35));
        v57 = v_fadd32x4(v40, v_fmul32x4(v52, v43));
        v58 = v_shuffle32x4(v55, v56, 2, 3, 6, 7);
        v59 = v_fsub32x4(v34, v_fmul32x4(v53, v35));
        v60 = v_shuffle32x4(v55, v56, 0, 1, 4, 5);
        v61 = v_fadd32x4(v41, v_fmul32x4(v53, v43));
        v62 = v_shuffle32x4(v54, v57, 2, 3, 6, 7);
        v63 = v_shuffle32x4(v54, v57, 0, 1, 4, 5);
        v64 = v_shuffle32x4(v59, v35, 2, 3, 6, 7);
        *(uint128_u *)v23 = v_shuffle32x4(v58, v64, 1, 3, 5, 7);
        v65 = v_shuffle32x4(v61, v43, 0, 1, 4, 5);
        v66 = v_shuffle32x4(v61, v43, 2, 3, 6, 7);
        *(uint128_u *)v36 = v_shuffle32x4(v62, v66, 1, 3, 5, 7);
        v67 = v_shuffle32x4(v59, v35, 0, 1, 4, 5);
        *(uint128_u *)v17 = v_shuffle32x4(v58, v64, 0, 2, 4, 6);
        *(uint128_u *)v29 = v_shuffle32x4(v62, v66, 0, 2, 4, 6);
        *(uint128_u *)v19 = v_shuffle32x4(v60, v67, 1, 3, 5, 7);
        *(uint128_u *)v31 = v_shuffle32x4(v63, v65, 1, 3, 5, 7);
        v68 = v_fmul32x4(*(uint128_u *)v10, local_f8);
        *(uint128_u *)v15 = v_shuffle32x4(v60, v67, 0, 2, 4, 6);
        *(uint128_u *)v21 = v_shuffle32x4(v63, v65, 0, 2, 4, 6);
        v69 = v_fcmp_olt32x4(v68, v49);
        v70 = v_fcmp_oeq32x4(v69, 0);
        v71 = ((uint8_t)((int128_t)v70 < 0) << 3) | (((uint8_t)((v70 >> 95) & 1) << 2) | (((uint8_t)((v70 >> 63) & 1) << 1) | ((v70 >> 31) & 1)));
        if (v71 == 15) {
            v7 = v71;
            goto continue_b18;
        }
        local_e8 = v69;
        v72 = 0;
        v73 = 8;
        do {
            v7 = v72 >> 1;
            if (*(uint32_u *)(local_178 + (v7 << 2) + 144) == 0) goto continue_b16;
            v74 = *(uint32_u *)v8;
            v75 = a1->f0x278_64 + ((uint64_t)v74 << 1);
            v76 = *(uint16_u *)v75;
            v77 = v76 & 0x101;
            if (v77 != 257) {
                v7 = v77;
                goto continue_b16;
            }
            *(uint16_u *)v75 = v76 & 0xfefc;
            v78 = a1->f0x370_64 - a1->f0x368_64;
            v79 = v78 / 40;
            if (v79 == 0) {
                v7 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v78, 0x6666666666666667) >> 4) >> 63;
                goto continue_b16;
            }
            v80 = 0;
            do {
                v7 = a1->f0x368_64;
                if (*(uint32_u *)(v7 + v80 * 40 + 12) == v74) {
                    v7 = sub_14190dcc0(a1, (uint32_t)v80);
                    v80 = v79;
                }
                v81 = (uint32_t)v80 + 1;
                v80 = v81;
            } while (v81 < v79);
        continue_b16:
            v72 = v72 + 1;
            v8 = v8 + 4;
            v73 = v73 - 1;
        } while (v73 != 0);
        v8 = *(ptr_u *)local_158;
        v9 = (void *)local_150;
        v10 = (void *)local_148;
        v11 = (void *)local_140;
    continue_b18:
        v8 = v8 + 32;
        v9 = v9 + 16;
        v10 = v10 + 16;
        *(ptr_u *)local_158 = v8;
        local_150 = (uint64_t)v9;
        local_148 = (uint64_t)v10;
    } while ((uint64_t)v8 < local_138);
    return v7;
}
