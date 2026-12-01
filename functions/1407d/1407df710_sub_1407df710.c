/* sub_1407df710 @ 0x1407df710
 * 2994 bytes, 92 blocks, 649 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407df80c sub_14038bc00
 *   0x1407df8f7 sub_140785470
 *   0x1407df949 sub_1407d48c0
 *   0x1407dfc92 sub_140386530
 *   0x1407dfd66 sub_1407b8ab0
 *   0x1407dfd98 sub_1407dca30
 *   0x1407dfe28 sub_1407e9090
 *   0x1407dfe64 sub_1402d7bd0
 *   0x1407dfe87 sub_140324c10
 *   0x1407e0093 sub_1407a7630
 *   0x1407e00e6 sub_1402d7bd0
 *   0x1407e010b sub_140324c10
 *   0x1407e017a sub_1402d7bd0
 *   0x1407e019b sub_140324c10
 *   0x1407e01c4 memmove (import)
 *   0x1407e0250 sub_140324820
 * structure: 45 ifs, 0 switches, 9 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * globals:
 *   0x1422dbfd0 g_1422dbfd0 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_1407df710(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407ddf90_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1407df710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407df710_33 * */
    uint8_t _pad_0x3a0[196];
    uint8_t f0x464_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407df710_0) == 1125, "");

struct s_1407df710_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407df710_1) == 16, "");

struct s_1407df710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407df710_32) == 1108, "");

struct s_1407df710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_1407df710_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407df710_33) == 216, "");

struct s_1407df710_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407df710_35 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1407df710_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407df710_34) == 24, "");

struct s_1407df710_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407df710_36 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[72];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407df710_35) == 116, "");

struct s_1407df710_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[596];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407df710_36) == 860, "");

struct s_1407df710_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407df710_38 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407df710_37) == 28, "");

struct s_1407df710_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[596];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
    uint8_t _pad_0x35c[264];
    uint8_t f0x464_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407df710_38) == 1125, "");

struct s_1407df710_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407df710_39) == 104, "");

struct s_1407df710_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407df710_40) == 28, "");

struct s_1407df710_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1124];
    uint8_t f0x464_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407df710_41) == 1125, "");

struct s_1407df710_42 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1407df710_43 * */
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[60];
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            uint8_t f0x70_8;
            uint8_t _pad_0x71[47];
            union { uint32_t f0xa0_32; float f0xa0_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
            uint8_t _pad1_0x60[4];
            uint64_t f0x64_64;
            uint8_t _pad1_0x6c[4];
            uint32_t f0x70_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[104];
            uint64_t f0x68_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407df710_42) == 164, "");

struct s_1407df710_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407df710_43) == 104, "");

struct s_1407df710_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407df710_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407df710_44) == 928, "");

struct s_1407df710_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407df710_45) == 104, "");

