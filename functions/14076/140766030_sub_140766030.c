/* sub_140766030 @ 0x140766030
 * 2339 bytes, 70 blocks, 521 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140766091 sub_14042a460
 *   0x1407660b0 sub_14042ab50
 *   0x1407660fc sub_140324c10
 *   0x14076612a sub_1402d7bd0
 *   0x140766152 sub_140324c10
 *   0x1407662b4 sub_14037fd20
 *   0x1407662bf sub_14042a460
 *   0x140766562 sub_140417690
 *   0x140766852 sub_140417690
 *   0x1407668bb sub_14042ab50
 * structure: 28 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140766030(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140766030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[36];
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[16];
    uint64_t f0xc8_64; /* pointer */
    uint8_t _pad_0xd0[216];
    uint64_t f0x1a8_64; /* struct s_140766030_33 * */
    uint32_t f0x1b0_32;
    uint32_t f0x1b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140766030_0) == 440, "");

struct s_140766030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140766030_32) == 28, "");

struct s_140766030_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t f0xe_8;
    uint8_t f0xf_8;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint64_t f0x1c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140766030_33) == 36, "");

struct s_140766030_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140766030_34) == 40, "");

// 0x140766030 sub_140766030 (2339 bytes)
// likely: the result (heuristic)
int32_t sub_140766030(struct s_140766030_0 *a1)
{
    uint64_t v1, v2, v7, v12, v15, v16, v18, v22, v23, v24, v25, v27, v30, v47, v48, v49, v51, v52, v60,
        v70, v81, v82, v83, v85, v86, v94, v104;
    uint32_t v3, v9, v10, v37;
    int32_t v4, v11, v13, v14, v19, v36, v41, v42, v43, v44, v45, v46, v62, v71, v72, v73, v74, v76, v78,
        v80, v96, v105, v106;
    void *v5, *v6, *v20, *v21, *v26, *v28, *v29, *v31, *v50, *v53, *v54, *v55, *v56, *v57, *v58, *v59,
        *v61, *v84, *v87, *v88, *v89, *v90, *v91, *v92, *v93, *v95;
    struct s_140766030_32 *v8;
    struct s_140766030_33 *v17;
    struct s_140766030_34 *v32;
    float v33, v34, v35, v38, v39, v40, v69, v75, v77, v79, v103;
    uint8_t v63, v64, v65, v66, v67, v68, v97, v98, v99, v100, v101, v102;
    uint32_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[8];
    uint32_t local_1a0;
    uint8_t local_198[8];
    uint32_t local_190;
    uint8_t local_188[8];
    uint32_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint128_t local_148;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    local_1b8 = 0;
    if ((int32_t)a1->f0x70_32 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        do {
            v5 = (void *)a1->f0xc8_64;
            v6 = (void *)(a1->f0x68_64 + v2);
            v7 = *(int32_u *)(v6 + 20);
            *(uint32_u *)(v6 + 24) = v3;
            v8 = (struct s_140766030_32 *)sub_14042a460(a1, v6);
            v9 = v8->f0x18_32;
            v10 = v3 + ((*(uint32_u *)(v5 + v7 * 96 + 8) & 0x100) == 0 ? v9 : v9 << 1);
            sub_14042ab50(v8);
            v11 = v4 + 1;
            v2 = v2 + 64;
            v3 = v10;
            v4 = v11;
        } while (v4 < (int32_t)a1->f0x70_32);
        local_1b8 = v10;
        v1 = v10;
    }
    a1->f0x1b0_32 = 0;
    if (a1->f0x1b4_32 != (uint32_t)v1) {
        a1->f0x1b4_32 = v1;
        v12 = a1->f0x1a8_64;
        if (v12 != 0 || (int32_t)v1 >= 1) {
            a1->f0x1a8_64 = sub_140324c10(v12, (uint32_t)(v1 * 9) << 2, 8) /* likely */;
        }
    }
    v13 = a1->f0x1b4_32;
    v14 = a1->f0x1b0_32 + (uint32_t)v1;
    a1->f0x1b0_32 = v14;
    if (v14 > v13) {
        v15 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v13, 36);
        a1->f0x1b4_32 = v15;
        v16 = a1->f0x1a8_64;
        if (v16 != 0 || (int32_t)v15 >= 1) {
            a1->f0x1a8_64 = sub_140324c10(v16, (uint32_t)(v15 * 9) << 2, 8) /* likely */;
        }
    }
    if ((int32_t)v1 < 1) {
        return v1;
    }
    v17 = (struct s_140766030_33 *)a1->f0x1a8_64;
    shadow_1 = 0;
    if ((int32_t)a1->f0x70_32 < 1) {
        return v1;
    }
    local_108 = 0;
    v18 = 0;
    v19 = 0;
    do {
        v20 = (void *)a1->f0xc8_64;
        v21 = (void *)(a1->f0x68_64 + v18);
        local_f8 = (uint64_t)v20;
        v22 = (int64_t)*(int32_u *)(v21 + 20) * 96;
        local_100 = v22;
        v23 = v22 + (uint64_t)v20;
        v24 = (int64_t)*(int32_u *)(v23 + 12) * 3;
        local_130 = a1->f0xb0_64;
        v25 = *(int32_u *)(v23 + 20);
        local_138 = v24;
        v26 = (void *)a1->f0x98_64;
        local_128 = (uint64_t)v26;
        v27 = *(int32_u *)(v23 + 24);
        local_120 = v25 * 3;
        v28 = v26 + v25 * 12;
        *(uint64_u *)local_198 = *(uint64_u *)v28;
        local_190 = *(uint32_u *)(v28 + 8);
        v29 = v26 + v27 * 12;
        *(uint64_u *)local_1a8 = *(uint64_u *)v29;
        local_1a0 = *(uint32_u *)(v29 + 8);
        v30 = *(int32_u *)(v23 + 16);
        local_118 = v27 * 3;
        v31 = v26 + v30 * 12;
        *(uint64_u *)local_188 = *(uint64_u *)v31;
        local_180 = *(uint32_u *)(v31 + 8);
        sub_14037fd20(local_198, local_1a8, local_188);
        v32 = (struct s_140766030_34 *)sub_14042a460(a1, v21);
        v33 = as_f32(local_190);
        v34 = *(float_u *)&local_198[4];
        v35 = *(float_u *)local_198;
        v36 = v32->f0x18_32;
        v37 = local_1a0;
        v38 = as_f32(local_180);
        v39 = *(float_u *)&local_188[4];
        v40 = *(float_u *)local_188;
        local_110 = (uint64_t)v32;
        shadow_2 = 0;
        if (v36 < 1) {
            v41 = v36;
        } else {
            local_1b0 = 0;
            shadow_3 = f32_to_i32_trunc(v35 * 127.5f + 127.5f);
            v42 = f32_to_i32_trunc(v34 * 127.5f + 127.5f);
            v43 = f32_to_i32_trunc(v33 * 127.5f + 127.5f);
            v44 = f32_to_i32_trunc(v40 * 127.5f + 127.5f);
            v45 = f32_to_i32_trunc(v39 * 127.5f + 127.5f);
            v46 = f32_to_i32_trunc(v38 * 127.5f + 127.5f);
            v47 = 0;
            v48 = 0;
            do {
                v49 = local_138;
                v50 = (void *)local_130;
                v51 = local_120;
                v52 = v32->f0x10_64 + v47;
                v17->f0x0_64 = *(uint64_u *)v52;
                v53 = (void *)(v52 + 8);
                v17->f0x8_32 = *(uint32_u *)v53;
                v54 = (void *)local_128;
                v55 = v50 + (v49 << 2);
                v56 = v55 + 8;
                v57 = (void *)(v52 + 4);
                v58 = v55 + 4;
                v59 = v54 + (v51 << 2);
                v60 = local_118;
                v17->f0x14_f32 = ((*(float_u *)v57 - *(float_u *)v58) * *(float_u *)(v59 + 4) + (*(float_u *)v52 - *(float_u *)v55) * *(float_u *)v59 + (*(float_u *)v53 - *(float_u *)v56) * *(float_u *)(v59 + 8)) * 0.0078125f;
                v61 = v54 + (v60 << 2);
                v62 = shadow_3;
                v17->f0x18_f32 = ((*(float_u *)v57 - *(float_u *)v58) * *(float_u *)(v61 + 4) + (*(float_u *)v52 - *(float_u *)v55) * *(float_u *)v61 + (*(float_u *)v53 - *(float_u *)v56) * *(float_u *)(v61 + 8)) * 0.0078125f;
                v17->f0x1c_64 = *(uint64_u *)(v48 + v32->f0x20_64);
                if (v62 > -1) {
                    v63 = v62 < 255 ? v62 : 255;
                } else {
                    v63 = 0;
                }
                v17->f0xc_8 = v63;
                if (v42 > -1) {
                    v64 = v42 < 255 ? v42 : 255;
                } else {
                    v64 = 0;
                }
                v17->f0xd_8 = v64;
                if (v43 > -1) {
                    v65 = v43 < 255 ? v43 : 255;
                } else {
                    v65 = 0;
                }
                v17->f0xe_8 = v65;
                v17->f0xf_8 = 128;
                if (v44 > -1) {
                    v66 = v44 < 255 ? v44 : 255;
                } else {
                    v66 = 0;
                }
                v17->f0x10_8 = v66;
                if (v45 > -1) {
                    v67 = v45 < 255 ? v45 : 255;
                } else {
                    v67 = 0;
                }
                v17->f0x11_8 = v67;
                if (v46 > -1) {
                    v68 = v46 < 255 ? v46 : 255;
                } else {
                    v68 = 0;
                }
                local_168 = *(uint32_u *)local_1a8;
                local_164 = *(uint32_u *)&local_1a8[4];
                local_148 = u128(0x3f80000000000000, 0x0);
                local_178 = as_u32(v35);
                local_174 = as_u32(v34);
                local_170 = as_u32(v33);
                local_160 = v37;
                local_158 = as_u32(v40);
                local_154 = as_u32(v39);
                local_150 = as_u32(v38);
                v17->f0x12_8 = v68;
                local_16c = 0;
                local_15c = 0;
                local_14c = 0;
                if (!(0.0f > as_f32((uint32_t)sub_140417690(&local_178)))) {
                    v69 = 1.0f;
                } else {
                    v69 = -1.0f;
                }
                v70 = local_1b0;
                v32 = (struct s_140766030_34 *)local_110;
                v71 = shadow_2 + 1;
                v17->f0x13_8 = 0.0f > v69 ? (uint32_t)0 : 255;
                v48 = v70 + 8;
                v72 = v32->f0x18_32;
                v17 = (void *)v17 + 36;
                shadow_2 = v71;
                local_1b0 = v48;
                v47 = v47 + 12;
            } while (v71 < v72);
            v41 = v72;
            v19 = shadow_1;
            a1 = (struct s_140766030_0 *)shadow_0;
        }
        if ((*(uint32_u *)(local_100 + local_f8 + 8) & 0x100) == 0) goto continue_b66;
        shadow_2 = 0;
        if (v41 < 1) goto continue_b66;
        local_1b0 = 0;
        shadow_3 = f32_to_i32_trunc(v35 * 127.5f + 127.5f);
        v73 = f32_to_i32_trunc(v34 * 127.5f + 127.5f);
        v74 = f32_to_i32_trunc(v33 * 127.5f + 127.5f);
        v75 = as_f32(as_u32(v40) ^ 0x80000000);
        v76 = f32_to_i32_trunc(v75 * 127.5f + 127.5f);
        v77 = as_f32(as_u32(v39) ^ 0x80000000);
        v78 = f32_to_i32_trunc(v77 * 127.5f + 127.5f);
        v79 = as_f32(as_u32(v38) ^ 0x80000000);
        v80 = f32_to_i32_trunc(v79 * 127.5f + 127.5f);
        v81 = 0;
        v82 = 0;
        do {
            v83 = local_138;
            v84 = (void *)local_130;
            v85 = local_120;
            v86 = v32->f0x10_64 + v81;
            v17->f0x0_64 = *(uint64_u *)v86;
            v87 = (void *)(v86 + 8);
            v17->f0x8_32 = *(uint32_u *)v87;
            v88 = (void *)local_128;
            v89 = v84 + (v83 << 2);
            v90 = v89 + 8;
            v91 = (void *)(v86 + 4);
            v92 = v89 + 4;
            v93 = v88 + (v85 << 2);
            v94 = local_118;
            v17->f0x14_f32 = ((*(float_u *)v91 - *(float_u *)v92) * *(float_u *)(v93 + 4) + (*(float_u *)v86 - *(float_u *)v89) * *(float_u *)v93 + (*(float_u *)v87 - *(float_u *)v90) * *(float_u *)(v93 + 8)) * 0.0078125f;
            v95 = v88 + (v94 << 2);
            v96 = shadow_3;
            v17->f0x18_f32 = ((*(float_u *)v91 - *(float_u *)v92) * *(float_u *)(v95 + 4) + (*(float_u *)v86 - *(float_u *)v89) * *(float_u *)v95 + (*(float_u *)v87 - *(float_u *)v90) * *(float_u *)(v95 + 8)) * 0.0078125f;
            v17->f0x1c_64 = *(uint64_u *)(v82 + v32->f0x20_64);
            if (v96 > -1) {
                v97 = v96 < 255 ? v96 : 255;
            } else {
                v97 = 0;
            }
            v17->f0xc_8 = v97;
            if (v73 > -1) {
                v98 = v73 < 255 ? v73 : 255;
            } else {
                v98 = 0;
            }
            v17->f0xd_8 = v98;
            if (v74 > -1) {
                v99 = v74 < 255 ? v74 : 255;
            } else {
                v99 = 0;
            }
            v17->f0xe_8 = v99;
            v17->f0xf_8 = 128;
            if (v76 > -1) {
                v100 = v76 < 255 ? v76 : 255;
            } else {
                v100 = 0;
            }
            v17->f0x10_8 = v100;
            if (v78 > -1) {
                v101 = v78 < 255 ? v78 : 255;
            } else {
                v101 = 0;
            }
            v17->f0x11_8 = v101;
            if (v80 > -1) {
                v102 = v80 < 255 ? v80 : 255;
            } else {
                v102 = 0;
            }
            local_168 = *(uint32_u *)local_1a8;
            local_164 = *(uint32_u *)&local_1a8[4];
            local_148 = u128(0x3f80000000000000, 0x0);
            local_178 = as_u32(v35);
            local_174 = as_u32(v34);
            local_170 = as_u32(v33);
            local_160 = v37;
            local_158 = as_u32(v75);
            local_154 = as_u32(v77);
            local_150 = as_u32(v79);
            v17->f0x12_8 = v102;
            local_16c = 0;
            local_15c = 0;
            local_14c = 0;
            if (!(0.0f > as_f32((uint32_t)sub_140417690(&local_178)))) {
                v103 = 1.0f;
            } else {
                v103 = -1.0f;
            }
            v104 = local_1b0;
            v32 = (struct s_140766030_34 *)local_110;
            v105 = shadow_2 + 1;
            v17->f0x13_8 = 0.0f > v103 ? (uint32_t)0 : 255;
            v82 = v104 + 8;
            v17 = (void *)v17 + 36;
            shadow_2 = v105;
            local_1b0 = v82;
            v81 = v81 + 12;
        } while (v105 < (int32_t)v32->f0x18_32);
        v19 = shadow_1;
        a1 = (struct s_140766030_0 *)shadow_0;
    continue_b66:
        sub_14042ab50(v32);
        v106 = v19 + 1;
        v18 = local_108 + 64;
        shadow_1 = v106;
        local_108 = v18;
        v19 = v106;
    } while (v19 < (int32_t)a1->f0x70_32);
    return local_1b8;
}
