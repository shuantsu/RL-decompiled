/* class_1420984b0::vf114 @ 0x141898f10
 * name: class_1420984b0::vf114 (vtable); C name class_1420984b0__vf114
 * 3294 bytes, 87 blocks, 672 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x141899023 sub_1417bdbe0
 *   0x141899279 sub_1417ead80
 *   0x1418992d7 sub_1417ead80
 *   0x1418993ce sub_141860970
 *   0x1418993e2 sub_1418605e0
 *   0x1418993f6 sub_1418605e0
 *   0x14189940a sub_1418605e0
 *   0x14189941e sub_1418605e0
 *   0x141899487 sub_141860970
 *   0x14189949b sub_1418605e0
 *   0x1418994b3 sub_1418605e0
 *   0x1418994c7 sub_1418605e0
 *   0x1418994db sub_1418605e0
 *   0x1418994e9 sub_141860460
 *   0x141899634 sub_1417ea3d0
 *   0x141899664 sub_1418604a0
 *   0x141899785 sub_1417ea3d0
 *   0x1418997b5 sub_1418604a0
 *   0x1418997ff sub_1418604e0
 *   0x141899818 sub_1418604e0
 *   0x141899880 sub_1418604e0
 *   0x1418998ac sub_1417ead80
 *   0x14189992e sub_1417ead80
 *   0x141899982 sub_141860460
 *   0x1418999d6 sub_1417ea3d0
 *   0x141899ab0 sub_1418604a0
 *   0x141899b12 sub_141860970
 *   0x141899b3b sub_141860970
 *   0x141899b53 sub_1418605e0
 *   0x141899b75 sub_1418605e0
 *   0x141899b98 sub_1418605e0
 *   0x141899bb1 sub_1418605e0
 *   0x141899bbd __security_check_cookie
 * structure: 38 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * diagnostics:
 *   warning[likely-withdrawn] at 0x141898f10: likely: the text leaves out a computation its likely facts hide: fmul at 0x141899383 from fmul at 0x141899376 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1418994b3
 * class: class_1420984b0 (slot 114, overrides class_142093a48::vf114) [likely]
 * vtable slots:
 *   slot 114 of 0x1420984b0 vtable_1420984b0 [code]
 * interface:
 *   signature: i64@rax class_1420984b0__vf114(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142093a48::vf114 at 0x14187131f, through class_142093a48::vf114
 */
struct class_1420984b0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x58_32, f0x108_64, f0x110_32, f0x114_64, f0x11c_32, f0x160_64, f0x168_64, f0x188_32, f0x18c_32, f0x190_32, f0x194_8, f0x198_32, f0x19c_32, f0x1a0_32, f0x1a4_32, … (19 in all) */

struct s_141898f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141898f10_32) == 296, "");

struct s_141898f10_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141898f10_33) == 12, "");

struct s_141898f10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[162];
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[176];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141898f10_34) == 344, "");

struct s_141898f10_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141898f10_35) == 12, "");

struct s_141898f10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[162];
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[176];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141898f10_36) == 344, "");

struct s_141898f10_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141898f10_37) == 12, "");

