/* sub_141359980 @ 0x141359980
 * 2429 bytes, 38 blocks, 525 instructions; found by UnwindHint (High confidence); state ok
 * structure: 18 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141359980(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141359980_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141359980_32 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[4];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141359980_0) == 64, "");

struct s_141359980_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141359980_32) == 24, "");

// 0x141359980 sub_141359980 (2429 bytes)
// likely: the result (heuristic)
float sub_141359980(struct s_141359980_0 *a1)
{
    uint64_t v1, v4, v10, v12, v20, v25, v27, v38, v71, v73, v75, v78, v80, v93;
    void *v2, *v11, *v26, *v55, *v106;
    struct s_141359980_32 *v3;
    uint32_t v5, v17;
    uint128_t v6, v7, v8, v21, v22, v23, v34, v35, v36, v37, v66, v67, v68, v69;
    int64_t v9, v18, v24, v32, v70, v79;
    float v13, v14, v15, v16, v19, v28, v29, v30, v31, v33, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v72, v74,
        v76, v77, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v107, v108, v109, v110, v111;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_cc[4];
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = a1->f0x10_64;
    v2 = (void *)a1->f0x0_64;
    v3 = (struct s_141359980_32 *)a1->f0x8_64;
    v4 = a1->f0x24_64;
    v5 = a1->f0x3c_32;
    if ((uint64_t)local_188 > v1 + 92 || (uint64_t)&local_12c < v1) {
        v6 = v_fmul32x4(*(uint128_u *)(v1 + 16), u128(0x3800000038000000, 0x3800000038000000));
        *(uint128_u *)local_188 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)v1);
        v7 = *(uint128_u *)(v1 + 32);
        *(uint128_u *)local_178 = v6;
        v8 = v_fmul32x4(*(uint128_u *)(v1 + 48), u128(0x3800000038000000, 0x3800000038000000));
        *(uint128_u *)local_168 = v_fmul32x4(v7, u128(0x3800000038000000, 0x3800000038000000));
        *(uint128_u *)local_158 = v8;
        v9 = 16;
    } else {
        v9 = 0;
    }
    do {
        v10 = v9 << 2;
        v11 = (void *)(v1 + v10);
        v12 = (uint64_t)&local_188[4] + v10;
        v9 = v9 + 4;
        v13 = *(float_u *)(v11 + 4) * 3.0517578e-5f;
        *(float_u *)(v12 - 4) = *(float_u *)v11 * 3.0517578e-5f;
        v14 = *(float_u *)(396 - (uint64_t)ret_addr + v12 + v1);
        *(float_u *)v12 = v13;
        v15 = v14 * 3.0517578e-5f;
        v16 = *(float_u *)(400 - (uint64_t)ret_addr + v12 + v1) * 3.0517578e-5f;
        *(float_u *)(v12 + 4) = v15;
        *(float_u *)(v12 + 8) = v16;
    } while (v9 < 21);
    if (v9 > 23) {
        v17 = as_u32(v15);
    } else {
        v18 = v9 << 2;
        do {
            v19 = *(float_u *)(v18 + v1) * 3.0517578e-5f;
            *(float_u *)(local_188 + v18) = v19;
            v18 = v18 + 4;
        } while (v18 < 96);
        v17 = as_u32(v19);
    }
    v20 = a1->f0x18_64;
    if (v20 != 0) {
        if ((uint64_t)local_128 > v20 + 92 || (uint64_t)local_cc < v20) {
            v21 = v_fmul32x4(*(uint128_u *)(v20 + 16), u128(0x3800000038000000, 0x3800000038000000));
            *(uint128_u *)local_128 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)v20);
            v22 = *(uint128_u *)(v20 + 32);
            local_118 = v21;
            v23 = v_fmul32x4(*(uint128_u *)(v20 + 48), u128(0x3800000038000000, 0x3800000038000000));
            local_108 = v_fmul32x4(v22, u128(0x3800000038000000, 0x3800000038000000));
            local_f8 = v23;
            v24 = 16;
        } else {
            v24 = 0;
        }
        do {
            v25 = v24 << 2;
            v26 = (void *)(v20 + v25);
            v27 = (uint64_t)&local_128[4] + v25;
            v24 = v24 + 4;
            v28 = *(float_u *)(v26 + 4) * 3.0517578e-5f;
            *(float_u *)(v27 - 4) = *(float_u *)v26 * 3.0517578e-5f;
            v29 = *(float_u *)(v27 + (300 - (uint64_t)ret_addr) + v20);
            *(float_u *)v27 = v28;
            v30 = v29 * 3.0517578e-5f;
            v31 = *(float_u *)(v27 + (304 - (uint64_t)ret_addr) + v20) * 3.0517578e-5f;
            *(float_u *)(v27 + 4) = v30;
            *(float_u *)(v27 + 8) = v31;
        } while (v24 < 21);
        if (v24 > 23) {
            v17 = as_u32(v30);
        } else {
            v32 = v24 << 2;
            do {
                v33 = *(float_u *)(v32 + v20) * 3.0517578e-5f;
                *(float_u *)(local_188 + v32 + 96) = v33;
                v32 = v32 + 4;
            } while (v32 < 96);
            v17 = as_u32(v33);
        }
        if (v4 == 0) {
            return as_f32(v17);
        }
        v34 = local_f8;
        v35 = local_108;
        v36 = local_118;
        v37 = *(uint128_u *)local_128;
        v38 = ((v4 - 1) >> 2) + 1;
        do {
            v39 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v2));
            v40 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2 + 2)));
            v41 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2 + 4)));
            v42 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2 + 6)));
            v43 = *(float_u *)&local_188[4] * v40 + *(float_u *)local_188 * v39 + *(float_u *)&local_188[8] * v41 + *(float_u *)&local_188[12] * v42;
            v44 = *(float_u *)&local_168[8] * v41;
            v45 = *(float_u *)&local_178[4] * v40 + *(float_u *)local_178 * v39 + *(float_u *)&local_178[8] * v41 + *(float_u *)&local_178[12] * v42;
            v46 = *(float_u *)local_168 * v39;
            if (v5 == 0) {
                v3->f0x0_f32 = v43;
                v47 = *(float_u *)&local_168[4] * v40;
                v3->f0x4_f32 = v45;
                v48 = *(float_u *)&local_158[4] * v40;
                v49 = *(float_u *)&local_158[8] * v41;
                v50 = *(float_u *)local_158 * v39;
                v3->f0x8_f32 = v47 + v46 + v44 + *(float_u *)&local_168[12] * v42;
                v51 = as_f32(local_140) * v41;
                v52 = as_f32(local_144) * v40 + as_f32(local_148) * v39;
                v3->f0xc_f32 = v48 + v50 + v49 + *(float_u *)&local_158[12] * v42;
                v53 = as_f32(local_130) * v41;
                v54 = as_f32(local_138) * v39;
                v3->f0x10_f32 = v52 + v51 + as_f32(local_13c) * v42;
                v55 = (void *)v3 + 20;
                v56 = as_f32(local_134) * v40 + v54 + v53 + as_f32(local_12c) * v42;
            } else {
                v3->f0x0_f32 = v43 + v3->f0x0_f32;
                v57 = *(float_u *)&local_168[4] * v40;
                v3->f0x4_f32 = v45 + v3->f0x4_f32;
                v58 = *(float_u *)&local_158[8] * v41;
                v59 = *(float_u *)&local_158[4] * v40 + *(float_u *)local_158 * v39;
                v60 = *(float_u *)&local_158[12] * v42;
                v3->f0x8_f32 = v57 + v46 + v44 + *(float_u *)&local_168[12] * v42 + v3->f0x8_f32;
                v61 = as_f32(local_140) * v41;
                v62 = as_f32(local_144) * v40 + as_f32(local_148) * v39;
                v63 = as_f32(local_13c) * v42;
                v3->f0xc_f32 = v59 + v58 + v60 + v3->f0xc_f32;
                v64 = as_f32(local_130) * v41;
                v65 = as_f32(local_138) * v39;
                v3->f0x10_f32 = v62 + v61 + v63 + v3->f0x10_f32;
                v55 = (void *)v3 + 20;
                v56 = as_f32(local_134) * v40 + v65 + v64 + as_f32(local_12c) * v42 + v3->f0x14_f32;
            }
            v66 = v_fadd32x4(*(uint128_u *)local_188, v37);
            v67 = v_fadd32x4(*(uint128_u *)local_178, v36);
            *(float_u *)v55 = v56;
            *(uint128_u *)local_188 = v66;
            v68 = *(uint128_u *)local_168;
            *(uint128_u *)local_178 = v67;
            v69 = v_fadd32x4(*(uint128_u *)local_158, v34);
            *(uint128_u *)local_168 = v_fadd32x4(v68, v35);
            *(uint128_u *)local_158 = v69;
            v70 = 16;
            do {
                v71 = (uint64_t)local_188 + (v70 << 2);
                v72 = *(float_u *)(v71 + 100);
                *(float_u *)v71 = *(float_u *)(v71 + 96) + *(float_u *)v71;
                v73 = v71 + 4;
                v74 = *(float_u *)(v71 + 104);
                *(float_u *)v73 = v72 + *(float_u *)v73;
                v75 = v71 + 8;
                v76 = v74 + *(float_u *)v75;
                v77 = *(float_u *)(v71 + 108);
                *(float_u *)v75 = v76;
                v78 = v71 + 12;
                *(float_u *)v78 = v77 + *(float_u *)v78;
                v70 = v70 + 4;
            } while (v70 < 21);
            if (v70 > 23) {
                v17 = as_u32(v76);
                goto continue_b34;
            }
            v79 = v70 << 2;
            do {
                v80 = (uint64_t)local_188 + v79;
                v81 = *(float_u *)(v80 + 96) + *(float_u *)v80;
                *(float_u *)v80 = v81;
                v79 = v79 + 4;
            } while (v79 < 96);
            v17 = as_u32(v81);
        continue_b34:
            v2 = v2 + 8;
            v3 = v55 + 4;
            v38 = v38 - 1;
        } while (v38 != 0);
    } else {
        if (v4 == 0) {
            return as_f32(v17);
        }
        v82 = as_f32(local_12c);
        v83 = as_f32(local_130);
        v84 = as_f32(local_134);
        v85 = as_f32(local_138);
        v86 = as_f32(local_13c);
        v87 = as_f32(local_140);
        v88 = as_f32(local_144);
        v89 = as_f32(local_148);
        v90 = *(float_u *)&local_188[4];
        v91 = *(float_u *)&local_178[4];
        v92 = *(float_u *)&local_188[8];
        v93 = ((v4 - 1) >> 2) + 1;
        do {
            v94 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v2));
            v95 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2 + 2)));
            v96 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2 + 4)));
            v97 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2 + 6)));
            v98 = v90 * v95 + *(float_u *)local_188 * v94 + v92 * v96 + *(float_u *)&local_188[12] * v97;
            v99 = *(float_u *)&local_168[8] * v96;
            v100 = v91 * v95 + *(float_u *)local_178 * v94 + *(float_u *)&local_178[8] * v96 + *(float_u *)&local_178[12] * v97;
            v101 = *(float_u *)local_168 * v94;
            if (v5 == 0) {
                v3->f0x0_f32 = v98;
                v102 = *(float_u *)&local_168[4] * v95;
                v3->f0x4_f32 = v100;
                v103 = *(float_u *)&local_158[4] * v95;
                v104 = *(float_u *)&local_158[8] * v96;
                v105 = *(float_u *)local_158 * v94;
                v3->f0x8_f32 = v102 + v101 + v99 + *(float_u *)&local_168[12] * v97;
                v3->f0xc_f32 = v103 + v105 + v104 + *(float_u *)&local_158[12] * v97;
                v3->f0x10_f32 = v88 * v95 + v89 * v94 + v87 * v96 + v86 * v97;
                v106 = (void *)v3 + 20;
                v107 = v84 * v95 + v85 * v94 + v83 * v96 + v82 * v97;
            } else {
                v3->f0x0_f32 = v98 + v3->f0x0_f32;
                v108 = *(float_u *)&local_168[4] * v95;
                v3->f0x4_f32 = v100 + v3->f0x4_f32;
                v109 = *(float_u *)&local_158[8] * v96;
                v110 = *(float_u *)&local_158[4] * v95 + *(float_u *)local_158 * v94;
                v111 = *(float_u *)&local_158[12] * v97;
                v3->f0x8_f32 = v108 + v101 + v99 + *(float_u *)&local_168[12] * v97 + v3->f0x8_f32;
                v3->f0xc_f32 = v110 + v109 + v111 + v3->f0xc_f32;
                v3->f0x10_f32 = v88 * v95 + v89 * v94 + v87 * v96 + v86 * v97 + v3->f0x10_f32;
                v106 = (void *)v3 + 20;
                v107 = v84 * v95 + v85 * v94 + v83 * v96 + v82 * v97 + v3->f0x14_f32;
            }
            v91 = *(float_u *)&local_178[4];
            v92 = *(float_u *)&local_188[8];
            v90 = *(float_u *)&local_188[4];
            *(float_u *)v106 = v107;
            v2 = v2 + 8;
            v3 = v106 + 4;
            v93 = v93 - 1;
        } while (v93 != 0);
        v17 = as_u32(v90);
    }
    return as_f32(v17);
}
