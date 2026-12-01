/* sub_141354650 @ 0x141354650
 * 2290 bytes, 20 blocks, 455 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * interface:
 *   signature: v128@xmm0 sub_141354650(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141354650_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141354650_32 * */
    uint64_t f0x10_64; /* struct s_141354650_33 * */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[4];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141354650_0) == 64, "");

struct s_141354650_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141354650_32) == 24, "");

struct s_141354650_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141354650_33) == 96, "");

// 0x141354650 sub_141354650 (2290 bytes)
// likely: the result (heuristic)
uint128_t sub_141354650(struct s_141354650_0 *a1)
{
    void *v1, *v2, *v48, *v93;
    struct s_141354650_32 *v3;
    uint64_t v4, v32, v62, v63, v64, v65, v67, v69, v72, v74, v76;
    uint32_t v5, v7, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    struct s_141354650_33 *v6;
    float v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v49, v50, v51, v52, v53, v54, v55, v56, v66, v68, v70,
        v71, v75, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v94,
        v95, v96, v97, v98, v99, v100, v101, v102;
    uint128_t v31, v57, v58, v59, v60;
    int64_t v61, v73;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_88[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x0_64;
    v3 = (struct s_141354650_32 *)a1->f0x8_64;
    v4 = a1->f0x24_64;
    v5 = a1->f0x3c_32;
    v6 = (struct s_141354650_33 *)a1->f0x10_64;
    v7 = v6->f0x20_32;
    v8 = v6->f0x0_f32;
    v9 = v6->f0x4_f32;
    v10 = v6->f0x8_f32;
    v11 = v6->f0xc_f32;
    v12 = v6->f0x10_f32;
    v13 = v6->f0x14_f32;
    v14 = v6->f0x18_f32;
    v15 = v6->f0x1c_f32;
    v16 = v6->f0x24_f32;
    v17 = v6->f0x34_f32;
    v18 = v6->f0x44_f32;
    v19 = v6->f0x54_f32;
    local_16c = v7;
    *(uint32_u *)local_148 = v7;
    v20 = v6->f0x28_32;
    local_170 = v20;
    *(uint32_u *)&local_148[8] = v20;
    v21 = v6->f0x2c_32;
    local_174 = v21;
    *(uint32_u *)&local_148[12] = v21;
    v22 = v6->f0x30_32;
    local_178 = v22;
    *(uint32_u *)local_138 = v22;
    v23 = v6->f0x38_32;
    local_17c = v23;
    *(uint32_u *)&local_138[8] = v23;
    v24 = v6->f0x3c_32;
    local_180 = v24;
    *(uint32_u *)&local_138[12] = v24;
    v25 = v6->f0x40_32;
    local_184 = v25;
    local_128 = v25;
    v26 = v6->f0x48_32;
    local_188 = v26;
    local_120 = v26;
    v27 = v6->f0x4c_32;
    shadow_3 = v27;
    local_11c = v27;
    v28 = v6->f0x50_32;
    shadow_2 = v28;
    local_118 = v28;
    v29 = v6->f0x58_32;
    shadow_1 = v29;
    local_110 = v29;
    v30 = v6->f0x5c_32;
    shadow_0 = v30;
    local_10c = v30;
    *(float_u *)local_168 = v8;
    *(float_u *)&local_168[4] = v9;
    *(float_u *)&local_168[8] = v10;
    *(float_u *)&local_168[12] = v11;
    *(float_u *)local_158 = v12;
    *(float_u *)&local_158[4] = v13;
    *(float_u *)&local_158[8] = v14;
    *(float_u *)&local_158[12] = v15;
    *(float_u *)&local_148[4] = v16;
    *(float_u *)&local_138[4] = v17;
    local_124 = as_u32(v18);
    local_114 = as_u32(v19);
    if (v1 != NULL) {
        local_108 = *(uint128_u *)v1;
        local_f8 = *(uint128_u *)(v1 + 16);
        local_e8 = *(uint128_u *)(v1 + 32);
        local_d8 = *(uint128_u *)(v1 + 48);
        local_c8 = *(uint128_u *)(v1 + 64);
        v31 = *(uint128_u *)(v1 + 80);
        local_b8 = v31;
        if (v4 == 0) {
            return v31;
        }
        v32 = ((v4 - 1) >> 2) + 1;
        for (;;) {
            v33 = *(float_u *)(v2 + 4);
            v34 = *(float_u *)v2;
            v35 = *(float_u *)(v2 + 8);
            v36 = *(float_u *)(v2 + 12);
            v37 = v16 * v33;
            v38 = v17 * v33;
            v39 = v18 * v33;
            v40 = v9 * v33 + v8 * v34 + v10 * v35 + v11 * v36;
            v41 = v13 * v33 + v12 * v34 + v14 * v35 + v15 * v36;
            if (v5 == 0) {
                v3->f0x0_f32 = v40;
                v42 = as_f32(shadow_2) * v34;
                v43 = v37 + as_f32(local_16c) * v34 + as_f32(local_170) * v35;
                v3->f0x4_f32 = v41;
                v44 = v38 + as_f32(local_178) * v34;
                v3->f0x8_f32 = v43 + as_f32(local_174) * v36;
                v45 = as_f32(shadow_1) * v35;
                v46 = v39 + as_f32(local_184) * v34;
                v3->f0xc_f32 = v44 + as_f32(local_17c) * v35 + as_f32(local_180) * v36;
                v47 = v19 * v33 + v42 + v45 + as_f32(shadow_0) * v36;
                v3->f0x10_f32 = v46 + as_f32(local_188) * v35 + as_f32(shadow_3) * v36;
                v48 = (void *)v3 + 20;
            } else {
                v49 = as_f32(shadow_2) * v34;
                v3->f0x0_f32 = v40 + v3->f0x0_f32;
                v50 = as_f32(local_16c) * v34;
                v3->f0x4_f32 = v41 + v3->f0x4_f32;
                v51 = v38 + as_f32(local_178) * v34;
                v52 = as_f32(local_17c) * v35;
                v3->f0x8_f32 = v37 + v50 + as_f32(local_170) * v35 + as_f32(local_174) * v36 + v3->f0x8_f32;
                v53 = v39 + as_f32(local_184) * v34;
                v54 = v19 * v33 + v49 + as_f32(shadow_1) * v35;
                v55 = as_f32(local_188) * v35;
                v56 = as_f32(shadow_0);
                v3->f0xc_f32 = v51 + v52 + as_f32(local_180) * v36 + v3->f0xc_f32;
                v3->f0x10_f32 = v53 + v55 + as_f32(shadow_3) * v36 + v3->f0x10_f32;
                v48 = (void *)v3 + 20;
                v47 = v54 + v56 * v36 + v3->f0x14_f32;
            }
            v57 = v_fadd32x4(*(uint128_u *)local_168, local_108);
            v58 = v_fadd32x4(*(uint128_u *)local_158, local_f8);
            *(float_u *)v48 = v47;
            *(uint128_u *)local_168 = v57;
            v59 = v_fadd32x4(*(uint128_u *)local_148, local_e8);
            *(uint128_u *)local_158 = v58;
            v60 = v_fadd32x4(*(uint128_u *)local_138, local_d8);
            *(uint128_u *)local_148 = v59;
            *(uint128_u *)local_138 = v60;
            v61 = 16;
            do {
                v62 = v61 << 2;
                v63 = (uint64_t)local_88 + v62;
                v64 = (uint64_t)&local_188 + v62;
                v65 = v64 + 32;
                v66 = *(float_u *)(v63 - 124);
                *(float_u *)v65 = *(float_u *)(v63 - 128) + *(float_u *)v65;
                v67 = v64 + 36;
                v68 = *(float_u *)(v63 - 120);
                *(float_u *)v67 = v66 + *(float_u *)v67;
                v69 = v64 + 40;
                v70 = v68 + *(float_u *)v69;
                v71 = *(float_u *)(v63 - 116);
                *(float_u *)v69 = v70;
                v72 = v64 + 44;
                *(float_u *)v72 = v71 + *(float_u *)v72;
                v61 = v61 + 4;
            } while (v61 < 21);
            if (v61 > 23) {
                v31 = (uint128_t)as_u32(v70);
            } else {
                v73 = v61 << 2;
                do {
                    v74 = (uint64_t)&local_188 + v73 + 32;
                    v75 = *(float_u *)(local_88 + v73 - 128) + *(float_u *)v74;
                    *(float_u *)v74 = v75;
                    v73 = v73 + 4;
                } while (v73 < 96);
                v31 = (uint128_t)as_u32(v75);
            }
            if (v32 == 1) break;
            v19 = as_f32(local_114);
            v18 = as_f32(local_124);
            v17 = *(float_u *)&local_138[4];
            v16 = *(float_u *)&local_148[4];
            v15 = *(float_u *)&local_158[12];
            v14 = *(float_u *)&local_158[8];
            v13 = *(float_u *)&local_158[4];
            v12 = *(float_u *)local_158;
            v11 = *(float_u *)&local_168[12];
            v10 = *(float_u *)&local_168[8];
            v9 = *(float_u *)&local_168[4];
            v8 = *(float_u *)local_168;
            shadow_0 = local_10c;
            shadow_1 = local_110;
            shadow_2 = local_118;
            shadow_3 = local_11c;
            local_188 = local_120;
            local_184 = local_128;
            local_180 = *(uint32_u *)&local_138[12];
            local_17c = *(uint32_u *)&local_138[8];
            local_178 = *(uint32_u *)local_138;
            local_174 = *(uint32_u *)&local_148[12];
            local_170 = *(uint32_u *)&local_148[8];
            local_16c = *(uint32_u *)local_148;
            v2 = v2 + 16;
            v3 = v48 + 4;
            v32 = v32 - 1;
        }
    } else {
        if (v4 == 0) {
            return v30;
        }
        v76 = ((v4 - 1) >> 2) + 1;
        do {
            v77 = *(float_u *)v2;
            v78 = *(float_u *)(v2 + 8);
            v79 = *(float_u *)(v2 + 4);
            v80 = *(float_u *)(v2 + 12);
            v81 = v9 * v79 + v8 * v77 + v10 * v78 + v6->f0xc_f32 * v80;
            v82 = v6->f0x28_f32 * v78;
            v83 = v13 * v79 + v6->f0x10_f32 * v77 + v6->f0x18_f32 * v78 + v6->f0x1c_f32 * v80;
            v84 = v6->f0x20_f32 * v77;
            if (v5 == 0) {
                v3->f0x0_f32 = v81;
                v3->f0x4_f32 = v83;
                v85 = v6->f0x38_f32 * v78;
                v86 = v6->f0x30_f32 * v77;
                v3->f0x8_f32 = v16 * v79 + v84 + v82 + v6->f0x2c_f32 * v80;
                v87 = v6->f0x48_f32 * v78;
                v88 = v18 * v79 + v6->f0x40_f32 * v77;
                v3->f0xc_f32 = v17 * v79 + v86 + v85 + v6->f0x3c_f32 * v80;
                v89 = v6->f0x58_f32 * v78;
                v90 = v6->f0x50_f32 * v77;
                v3->f0x10_f32 = v88 + v87 + v6->f0x4c_f32 * v80;
                v91 = v6->f0x5c_f32 * v80;
                v92 = v19 * v79 + v90 + v89 + v91;
                v93 = (void *)v3 + 20;
                v31 = (uint128_t)as_u32(v91);
            } else {
                v3->f0x0_f32 = v81 + v3->f0x0_f32;
                v3->f0x4_f32 = v83 + v3->f0x4_f32;
                v94 = v6->f0x38_f32 * v78;
                v95 = v17 * v79 + v6->f0x30_f32 * v77;
                v96 = v6->f0x3c_f32 * v80;
                v3->f0x8_f32 = v16 * v79 + v84 + v82 + v6->f0x2c_f32 * v80 + v3->f0x8_f32;
                v97 = v6->f0x48_f32 * v78;
                v98 = v18 * v79 + v6->f0x40_f32 * v77;
                v99 = v6->f0x4c_f32 * v80;
                v3->f0xc_f32 = v95 + v94 + v96 + v3->f0xc_f32;
                v100 = v6->f0x58_f32 * v78;
                v101 = v6->f0x50_f32 * v77;
                v3->f0x10_f32 = v98 + v97 + v99 + v3->f0x10_f32;
                v102 = v6->f0x5c_f32 * v80;
                v92 = v19 * v79 + v101 + v100 + v102 + v3->f0x14_f32;
                v93 = (void *)v3 + 20;
                v31 = (uint128_t)as_u32(v102);
            }
            *(float_u *)v93 = v92;
            v2 = v2 + 16;
            v3 = v93 + 4;
            v76 = v76 - 1;
        } while (v76 != 0);
    }
    return v31;
}