struct s_141898f10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_141898f10_40 * */
    uint8_t _pad_0x4c8[264];
    uint64_t f0x5d0_64; /* struct s_141898f10_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141898f10_38) == 1496, "");

struct s_141898f10_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141898f10_39) == 340, "");

struct s_141898f10_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6984];
    uint32_t f0x1b48_32;
    uint32_t f0x1b4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141898f10_40) == 6992, "");

struct s_141898f10_41 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141898f10_41) == 12, "");

struct s_141898f10_42 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141898f10_42) == 12, "");

// 0x141898f10 class_1420984b0__vf114 (3294 bytes)
// likely: the result (heuristic)
uint64_t class_1420984b0__vf114(struct class_1420984b0 *this)
{
    uint64_t v1, v2, v3, v4, v8, v17, v18, v19, v22, v23, v24, v69, v70, v72, v83, v84, v86, v107, v110,
        v112, v116, v117, v119;
    void *v5, *v7;
    uint32_t v6, v27, v32, v33, v34, v36, v37, v45, v49, v50, v54, v57, v58, v61, v62, v64, v67, v68,
        v79, v80, v82, v90, v92, v99, v100, v101, v102, v108, v109, v111, v113, v115, v121;
    struct s_141898f10_32 *v9;
    float v10, v11, v12, v14, v15, v16, v20, v21, v25, v26, v29, v30, v31, v35, v38, v39, v40, v41, v44,
        v52, v53, v55, v56, v59, v60, v63, v74, v75, v76, v78, v88, v94, v95, v96, v98, v103, v114;
    struct s_141898f10_33 *v13;
    bool v28, v42;
    struct s_141898f10_34 *v43, *v65, *v89, *v104;
    struct s_141898f10_35 *v46;
    struct s_141898f10_36 *v47, *v77, *v93, *v106;
    struct s_141898f10_37 *v48;
    uint128_t v51;
    struct s_141898f10_38 *v66, *v81;
    int32_t v71, v73, v85, v87, v118, v120;
    struct s_141898f10_41 *v91;
    struct s_141898f10_42 *v97;
    uint16_t v105;
    uint8_t local_208[8];
    uint32_t local_200;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint8_t local_1f0[8];
    uint32_t local_1e8;
    uint8_t local_1e0[8];
    uint8_t local_1d8[8];
    uint8_t local_1d0[8];
    uint8_t local_1c8[8];
    uint8_t local_1c0[8];
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint64_t local_198;
    uint32_t local_190;
    uint8_t local_188[16];
    uint8_t local_178[4];
    uint8_t local_174[4];
    uint8_t local_170[16];
    uint8_t local_160[4];
    uint8_t local_15c[4];
    uint8_t local_158[16];
    uint8_t local_148[8];
    uint32_t local_140;
    uint64_t local_13c;
    uint32_t local_134;
    uint64_t local_130;
    uint32_t local_128;
    uint64_t local_124;
    uint32_t local_11c;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f4;
    uint32_t local_ec;
    uint32_t local_e8;

    v1 = (uint64_t)local_158 - (uint64_t)this;
    *(ptr_u *)local_1c8 = (void *)local_174 - (uint64_t)this;
    *(ptr_u *)local_1d0 = (void *)local_170 - (uint64_t)this;
    *(uint64_u *)local_1e0 = v1;
    v2 = (uint64_t)&local_1b0 - (uint64_t)this;
    v3 = (uint64_t)&local_1b4 - (uint64_t)this;
    *(uint64_u *)local_1f0 = v2;
    local_198 = v3;
    *(ptr_u *)local_1c0 = (void *)local_178 - (uint64_t)this;
    v4 = (uint64_t)local_160 - (uint64_t)this;
    *(uint64_u *)local_1d8 = v4;
    *(ptr_u *)local_208 = (void *)&local_1b8 - (uint64_t)this;
    v5 = (void *)this + 352;
    v6 = 0;
    v7 = (void *)this + 272;
    v8 = (uint64_t)&local_1f8;
    do {
        v9 = *(ptr_u *)v5;
        if (v9 == NULL) {
            v10 = *(float_u *)(v7 - 8);
            v11 = *(float_u *)v7;
            v12 = *(float_u *)(v7 - 4);
        } else {
            v13 = (struct s_141898f10_33 *)sub_1417bdbe0((void *)v9 + 296, local_188, (void *)this + ((uint64_t)v6 + 22) * 12);
            v10 = v13->f0x0_f32 + v9->f0x11c_f32;
            v11 = v13->f0x8_f32 + v9->f0x124_f32;
            v1 = *(uint64_u *)local_1e0;
            v12 = v13->f0x4_f32 + v9->f0x120_f32;
            v4 = *(uint64_u *)local_1d8;
            v3 = local_198;
            v2 = *(uint64_u *)local_1f0;
        }
        v14 = *(float_u *)(v7 + 100);
        v15 = *(float_u *)(v7 + 96) - v10;
        v16 = *(float_u *)(v7 + 104);
        v17 = *(uint64_u *)local_208;
        v18 = v1 + (uint64_t)v7 - 272;
        *(float_u *)v18 = v11;
        v19 = (uint64_t)v7 + ((uint64_t)local_15c - (uint64_t)this) - 272;
        *(float_u *)v19 = v12;
        *(float_u *)(v7 + v4 - 272) = v10;
        v20 = v14 - *(float_u *)v19;
        v21 = v16 - *(float_u *)v18;
        v22 = v17 + (uint64_t)v7 - 272;
        *(float_u *)v22 = v15;
        v23 = v3 + (uint64_t)v7 - 272;
        *(float_u *)v23 = v20;
        v24 = v2 + (uint64_t)v7 - 272;
        *(float_u *)v24 = v21;
        v25 = f32_sqrt(v20 * v20 + v15 * v15 + v21 * v21);
        if (f32_lessgreater(v25, 0.0f)) {
            v26 = 1.0f / v25;
            *(float_u *)v22 = v15 * v26;
            *(float_u *)v23 = v20 * v26;
            *(float_u *)v24 = v21 * v26;
        }
        *(float_u *)v8 = v25;
        v27 = v6 + 1;
        v5 = v5 + 8;
        v6 = v27;
        v7 = v7 + 12;
        v8 = v8 + 4;
    } while (v6 < 2);
    v28 = (this->f0x194_8 & 2) == 0;
    v29 = as_f32(local_1f8);
    v30 = this->f0x188_f32;
    v31 = v29 + as_f32(local_1f4);
    v32 = local_1a4;
    v33 = local_1a8;
    v34 = local_1ac;
    v35 = v30 - v31;
    this->f0x1a4_f32 = v35 * this->f0x18c_f32;
    if (v28) {
        v36 = this->f0x1ac_32;
        if (v36 != 0) {
            v1 = sub_1418604e0(v36);
            this->f0x1ac_32 = 0;
        }
        v37 = this->f0x1b0_32;
        if (v37 != 0) {
            v1 = sub_1418604e0(v37);
            this->f0x1b0_32 = 0;
        }
    } else {
        v38 = this->f0x198_f32;
        v39 = as_f32((uint32_t)((uint128_t)as_u32(v38) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (v38 >= 0.0f) {
            v40 = 1.0f;
        } else {
            v40 = -1.0f;
        }
        v41 = v30 * 0.1f;
        v42 = !(v40 > 0.0f);
        if (!v42) {
            if (!(v29 >= v41)) {
                v39 = v39 * f32_max_x86(v29 / v41, 0.0f);
            }
        }
        if (!(v40 >= 0.0f) && v29 > v30 - v41) {
            v39 = v39 * f32_max_x86((v30 - v29) / v41, 0.0f);
        }
        v43 = (struct s_141898f10_34 *)this->f0x160_64;
        if (v43 == NULL) {
            v44 = as_f32(local_1b0);
            *(uint32_u *)local_1e0 = local_1b8;
            v45 = local_1b4;
        } else {
            v46 = (struct s_141898f10_35 *)sub_1417ead80((void *)v43 + 296, local_188, &local_1b8);
            v44 = v46->f0x8_f32;
            *(uint32_u *)local_1e0 = v46->f0x0_32;
            v45 = v46->f0x4_32;
        }
        v47 = (struct s_141898f10_36 *)this->f0x168_64;
        local_1f8 = as_u32(v44);
        *(uint32_u *)local_1d8 = v45;
        if (v47 == NULL) {
            *(uint32_u *)local_1d0 = v34;
            *(uint32_u *)local_1c8 = v33;
            *(uint32_u *)local_1c0 = v32;
        } else {
            v48 = (struct s_141898f10_37 *)sub_1417ead80((void *)v47 + 296, local_188, &local_1ac);
            v49 = v48->f0x4_32;
            *(uint32_u *)local_1d0 = v48->f0x0_32;
            *(uint32_u *)local_1c0 = v48->f0x8_32;
            *(uint32_u *)local_1c8 = v49;
        }
        v50 = this->f0x1ac_32;
        if (v50 != 0) {
            if (this->f0x1b0_32 != 0) {
                if (this->f0x1a0_32 == 0) {
                    v51 = (uint128_t)as_u32(v35 * v40 * 0.5f);
                } else if (v42) {
                    v51 = 0;
                } else {
                    v51 = 0;
                }
                v52 = *(float_u *)local_1d8;
                v53 = *(float_u *)local_1e0 * v40;
                local_1e8 = as_u32(as_f32(local_1f8) * v40);
                local_200 = local_1e8;
                *(float_u *)local_208 = v53;
                *(float_u *)&local_208[4] = v52 * v40;
                sub_141860970(v50, 2, local_208);
                sub_1418605e0(this->f0x1ac_32, 5);
                sub_1418605e0(this->f0x1ac_32, 4);
                sub_1418605e0(this->f0x1ac_32, 7);
                v1 = sub_1418605e0(this->f0x1ac_32, 6);
                v54 = this->f0x1b0_32;
                if (v54 == 0) goto L_b56;
                v55 = this->f0x190_f32;
                v56 = *(float_u *)local_1c0 * v40 * v55;
                *(float_u *)local_208 = *(float_u *)local_1d0 * v40 * v55;
                *(float_u *)&local_208[4] = *(float_u *)local_1c8 * v40 * v55;
                local_1e8 = as_u32(v56);
                local_200 = local_1e8;
                sub_141860970(v54, 3, local_208);
                sub_1418605e0(this->f0x1b0_32, 5);
                sub_1418605e0(this->f0x1b0_32, 4, v51 ^ 0x80000000);
                sub_1418605e0(this->f0x1b0_32, 7);
                v1 = sub_1418605e0(this->f0x1b0_32, 6);
                goto L_b56;
            }
        }
        sub_141860460(local_148);
        v57 = this->f0x1a0_32;
        v58 = this->f0x110_32;
        v59 = *(float_u *)local_1d8;
        local_13c = this->f0x108_64;
        local_130 = 0;
        v60 = *(float_u *)local_1e0 * v40;
        local_134 = v58;
        local_200 = 0;
        local_128 = local_200;
        *(uint32_u *)local_148 = 1;
        local_124 = ((uint64_t)as_u32(v59 * v40) << 32) | as_u32(v60);
        local_200 = as_u32(v44 * v40);
        local_11c = local_200;
        local_200 = 0;
        v61 = local_200;
        local_118 = 0;
        local_108 = as_u32(v39);
        local_110 = v61;
        if (v57 == 0) {
            v62 = this->f0x19c_32;
            v63 = this->f0x188_f32 - v31;
            local_100 = v62;
            local_104 = v62 ^ 0x80000000;
            local_10c = as_u32(v63 * v40 * 0.5f);
        } else {
            if (v42) {
                local_100 = 0;
            } else {
                local_100 = this->f0x19c_32;
            }
            if (v42) {
                v64 = this->f0x19c_32;
                local_10c = 0;
                local_104 = v64 ^ 0x80000000;
            } else {
                local_104 = 0;
                local_10c = 0;
            }
        }
        v65 = (struct s_141898f10_34 *)this->f0x160_64;
        if (v65 != NULL && this->f0x1ac_32 == 0) {
            *(uint32_u *)&local_148[4] = v65->f0x154_32;
            local_140 = 0;
            sub_1417ea3d0(this->f0x40_64, &local_1f8, v65->f0xa2_16, 0);
            v66 = (struct s_141898f10_38 *)this->f0x40_64;
            v67 = local_1f4;
            local_ec = local_1f8;
            local_e8 = v67;
            v68 = (uint32_t)sub_1418604a0(*(uint32_u *)(v66->f0x5d0_64 + 336), local_148) /* likely */;
            this->f0x1ac_32 = v68;
            if (v68 == 0) {
                v69 = this->f0x40_64 + 1216;
                v70 = *(uint64_u *)v69 + 6984;
                *(uint32_u *)v70 = *(uint32_u *)v70 + 1;
                v71 = *(uint32_u *)v70;
                v72 = *(uint64_u *)v69 + 6988;
                v73 = *(uint32_u *)v72;
                *(uint32_u *)v72 = v71 < v73 ? v73 : v71;
            }
        }
        v74 = *(float_u *)local_1d0;
        v75 = *(float_u *)local_1c8;
        v76 = *(float_u *)local_1c0;
        v77 = (struct s_141898f10_36 *)this->f0x168_64;
        local_13c = 0;
        local_130 = this->f0x114_64;
        local_124 = 0;
        v78 = this->f0x190_f32;
        local_200 = 0;
        local_134 = local_200;
        local_128 = this->f0x11c_32;
        local_200 = 0;
        local_11c = local_200;
        local_118 = ((uint64_t)as_u32(v75 * v40 * v78) << 32) | as_u32(v74 * v40 * v78);
        local_200 = as_u32(v76 * v40 * v78);
        v79 = local_200;
        local_110 = v79;
        if (v77 == NULL) {
            v1 = v79;
        } else if (this->f0x1b0_32 != 0) {
            v1 = v79;
        } else {
            v80 = local_10c;
            *(uint32_u *)&local_148[4] = 0;
            local_10c = v80 ^ 0x80000000;
            local_140 = v77->f0x154_32;
            sub_1417ea3d0(this->f0x40_64, &local_1f8, 0, (uint8_t)v77->f0xa2_16);
            v81 = (struct s_141898f10_38 *)this->f0x40_64;
            v82 = local_1f4;
            local_ec = local_1f8;
            local_e8 = v82;
            v1 = sub_1418604a0(*(uint32_u *)(v81->f0x5d0_64 + 336), local_148) /* likely */;
            this->f0x1b0_32 = v1;
            if ((uint32_t)v1 == 0) {
                v83 = this->f0x40_64 + 1216;
                v84 = *(uint64_u *)v83 + 6984;
                *(uint32_u *)v84 = *(uint32_u *)v84 + 1;
                v85 = *(uint32_u *)v84;
                v86 = *(uint64_u *)v83 + 6988;
                v87 = *(uint32_u *)v86;
                *(uint32_u *)v86 = v85 < v87 ? v87 : v85;
                v1 = (uint32_t)v87;
            }
        }
    }
