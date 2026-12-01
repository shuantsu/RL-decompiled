/* class_1420133e0::class_1420133e0 @ 0x141407aa0
 * name: class_1420133e0::class_1420133e0 (vtable); C name class_1420133e0__ctor
 * 2492 bytes, 123 blocks, 607 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141407b0d class_142010a78::class_142010a78
 *   0x141407b2f sub_14135f680
 *   0x141407b77 sub_1414782a0
 *   0x141407bd0 sub_141478060
 *   0x141407c63 sub_1413646c0
 *   0x141407c74 sub_141360210
 *   0x141407d9a sub_14135f680
 *   0x141407da9 sub_14137b5a0
 *   0x141407dd0 sub_1413f6650
 *   0x141407dfe sub_14135f680
 *   0x141407e0d sub_14137b5a0
 *   0x141407e78 sub_141381330
 *   0x141407e89 sub_14135f700
 *   0x141407eb1 sub_1413da4d0
 *   0x141407ee6 (indirect)
 *   0x141407f21 sub_141374390
 *   0x141407f35 sub_14135f680
 *   0x141407f95 sub_141479900
 *   0x1414080dd sub_141479760
 *   0x1414081ec sub_14135f680
 *   0x141408329 sub_14135f700
 *   0x141408338 sub_14137b5a0
 *   0x14140838d sub_141478060
 *   0x141408399 sub_14140a210
 *   0x1414083e5 __security_check_cookie
 *   0x141408415 sub_141381330
 *   0x141408426 sub_14135f700
 *   0x14140843f sub_14135f3c0
 *   0x14140844e sub_14137b5a0
 * structure: 54 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * strings:
 *   0x142013750 "Text style with undefined font; FontId = %d"
 *   0x142013780 "Static text uses imported font! FontId = %d, import name = %..."
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142010640 g_142010640 stored
 *   0x142011e78 g_142011e78 stored
 *   0x142011e80 g_142011e80 stored
 *   0x1420133e0 g_1420133e0 stored
 *   0x142013698 g_142013698 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_1420133e0 [likely: installs]
 * interface:
 *   signature: i64@rax class_1420133e0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420133e0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x90_64, f0xa0_64, f0xa8_64, f0xb0_32, f0xb4_64, f0xbc_32, f0x104_8, f0x120_64, f0x128_32, f0x13c_32, f0x140_32, f0x144_32, f0x148_64, f0x150_32, f0x154_32, … (22 in all) */

struct s_141407aa0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141407aa0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141407aa0_2) == 64, "");

struct s_141407aa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[12];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141407aa0_1) == 105, "");

struct s_141407aa0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[12];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            uint16_t f0x38_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64; /* struct s_141407aa0_34 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141407aa0_32) == 58, "");

struct s_141407aa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141407aa0_35 * */
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[40];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141407aa0_33) == 113, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141407aa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141407aa0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141407aa0_34) == 32, "");

struct s_141407aa0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141407aa0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141407aa0_35) == 72, "");

struct s_141407aa0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_141407aa0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141407aa0_36) == 280, "");

struct s_141407aa0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* struct s_141407aa0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141407aa0_37) == 48, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_141407aa0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* struct s_141407aa0_39 * */
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141407aa0_38) == 64, "");

struct s_141407aa0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141407aa0_39) == 32, "");

struct s_141479900_0; /* likely: accessed elsewhere (types.h) */

struct s_141407aa0_40 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint16_t f0x16_16;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[2];
            uint16_t f0x26_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[11];
            uint8_t f0xb_8;
            uint8_t _pad1_0xc[8];
            uint32_t f0x14_32;
            uint8_t _pad1_0x18[2];
            uint16_t f0x1a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[20];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141407aa0_40) == 40, "");

struct s_141407aa0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141407aa0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141407aa0_41) == 32, "");

struct s_141407aa0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141407aa0_42) == 32, "");