// 0x1407df710 sub_1407df710 (2994 bytes)
// likely: that there is no result (heuristic)
void sub_1407df710(struct s_1407df710_0 *a1, struct s_1407df710_1 *a2)
{
    struct s_1407df710_34 *v1;
    struct s_1407df710_35 *v2;
    struct s_1407df710_36 *v3, *v23, *v37;
    uint64_t v4, v6, v11, v15, v17, v24, v32, v34, v36, v38, v52, v62, v63, v67, v69, v70, v80, v83, v85,
        v94, v96, v97, v98, v103, v104, v105, v108;
    uint128_t v5, v44, v55;
    float v7, v8, v9, v10, v18, v19, v20, v21, v22, v25, v26, v27, v28, v29, v31, v39, v40, v41, v42,
        v43, v51, v64, v65, v66, v71, v72, v73, v74, v75, v76, v77, v78, v79;
    int32_t v12, v30, v35, v46, v47, v53, v56, v58, v59, v60, v61, v68, v81, v82, v87, v89, v90, v91,
        v93, v99, v101, v102, v106, v107;
    struct s_1407df710_37 *v13;
    struct s_1407df710_38 *v14, *v16;
    uint32_t v33, v45, v100;
    uint16_t v48, v84;
    struct s_1407df710_39 *v49;
    struct s_1407df710_40 *v50;
    struct s_1407df710_42 *v54;
    void *v57, *v86, *v88, *v92, *v95;
    uint8_t local_228[8];
    uint32_t local_220;
    uint64_t local_218;
    uint8_t local_210[8];
    uint8_t local_208[8];
    uint32_t local_200;
    uint32_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_1e8[8];
    uint32_t local_1e0;
    uint8_t local_1d8[8];
    uint32_t local_1d0;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint8_t local_1a0[24];
    uint8_t local_188[4];
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint8_t local_128[8];
    uint8_t local_108[8];
    uint8_t local_f8[32];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    if (*(int32_u *)(*(uint64_u *)&g_1424fb810 + 1104) > -1) {
        return;
    }
    v1 = *(ptr_u *)(a1->f0x398_64 + 208);
    local_1a8 = (uint64_t)v1;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = (struct s_1407df710_35 *)v1->f0x0_64;
        local_148 = (uint64_t)v2;
        local_218 = 0;
        *(uint64_u *)local_210 = 0;
        v3 = (struct s_1407df710_36 *)v2->f0x0_64;
        if (v3 == NULL || v3->f0x2bc_32 == 0) {
            *(uint128_u *)local_1a0 = *(uint128_u *)((void *)v2 + 88);
            *(uint64_u *)&local_1a0[16] = v2->f0x68_64;
            *(uint32_u *)local_188 = v2->f0x70_32;
            v4 = (uint64_t)local_1a0;
        } else {
            v4 = sub_14038bc00((void *)v2 + 88, local_f8, (void *)v3 + 800);
        }
        v5 = *(uint128_u *)v4;
        v6 = *(uint64_u *)(v4 + 16);
        v7 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 3, 3, 7, 7));
        local_184 = as_u32((v7 - as_f32((uint32_t)v5)) * 0.5f + 30.0f);
        *(uint64_u *)local_108 = v6;
        v8 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 5, 5));
        local_180 = as_u32((as_f32((uint32_t)v6) - v8) * 0.5f + 30.0f);
        v9 = *(float_u *)&local_108[4];
        v10 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 2, 2, 6, 6));
        local_17c = as_u32((v9 - v10) * 0.5f + 30.0f);
        local_178 = as_u32((v7 + as_f32((uint32_t)v5)) * 0.5f);
        local_174 = as_u32((as_f32((uint32_t)v6) + v8) * 0.5f);
        local_170 = as_u32((v9 + v10) * 0.5f);
        sub_140785470(&local_178, &local_184, &local_218, 1, 0, 0, 0);
        if (*(int32_u *)local_210 > 0) {
            shadow_3 = 0;
            if (*(int32_u *)local_210 >= 1) {
                local_1b0 = 0;
                v11 = 0;
                v12 = 0;
                do {
                    v13 = *(ptr_u *)(v11 + local_218);
                    local_140 = (uint64_t)v13;
                    v14 = (struct s_1407df710_38 *)v13->f0x0_64;
                    local_158 = (uint64_t)v14;
                    if (v14 != NULL) {
                        v14 = (struct s_1407df710_38 *)sub_1407d48c0(v14);
                        v12 = shadow_3;
                    }
                    local_1b8 = (uint64_t)v14;
                    if (v13->f0x0_64 == a1->f0x398_64) goto continue_b84;
                    if (a1->f0x464_8 != 1 && (v14 == NULL || v14->f0x464_8 != 1)) goto continue_b84;
                    local_1f8 = 0;
                    if ((int32_t)v13->f0x18_32 < 1) goto continue_b84;
                    local_1f0 = 0;
                    v15 = 0;
                    do {
                        v16 = (struct s_1407df710_38 *)v13->f0x0_64;
                        v17 = (uint64_t)*(uint16_u *)(v15 + v13->f0x10_64) * 56 + v16->f0x60_64;
                        if (v16->f0x2bc_32 != 0) {
                            v18 = *(float_u *)(v17 + 8);
                            v19 = *(float_u *)(v17 + 4);
                            v20 = *(float_u *)v17;
                            v21 = v20 * v16->f0x324_f32 + v19 * v16->f0x334_f32 + v18 * v16->f0x344_f32 + v16->f0x354_f32;
                            v22 = v20 * v16->f0x328_f32 + v19 * v16->f0x338_f32 + v18 * v16->f0x348_f32 + v16->f0x358_f32;
                            *(float_u *)local_208 = v19 * v16->f0x330_f32 + v20 * v16->f0x320_f32 + v18 * v16->f0x340_f32 + v16->f0x350_f32;
                            *(float_u *)&local_208[4] = v21;
                            local_200 = as_u32(v22);
                        } else {
                            *(uint64_u *)local_208 = *(uint64_u *)v17;
                            local_200 = *(uint32_u *)(v17 + 8);
                        }
                        shadow_2 = 0;
                        local_1c0 = 0;
                        v23 = (struct s_1407df710_36 *)v2->f0x0_64;
                        v24 = (uint64_t)*(uint16_u *)v2->f0x10_64 * 56 + v23->f0x60_64;
                        if (v23->f0x2bc_32 != 0) {
                            v25 = *(float_u *)(v24 + 8);
                            v26 = *(float_u *)(v24 + 4);
                            v27 = *(float_u *)v24;
                            v28 = v27 * v23->f0x324_f32 + v26 * v23->f0x334_f32 + v25 * v23->f0x344_f32 + v23->f0x354_f32;
                            v29 = v27 * v23->f0x328_f32 + v26 * v23->f0x338_f32 + v25 * v23->f0x348_f32 + v23->f0x358_f32;
                            *(float_u *)local_228 = v26 * v23->f0x330_f32 + v27 * v23->f0x320_f32 + v25 * v23->f0x340_f32 + v23->f0x350_f32;
                            *(float_u *)&local_228[4] = v28;
                            local_220 = as_u32(v29);
                        } else {
                            *(uint64_u *)local_228 = *(uint64_u *)v24;
                            local_220 = *(uint32_u *)(v24 + 8);
                        }
                        v30 = v2->f0x18_32;
                        if (v30 < 1) {
                            v31 = -1.0f;
                            v32 = 0;
                            v33 = 0;
                        } else {
                            v34 = 1;
                            v35 = v30;
                            v31 = -1.0f;
                            v36 = 0;
                            v32 = 0;
                            v33 = 0;
                            for (;;) {
                                v37 = (struct s_1407df710_36 *)v2->f0x0_64;
                                v38 = (uint64_t)*(uint16_u *)(v2->f0x10_64 + ((int64_t)((int32_t)v34 % v35) << 1)) * 56 + v37->f0x60_64;
                                if (v37->f0x2bc_32 != 0) {
                                    v39 = *(float_u *)(v38 + 8);
                                    v40 = *(float_u *)(v38 + 4);
                                    v41 = *(float_u *)v38;
                                    v42 = v41 * v37->f0x324_f32 + v40 * v37->f0x334_f32 + v39 * v37->f0x344_f32 + v37->f0x354_f32;
                                    v43 = v41 * v37->f0x328_f32 + v40 * v37->f0x338_f32 + v39 * v37->f0x348_f32 + v37->f0x358_f32;
                                    *(float_u *)local_1e8 = v40 * v37->f0x330_f32 + v41 * v37->f0x320_f32 + v39 * v37->f0x340_f32 + v37->f0x350_f32;
                                    *(float_u *)&local_1e8[4] = v42;
                                    local_1e0 = as_u32(v43);
                                } else {
                                    *(uint64_u *)local_1e8 = *(uint64_u *)v38;
                                    local_1e0 = *(uint32_u *)(v38 + 8);
                                }
                                v44 = sub_140386530(local_208, local_228, local_1e8, &local_138);
                                if (0.0f > v31 || v31 > as_f32((uint32_t)v44)) {
                                    local_168 = local_138;
                                    local_160 = local_130;
                                    v45 = v34 - 1;
                                    shadow_2 = v45;
                                    local_1c0 = v36;
                                    v31 = as_f32((uint32_t)v44);
                                    v32 = v36;
                                    v33 = v45;
                                }
                                if (5.0f > as_f32(as_u32(*(float_u *)local_228 - *(float_u *)local_208) & 0x7fffffff) && 5.0f > as_f32(as_u32(*(float_u *)&local_228[4] - *(float_u *)&local_208[4]) & 0x7fffffff)) {
                                    if (5.0f > as_f32((uint32_t)((uint128_t)as_u32(as_f32(local_220) - as_f32(local_200)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) goto L_b81;
                                }
                                *(uint32_u *)local_228 = *(uint32_u *)local_1e8;
                                *(uint32_u *)&local_228[4] = *(uint32_u *)&local_1e8[4];
                                local_220 = local_1e0;
                                v46 = (uint32_t)v34 + 1;
                                v47 = v2->f0x18_32;
                                if (v46 > v47) {
                                    v15 = local_1f0;
                                    break;
                                }
                                v34 = (uint32_t)v46;
                                v35 = v47;
                                v36 = v36 + 1;
                            }
                        }
                        if (!(30.0f >= v31)) {
                            if ((uint32_t)sub_1407b8ab0(v2, local_208, 1, 1.0f) == 0) goto continue_b82;
                        }
                        v48 = *(uint16_u *)(v15 + v13->f0x10_64);
                        v49 = (struct s_1407df710_39 *)local_158;
                        v50 = (struct s_1407df710_40 *)((uint64_t)v48 * 56 + v49->f0x60_64);
                        local_150 = (uint64_t)v50;
                        sub_1407dca30(v49, v48, &local_168, 1);
                        if (*(uint8_t *)(local_1b8 + 1124) != 1) {
                            v51 = 0.0f;
                        } else {
                            v51 = *(float_u *)&g_1422dbfd0;
                        }
                        if ((int32_t)v50->f0x18_32 >= 1) {
                            v52 = 0;
                            v53 = 0;
                            do {
                                v54 = *(ptr_u *)(v52 + v50->f0x10_64);
                                *(uint64_u *)local_1d8 = 0;
                                local_1d0 = 0x3f800000;
                                *(uint64_u *)&local_1a0[12] = 0;
                                *(uint32_u *)&local_1a0[8] = 0;
                                *(uint8_t *)local_188 = 0;
                                v55 = insert128(*(uint128_u *)local_1a0, 0, 0, 64);
                                *(uint128_u *)local_1a0 = v55;
                                *(uint128_u *)&v54->f0x58_32 = v55;
                                v54->f0x68_64 = 0;
                                v54->f0x70_32 = *(uint32_u *)local_188;
                                sub_1407e9090(v54, local_1d8);
                                v56 = a2->f0x8_32;
                                if (v56 >= 1) {
                                    v57 = (void *)a2->f0x0_64;
                                    v58 = 0;
                                    do {
                                        if (*(uint64_u *)v57 == (uint64_t)v54) goto L_1407dfe9b;
                                        v59 = v58 + 1;
                                        v57 = v57 + 8;
                                        v58 = v59;
                                    } while (v58 < v56);
                                }
                                v60 = v56 + 1;
                                a2->f0x8_32 = v60;
                                v61 = a2->f0xc_32;
                                if (v60 > v61) {
                                    v62 = sub_1402d7bd0((uint32_t)v60, (uint32_t)v61, 8);
                                    a2->f0xc_32 = v62;
                                    v63 = a2->f0x0_64;
                                    if (v63 != 0 || (int32_t)v62 >= 1) {
                                        a2->f0x0_64 = sub_140324c10(v63, (uint32_t)(v62 << 3), 8) /* likely */;
                                    }
                                }
                                *(ptr_u *)(a2->f0x0_64 + ((int64_t)v56 << 3)) = v54;
                            L_1407dfe9b:
                                if ((int32_t)v54->f0x18_32 < 1) goto continue_b60;
                                v64 = as_f32(local_1d0);
                                v65 = *(float_u *)&local_1d8[4];
                                v66 = *(float_u *)local_1d8;
                                v67 = 0;
                                v68 = 0;
                                do {
                                    v69 = (uint64_t)*(uint16_u *)(v67 + v54->f0x10_64) * 56 + *(uint64_u *)(v54->f0x0_64 + 96);
                                    v70 = *(uint64_u *)v69;
                                    v71 = v54->f0xa0_f32;
                                    v72 = *(float_u *)(v69 + 8);
                                    v73 = v64 * v71 + v72;
                                    *(uint64_u *)local_128 = v70;
                                    v74 = v65 * v71 + as_f32((uint32_t)(v70 >> 32));
                                    v75 = *(float_u *)local_128;
                                    v76 = v66 * v71 + v75;
                                    v77 = v72 - v64 * v51;
                                    v78 = as_f32((uint32_t)(v70 >> 32)) - v65 * v51;
                                    v79 = v75 - v66 * v51;
                                    if (v54->f0x70_8 == 0) {
                                        v80 = ((uint64_t)as_u32(v74) << 32) | as_u32(v76);
                                        v54->f0x64_64 = v80;
                                        v54->f0x6c_f32 = v73;
                                        v54->f0x58_64 = v80;
                                        v54->f0x60_f32 = v73;
                                        v54->f0x70_8 = 1;
                                    } else {
                                        v54->f0x58_f32 = f32_min_x86(v54->f0x58_f32, v76);
                                        v54->f0x5c_f32 = f32_min_x86(v54->f0x5c_f32, v74);
                                        v54->f0x60_f32 = f32_min_x86(v54->f0x60_f32, v73);
                                        v54->f0x64_f32 = f32_max_x86(v54->f0x64_f32, v76);
                                        v54->f0x68_f32 = f32_max_x86(v54->f0x68_f32, v74);
                                        v54->f0x6c_f32 = f32_max_x86(v54->f0x6c_f32, v73);
                                    }
                                    v54->f0x58_f32 = f32_min_x86(v54->f0x58_f32, v79);
                                    v54->f0x5c_f32 = f32_min_x86(v54->f0x5c_f32, v78);
                                    v54->f0x60_f32 = f32_min_x86(v54->f0x60_f32, v77);
                                    v54->f0x64_f32 = f32_max_x86(v54->f0x64_f32, v79);
                                    v54->f0x68_f32 = f32_max_x86(v54->f0x68_f32, v78);
                                    v54->f0x6c_f32 = f32_max_x86(v54->f0x6c_f32, v77);
                                    v81 = v68 + 1;
                                    v67 = v67 + 2;
                                    v68 = v81;
                                } while (v68 < (int32_t)v54->f0x18_32);
                            continue_b60:
                                v82 = v53 + 1;
                                v50 = (struct s_1407df710_40 *)local_150;
                                v52 = v52 + 8;
                                v53 = v82;
                            } while (v53 < (int32_t)v50->f0x18_32);
                            local_1c0 = v32;
                            shadow_2 = v33;
                            v2 = (struct s_1407df710_35 *)local_148;
                            v13 = (struct s_1407df710_37 *)local_140;
                        }
                        v83 = shadow_0 + 920;
                        v84 = (uint16_t)sub_1407a7630(*(uint64_u *)v83, &local_168, 1, -1.0f, 0, 0xbf800000);
                        v85 = (uint64_t)v84 * 56 + *(uint64_u *)(*(uint64_u *)v83 + 96);
                        v86 = (void *)(v85 + 24);
                        v87 = *(uint32_u *)v86;
                        if (v87 >= 1) {
                            v88 = *(ptr_u *)(v85 + 16);
                            v89 = 0;
                            do {
                                if (*(uint64_u *)v88 == (uint64_t)v2) goto L_b71;
                                v90 = v89 + 1;
                                v88 = v88 + 8;
                                v89 = v90;
                            } while (v89 < v87);
                        }
                        v91 = v87 + 1;
                        *(uint32_u *)v86 = v91;
                        v92 = (void *)(v85 + 28);
                        v93 = *(uint32_u *)v92;
                        if (v91 > v93) {
                            v94 = sub_1402d7bd0((uint32_t)v91, (uint32_t)v93, 8);
                            *(uint32_u *)v92 = v94;
                            v95 = (void *)(v85 + 16);
                            v96 = *(uint64_u *)v95;
                            if (v96 != 0 || (int32_t)v94 >= 1) {
                                *(uint64_u *)v95 = sub_140324c10(v96, (uint32_t)(v94 << 3), 8) /* likely */;
                            }
                        }
                        *(ptr_u *)(*(uint64_u *)(v85 + 16) + ((int64_t)v87 << 3)) = v2;
                    L_b71:
                        v97 = v2->f0x10_64;
                        v98 = v97 + ((int64_t)(int32_t)v2->f0x18_32 << 1);
                        while (v97 < v98) {
                            if (*(uint16_u *)v97 == v84) {
                                if ((uint32_t)((v97 - v2->f0x10_64) >> 1) != -1) goto L_b80;
                                break;
                            }
                            v97 = v97 + 2;
                        }
                        v99 = shadow_2;
                        v100 = v2->f0x18_32;
                        v101 = v100 + 1;
                        v2->f0x18_32 = v101;
                        v102 = v2->f0x1c_32;
                        if (v101 > v102) {
                            v103 = sub_1402d7bd0((uint32_t)v101, (uint32_t)v102, 2);
                            v2->f0x1c_32 = v103;
                            v104 = v2->f0x10_64;
                            if (v104 != 0 || (int32_t)v103 >= 1) {
                                v2->f0x10_64 = sub_140324c10(v104, (uint32_t)(v103 << 1), 8) /* likely */;
                            }
                        }
                        v105 = v2->f0x10_64;
                        memmove(v105 + ((int64_t)(v99 + 2) << 1), v105 + (((int64_t)v99 + 1) << 1), (int64_t)(int32_t)(v100 - (v99 + 1)) << 1, v105) /* likely */;
                        *(uint16_u *)(v2->f0x10_64 + (local_1c0 << 1) + 2) = v84;
                    L_b80:
                    L_b81:
                        v15 = local_1f0;
                    continue_b82:
                        v106 = local_1f8 + 1;
                        local_1f8 = v106;
                        v15 = v15 + 2;
                        local_1f0 = v15;
                    } while (v106 < (int32_t)v13->f0x18_32);
                    v12 = shadow_3;
                    a1 = (struct s_1407df710_0 *)shadow_0;
                continue_b84:
                    v107 = v12 + 1;
                    shadow_3 = v107;
                    v11 = local_1b0 + 8;
                    local_1b0 = v11;
                    v12 = v107;
                } while (v12 < *(int32_u *)local_210);
                v1 = (struct s_1407df710_34 *)local_1a8;
            }
            *(uint64_u *)local_210 = 0;
        } else {
            *(uint64_u *)local_210 = 0;
        }
        v108 = local_218;
        if (v108 != 0) {
            sub_140324820(v108) /* likely */;
            local_218 = 0;
        }
        v1 = (struct s_1407df710_34 *)v1->f0x10_64;
        local_1a8 = (uint64_t)v1;
    } while (v1 != NULL);
    return;
}