L_b56:
    v88 = this->f0x1a4_f32;
    if (!(v88 >= 0.0f) || (v88 > 0.0f && (this->f0x194_8 & 1) != 0)) {
        v89 = (struct s_141898f10_34 *)this->f0x160_64;
        if (v89 == NULL) {
            *(uint32_u *)local_208 = local_1b8;
            *(uint32_u *)&local_208[4] = local_1b4;
            v90 = local_1b0;
        } else {
            v91 = (struct s_141898f10_41 *)sub_1417ead80((void *)v89 + 296, local_188, &local_1b8);
            v92 = v91->f0x4_32;
            *(uint32_u *)local_208 = v91->f0x0_32;
            v90 = v91->f0x8_32;
            *(uint32_u *)&local_208[4] = v92;
        }
        v93 = (struct s_141898f10_36 *)this->f0x168_64;
        local_200 = v90;
        v94 = as_f32(v34 ^ 0x80000000);
        v95 = as_f32(v33 ^ 0x80000000);
        v96 = as_f32(v32 ^ 0x80000000);
        if (v93 != NULL) {
            *(float_u *)local_1f0 = v94;
            *(float_u *)&local_1f0[4] = v95;
            local_1e8 = as_u32(v96);
            v97 = (struct s_141898f10_42 *)sub_1417ead80((void *)v93 + 296, local_188, local_1f0);
            v94 = v97->f0x0_f32;
            v95 = v97->f0x4_f32;
            v96 = v97->f0x8_f32;
        }
        v98 = this->f0x190_f32;
        v99 = this->f0x1a8_32;
        *(float_u *)local_1f0 = v94 * v98;
        *(float_u *)&local_1f0[4] = v95 * v98;
        local_1e8 = as_u32(v96 * v98);
        if (v99 != 0) {
            v100 = local_200;
            local_198 = *(uint64_u *)local_208;
            local_190 = v100;
            sub_141860970(v99, 2, &local_198);
            v101 = local_1e8;
            v102 = this->f0x1a8_32;
            *(uint64_u *)local_208 = *(uint64_u *)local_1f0;
            local_200 = v101;
            sub_141860970(v102, 3, local_208);
            v1 = sub_1418605e0(this->f0x1a8_32, 4);
            v103 = this->f0x1a4_f32;
            if (v103 >= 0.0f) {
                if (!(v103 > 0.0f) || (this->f0x194_8 & 1) == 0) {
                    return v1;
                }
                sub_1418605e0(this->f0x1a8_32, 7);
            } else {
                sub_1418605e0(this->f0x1a8_32, 7);
            }
            v1 = sub_1418605e0(this->f0x1a8_32, 6);
        } else {
            sub_141860460(local_148);
            v104 = (struct s_141898f10_34 *)this->f0x160_64;
            *(uint64_u *)local_148 = 1;
            local_140 = 0;
            if (v104 == NULL) {
                v105 = 0;
            } else {
                *(uint32_u *)&local_148[4] = v104->f0x154_32;
                v105 = v104->f0xa2_16;
            }
            v106 = (struct s_141898f10_36 *)this->f0x168_64;
            if (v106 == NULL) {
                v107 = 0;
            } else {
                local_140 = v106->f0x154_32;
                v107 = v106->f0xa2_16;
            }
            sub_1417ea3d0(this->f0x40_64, &local_1f8, v105, v107);
            v108 = this->f0x110_32;
            v109 = local_1f4;
            local_ec = local_1f8;
            local_13c = this->f0x108_64;
            local_130 = this->f0x114_64;
            v110 = *(uint64_u *)local_208;
            local_134 = v108;
            v111 = this->f0x11c_32;
            local_124 = v110;
            v112 = *(uint64_u *)local_1f0;
            local_128 = v111;
            v113 = local_200;
            local_118 = v112;
            v114 = this->f0x1a4_f32;
            local_11c = v113;
            local_110 = local_1e8;
            local_e8 = v109;
            local_10c = as_u32(v114);
            if (v114 >= 0.0f) {
                if (v114 > 0.0f && (this->f0x194_8 & 1) != 0) {
                    v115 = this->f0x58_32;
                    local_100 = 0;
                    local_104 = v115 ^ 0x80000000;
                }
            } else {
                local_100 = this->f0x58_32;
                local_104 = 0;
            }
            local_f4 = 3.4028235e38f > this->f0x58_f32 ? 1 : local_f4;
            v1 = sub_1418604a0(*(uint32_u *)(*(uint64_u *)(this->f0x40_64 + 1488) + 336), local_148) /* likely */;
            this->f0x1a8_32 = v1;
            if ((uint32_t)v1 == 0) {
                v116 = this->f0x40_64 + 1216;
                v117 = *(uint64_u *)v116 + 6984;
                *(uint32_u *)v117 = *(uint32_u *)v117 + 1;
                v118 = *(uint32_u *)v117;
                v119 = *(uint64_u *)v116 + 6988;
                v120 = *(uint32_u *)v119;
                *(uint32_u *)v119 = v118 < v120 ? v120 : v118;
                v1 = (uint32_t)v120;
            }
        }
    } else {
        v121 = this->f0x1a8_32;
        if (v121 != 0) {
            v1 = sub_1418604e0(v121);
            this->f0x1a8_32 = 0;
        }
    }
    return v1;
}