// 0x141407aa0 class_1420133e0__ctor (2492 bytes)
// likely: the result (heuristic)
void *class_1420133e0__ctor(struct class_1420133e0 *this, struct s_141407aa0_1 *a2, struct s_141407aa0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v3, *v17, *v26, *v34, *v35, *v61, *v62, *v68, *v70, *v71, *v72;
    uint64_t v2, v13, v21, v24, v29, v31, v32, v44, v45, v54, v55, v63, v81, v83, v84, v85;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v20, v30, v38, v40, v41, v58, v59, v60, v65,
        v67, v73, v74, v75, v76, v89;
    struct s_141407aa0_32 *v15;
    struct s_141407aa0_33 *v16;
    struct s_141407aa0_34 *v18;
    struct s_14137b5a0_0 *v19;
    struct s_14135f680_0 *v22;
    struct s_14137b5a0_0 *v23;
    struct s_14135f700_0 *v25;
    struct s_14137b5a0_0 *v27;
    struct s_141407aa0_37 *v28;
    struct s_14135f700_0 *v33;
    struct s_141407aa0_38 *v36;
    struct s_141407aa0_39 *v37;
    struct s_141407aa0_40 *v39;
    float v42, v43, v46, v47, v66, v86, v87;
    uint16_t v48, v69;
    uint128_t v49, v50, v52;
    double v51, v53, v77, v78;
    int32_t v56, v64, v79, v80;
    struct s_14135f680_0 *v57;
    bool v82;
    struct s_14137b5a0_0 *v88;
    uint32_t local_1c8;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint64_t local_1a8;
    uint8_t local_1a0[16];
    uint64_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[16];
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;

    v1 = (void *)a6;
    local_168 = (uint64_t)this;
    local_178 = (uint64_t)a3;
    v2 = a5;
    local_188 = *(uint32_u *)v1;
    local_170 = (uint64_t)a2;
    class_142010a78__ctor((struct class_142010a78 *)this, a4, v2, &local_188);
    this->vt = (void *)&g_1420133e0;
    this->f0x18_64 = (uint64_t)&g_142013698;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    v3 = (void *)this + 192;
    this->f0x90_64 = (uint64_t)a2;
    this->f0xa0_64 = 0x3f800000;
    this->f0xa8_64 = 0;
    this->f0xb0_32 = 0;
    this->f0xb4_64 = 0x3f800000;
    this->f0xbc_32 = 0;
    local_160 = (uint64_t)v3;
    sub_1414782a0(v3);
    this->f0x128_32 = 1;
    this->f0x120_64 = (uint64_t)&g_142010640;
    this->f0x13c_32 = 0;
    this->f0x140_32 = 1;
    this->f0x144_32 = 0x42c80000;
    this->f0x148_64 = 0x42c80000;
    this->f0x150_32 = 0;
    this->f0x154_32 = 0x3f800000;
    this->f0x159_32 = 0xff0000;
    this->f0x158_8 = 0;
    this->f0x15d_16 = 0;
    this->f0x15f_8 = 0;
    sub_141478060((void *)this + 288);
    this->f0x170_64 = 0;
    this->f0x178_8 = 0;
    v4 = a2->f0x30_32;
    v5 = a2->f0x34_32;
    v6 = a2->f0x40_32;
    v7 = a2->f0x44_32;
    v8 = a2->f0x48_32;
    v9 = a2->f0x4c_32;
    v10 = a2->f0x38_32;
    v11 = a2->f0x3c_32;
    local_f8 = v4;
    local_f4 = v5;
    local_f0 = v10;
    local_ec = v11;
    local_e8 = v6;
    local_e4 = v7;
    local_e0 = v8;
    local_dc = v9;
    local_148 = v4;
    local_144 = v5;
    local_140 = v10;
    local_13c = v11;
    local_138 = v6;
    local_134 = v7;
    local_130 = v8;
    local_12c = v9;
    sub_1413646c0(&local_f8, &local_148);
    sub_141360210(&local_f8, local_108, (void *)a2 + 32);
    local_1b8 = 0;
    if (!(0.0f > *(float_u *)local_108)) {
        *(uint32_u *)local_108 = 0;
    }
    if (!(0.0f > *(float_u *)&local_108[4])) {
        *(uint32_u *)&local_108[4] = 0;
    }
    if (!(*(float_u *)&local_108[8] > 0.0f)) {
        *(uint32_u *)&local_108[8] = 0;
    }
    if (!(*(float_u *)&local_108[12] > 0.0f)) {
        *(uint32_u *)&local_108[12] = 0;
    }
    v12 = a2->f0x58_32;
    local_1b0 = 0;
    local_180 = v12;
    if (v12 != 0) {
        local_150 = 0;
        v13 = 0;
        v14 = 0;
        do {
            v15 = *(ptr_u *)(a2->f0x50_64 + (v13 << 3));
            v16 = (struct s_141407aa0_33 *)a3->f0x38_64;
            v17 = (void *)v16 + 48;
            *(uint128_u *)local_1a0 = 0;
            if (v15->f0x18_32 != 1) {
                *(ptr_u *)&local_1a0[8] = v17;
                if (v15->f0x18_32 != 0) {
                    local_1a8 = 0;
                    v18 = NULL;
                } else {
                    v18 = (struct s_141407aa0_34 *)v15->f0x20_64;
                    local_1a8 = (uint64_t)v18;
                    if (v18 != NULL) {
                        sub_14135f680(v18);
                        v19 = *(ptr_u *)local_1a0;
                        if (v19 != NULL) {
                            sub_14137b5a0(v19);
                        }
                    }
                }
                *(ptr_u *)local_1a0 = v18;
            } else {
                v20 = v15->f0x20_32;
                if (v16->f0x70_8 == 0 || v20 >= v16->f0x38_32) {
                    sub_1413f6650(v17, local_1a0, v20);
                    v18 = *(ptr_u *)local_1a0;
                    local_1a8 = (uint64_t)v18;
                } else {
                    v21 = ((uint64_t)v20 << 4) + v16->f0x40_64;
                    v22 = *(ptr_u *)v21;
                    if (v22 != NULL) {
                        sub_14135f680(v22);
                        v23 = *(ptr_u *)local_1a0;
                        if (v23 != NULL) {
                            sub_14137b5a0(v23);
                        }
                    }
                    v18 = *(ptr_u *)v21;
                    *(ptr_u *)local_1a0 = v18;
                    a2 = (struct s_141407aa0_1 *)local_170;
                    *(uint64_u *)&local_1a0[8] = *(uint64_u *)(v21 + 8);
                    local_1a8 = (uint64_t)v18;
                }
            }
            if (v18 == NULL) {
                v24 = sub_141381330((void *)a3 + 24, &local_110);
                v25 = (struct s_14135f700_0 *)local_110;
                v26 = *(ptr_u *)v24;
                if (v25 != NULL) {
                    sub_14135f700(v25);
                }
                if (v26 != NULL) {
                    sub_14135f3c0(v26, "Text style with undefined font; FontId = %d", v15->f0x38_16) /* likely */;
                }
                v27 = *(ptr_u *)local_1a0;
                if (v27 != NULL) {
                    sub_14137b5a0(v27);
                }
                this = (struct class_1420133e0 *)local_168;
                return (void *)this;
            }
            if ((a2->f0x68_8 & 2) == 0) {
                v28 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x38_64 + 24) + 64) + 272);
                if (v28 != NULL) {
                    do {
                        if (v28->f0x8_64 == 0) goto continue_b38;
                        v29 = 0;
                        v30 = 0;
                        do {
                            v31 = v29 << 4;
                            if (*(uint32_u *)(v28->f0x0_64 + v31 + 12) != v15->f0x20_32) goto continue_b37;
                            v32 = sub_141381330((void *)a3 + 24, &local_120);
                            v33 = (struct s_14135f700_0 *)local_120;
                            v34 = *(ptr_u *)v32;
                            if (v33 != NULL) {
                                sub_14135f700(v33);
                            }
                            if (v34 != NULL) {
                                sub_1413da4d0(v34, "Static text uses imported font! FontId = %d, import name = %s", v15->f0x38_16, (*(uint64_u *)(v28->f0x0_64 + v31) & 0xfffffffffffffffc) + 12) /* likely */;
                            }
                            a3 = (struct s_141407aa0_2 *)local_178;
                        continue_b37:
                            v29 = v30 + 1;
                            v30 = v29;
                        } while (v29 < v28->f0x8_64);
                    continue_b38:
                        v28 = (struct s_141407aa0_37 *)v28->f0x28_64;
                    } while (v28 != NULL);
                    v18 = (struct s_141407aa0_34 *)local_1a8;
                }
            }
            v35 = *(ptr_u *)&g_14251f348;
            v36 = (struct s_141407aa0_38 *)VCALL(v35, 10)(v35, 64, 0) /* likely */;
            local_190 = (uint64_t)v36;
            if (v36 == NULL) {
                local_190 = 0;
                v36 = NULL;
            } else {
                v37 = (struct s_141407aa0_39 *)v18->f0x18_64;
                v36->f0x0_64 = (uint64_t)&g_141dfa7f0;
                v36->f0x8_32 = 1;
                v36->f0x0_64 = (uint64_t)&g_142011e78;
                v36->f0x10_64 = 0;
                v36->f0x18_32 = 0;
                sub_141374390((void *)v36 + 32);
                v36->f0x28_32 = 0x3f800000;
                if (v37 != NULL) {
                    sub_14135f680(v37);
                }
                v36->f0x30_64 = (uint64_t)v37;
                v36->f0x0_64 = (uint64_t)&g_142011e80;
                v36->f0x38_64 = 0;
            }
            v38 = v15->f0x8_32;
            if (v38 > 255 || ((uint8_t)(*(uint32_u *)(v18->f0x18_64 + 28) >> 13) & 1) != 0) {
                local_1c8 = 1;
            } else {
                local_1c8 = 0;
            }
            v39 = (struct s_141407aa0_40 *)sub_141479900(local_160, v14, v38, 2, local_1c8);
            local_158 = (uint64_t)v39;
            v40 = local_1b8;
            if ((uint8_t)(v39->f0x0_32 >> 31) == 0) {
                v39->f0x8_32 = v40;
                v41 = v40;
            } else {
                v39->f0x8_32 = v39->f0x8_32 & 0xff000000;
                v39->f0x8_32 = v39->f0x8_32 | (v40 & 0xffffff);
                v41 = local_1b8;
            }
            v42 = v15->f0x2c_f32;
            v43 = v15->f0x30_f32;
            local_1b8 = v41 + v38;
            if (((uint8_t)(*(uint32_u *)(v18->f0x18_64 + 28) >> 13) & 1) == 0) {
                v44 = (uint64_t)as_u32(v43 + as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_108[4] ^ 0x80000000)));
                v45 = (uint64_t)as_u32(v42 + as_f32(*(uint32_u *)local_108 ^ 0x80000000));
                v46 = 0.0f;
            } else {
                v47 = v15->f0x34_f32;
                v45 = (uint64_t)as_u32(v42 + as_f32(*(uint32_u *)local_108 ^ 0x80000000));
                v48 = f32_to_i64_trunc(v47);
                v44 = (uint64_t)as_u32(v43 - v47 + as_f32(*(uint32_u *)&local_108[4] ^ 0x80000000));
                if ((uint8_t)(v39->f0x0_32 >> 31) == 0) {
                    v39->f0x26_16 = v48;
                } else {
                    v39->f0x1a_16 = v48;
                }
                v49 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(v18->f0x18_64 + 20));
                v46 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v49, as_u64(as_f64((uint64_t)v49) * as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v47 * 0.0009765625f))) + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v15->f0x34_32))), 0, 64)));
            }
            v50 = v_fconvert32to64x2(v44);
            if (!(as_f32((uint32_t)v44) > 0.0f)) {
                v51 = as_f64((uint64_t)v50) - 0.5;
            } else {
                v51 = as_f64((uint64_t)v50) + 0.5;
            }
            v52 = v_fconvert32to64x2(v45);
            if (!(as_f32((uint32_t)v45) > 0.0f)) {
                v53 = as_f64((uint64_t)v52) - 0.5;
            } else {
                v53 = as_f64((uint64_t)v52) + 0.5;
            }
            v39->f0x10_32 = f64_to_i32_trunc(v51);
            v39->f0xc_32 = f64_to_i32_trunc(v53);
            if ((uint8_t)(v39->f0x0_32 >> 31) == 0) {
                v39->f0x14_64 = 0;
            } else {
                v39->f0x14_32 = 0;
            }
            v54 = ((uint8_t)(v39->f0x0_32 >> 31) != 0 ? (uint32_t)30 : 42) + (uint64_t)v39;
            v55 = sub_141479760(v39);
            local_118 = v55;
            local_1b4 = 0;
            if (v38 == 0) {
                v56 = 0;
            } else {
                v57 = (struct s_14135f680_0 *)local_190;
                v58 = 0;
                v59 = 0;
                v56 = 0;
                v60 = 0;
                do {
                    v61 = (void *)(v54 + ((uint64_t)v58 << 3));
                    *(uint32_u *)v61 = 0;
                    v62 = v61 + 4;
                    *(uint32_u *)v62 = 4096;
                    v63 = (uint64_t)v59 << 3;
                    *(uint16_u *)v61 = *(uint16_u *)(v15->f0x0_64 + v63);
                    v64 = f32_to_i32_trunc(*(float_u *)(v15->f0x0_64 + v63 + 4));
                    if (v64 < 0) {
                        v65 = v64 >> 31;
                        v60 = local_1b4;
                        *(uint16_u *)(v61 + 2) = (v64 ^ v65) - v65;
                        *(uint16_u *)(v61 + 6) = 64;
                    } else {
                        *(uint16_u *)(v61 + 2) = v64;
                        *(uint16_u *)(v61 + 6) = 0;
                    }
                    v66 = v15->f0x34_f32 * 0.05f;
                    v67 = v56 + f32_to_i32_trunc(*(float_u *)(v15->f0x0_64 + v63 + 4));
                    local_184 = v67;
                    if (!(256.0f > v66)) {
                        v68 = v61 + 6;
                        *(uint16_u *)v68 = *(uint16_u *)v68 & 0xffef;
                        v69 = f32_to_i64_trunc(v66);
                    } else {
                        v69 = f32_to_i64_trunc(v66 * 16.0f);
                        if (((uint8_t)v69 & 0xf) == 0) {
                            v70 = v61 + 6;
                            *(uint16_u *)v70 = *(uint16_u *)v70 & 0xffef;
                            v69 = f32_to_i64_trunc(v66);
                        } else {
                            v71 = v61 + 6;
                            *(uint16_u *)v71 = *(uint16_u *)v71 | 0x10;
                        }
                    }
                    *(uint16_u *)v62 = (v69 & 0xfff) | 0x1000;
                    if (v59 != 0) {
                        v56 = v67;
                    } else {
                        v72 = v61 + 6;
                        *(uint16_u *)v72 = *(uint16_u *)v72 | 0x4000;
                        *(uint16_u *)v72 = *(uint16_u *)v72 | 0x2000;
                        local_1b4 = v60 + 1;
                        *(ptr_u *)(v55 + ((uint64_t)v60 << 3)) = v57;
                        sub_14135f680(v57);
                        v73 = v15->f0x28_32;
                        *(uint16_u *)v72 = *(uint16_u *)v72 | 0x4000;
                        v74 = local_1b4;
                        *(uint16_u *)v72 = *(uint16_u *)v72 | 0x1000;
                        v55 = local_118;
                        v56 = local_184;
                        local_128 = v73;
                        *(uint32_u *)(v55 + ((uint64_t)v74 << 3)) = v73;
                        v75 = v74 + 1;
                        local_1b4 = v75;
                        v60 = v75;
                    }
                    v76 = v59 + 1;
                    if (v54 != 0 && v58 < v38) {
                        v58 = v58 + 1;
                    }
                    v59 = v76;
                } while (v59 < v38);
                v39 = (struct s_141407aa0_40 *)local_158;
                v36 = (struct s_141407aa0_38 *)local_190;
            }
            if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(local_1a8 + 24) + 28) >> 13) & 1) != 0) {
                v77 = (double)v46;
                if (!(v46 > 0.0f)) {
                    v78 = v77 - 0.5;
                } else {
                    v78 = v77 + 0.5;
                }
                v79 = f64_to_i32_trunc(v78);
                v80 = v56 < 0 ? 0 : v56;
                if ((uint8_t)(v39->f0x0_32 >> 31) == 0) {
                    v39->f0x14_32 = v80;
                    v39->f0x18_32 = v79;
                } else {
                    v39->f0x14_16 = v80;
                    v39->f0x16_16 = v79;
                }
                if ((uint8_t)(v39->f0x0_32 >> 31) == 0) {
                    v39->f0x20_32 = v38;
                } else {
                    v39->f0xb_8 = v38;
                }
                v81 = v39->f0x10_32;
                v82 = (uint8_t)(v39->f0x0_32 >> 31) == 0;
                if (v82) {
                    v83 = v39->f0x18_32;
                } else {
                    v83 = v39->f0x16_16;
                }
                v84 = v39->f0xc_32;
                if (v82) {
                    v85 = v39->f0x14_32;
                } else {
                    v85 = v39->f0x14_16;
                }
                v86 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v85 + v84)));
                if (!(v86 > *(float_u *)local_108)) {
                    *(float_u *)local_108 = v86;
                }
                v87 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v83 + v81)));
                if (!(v87 > *(float_u *)&local_108[4])) {
                    *(float_u *)&local_108[4] = v87;
                }
                if (!(*(float_u *)&local_108[8] > v86)) {
                    *(float_u *)&local_108[8] = v86;
                }
                if (!(*(float_u *)&local_108[12] > v87)) {
                    *(float_u *)&local_108[12] = v87;
                }
            }
            if (v36 != NULL) {
                sub_14135f700(v36);
            }
            v88 = *(ptr_u *)local_1a0;
            if (v88 != NULL) {
                sub_14137b5a0(v88);
            }
            v89 = local_1b0 + 1;
            a3 = (struct s_141407aa0_2 *)local_178;
            v13 = local_150 + 1;
            a2 = (struct s_141407aa0_1 *)local_170;
            local_1b0 = v89;
            local_150 = v13;
            v14 = v89;
        } while (v14 < local_180);
        this = (struct class_1420133e0 *)local_168;
    }
    *(uint128_u *)((void *)this + 240) = *(uint128_u *)local_108;
    this->f0x104_8 = this->f0x104_8 | 4;
    sub_141478060((void *)this + 288);
    a2->f0x68_8 = a2->f0x68_8 | 2;
    sub_14140a210(this);
    return (void *)this;
}
