/* class_142098900::vf114 @ 0x14189a090
 * name: class_142098900::vf114 (vtable); C name class_142098900__vf114
 * 2381 bytes, 50 blocks, 469 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14189a11b sub_1417bdbe0
 *   0x14189a2f2 sub_1417ead80
 *   0x14189a326 sub_1417ead80
 *   0x14189a35a sub_1417ead80
 *   0x14189a3d5 sub_1417ead80
 *   0x14189a409 sub_1417ead80
 *   0x14189a43d sub_1417ead80
 *   0x14189a54c sub_141893b60
 *   0x14189a55c sub_141893b60
 *   0x14189a5b5 sub_1417bdbe0
 *   0x14189a638 sub_141860460
 *   0x14189a695 sub_1417ea3d0
 *   0x14189a77b sub_1418604a0
 *   0x14189a845 sub_1418604a0
 *   0x14189a8c1 sub_1418605e0
 *   0x14189a8e8 sub_141860970
 *   0x14189a90d sub_141860970
 *   0x14189a942 sub_1418605e0
 *   0x14189a964 sub_141860970
 *   0x14189a987 sub_141860970
 *   0x14189a9b9 __security_check_cookie
 * structure: 21 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * globals:
 *   0x1423abf58 g_1423abf58 read|arg 4
 *   0x1423abf5c g_1423abf5c read 4
 *   0x1423abf60 g_1423abf60 read 4
 *   0x1423abf68 g_1423abf68 read|arg 4
 *   0x1423abf6c g_1423abf6c read 4
 *   0x1423abf70 g_1423abf70 read 4
 *   0x1423abf78 g_1423abf78 read|arg 4
 *   0x1423abf7c g_1423abf7c read 4
 *   0x1423abf80 g_1423abf80 read 4
 *   0x14255b8c8 g_14255b8c8 read 4,8
 *   0x14255b8cc g_14255b8cc read 4
 *   0x14255b8d0 g_14255b8d0 read 4
 * class: class_142098900 (slot 114, overrides class_142093a48::vf114) [likely]
 * vtable slots:
 *   slot 114 of 0x142098900 vtable_142098900 [code]
 * interface:
 *   signature: i64@rax class_142098900__vf114(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142093a48::vf114 at 0x14187131f, through class_142093a48::vf114
 */
struct class_142098900; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x58_32, f0x5c_32, f0x160_64, f0x168_64, f0x170_32, f0x170_64, f0x174_32, f0x178_32, f0x18c_32, f0x1a8_64, f0x1b0_64 */

struct s_14189a090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[162];
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[132];
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint8_t _pad_0x138[28];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189a090_32) == 344, "");

struct s_14189a090_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189a090_33) == 12, "");

struct s_14189a090_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189a090_34) == 296, "");

struct s_14189a090_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189a090_35) == 296, "");

struct s_14189a090_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189a090_36) == 12, "");

struct s_14189a090_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189a090_37) == 12, "");

struct s_14189a090_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189a090_38) == 12, "");

struct s_14189a090_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[162];
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[176];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189a090_39) == 344, "");

struct s_14189a090_40 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189a090_40) == 12, "");

struct s_14189a090_41 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189a090_41) == 12, "");

struct s_14189a090_42 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189a090_42) == 12, "");

struct s_14189a090_43 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189a090_43) == 12, "");

struct s_14189a090_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_14189a090_46 * */
    uint8_t _pad_0x4c8[264];
    uint64_t f0x5d0_64; /* struct s_14189a090_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189a090_44) == 1496, "");

struct s_14189a090_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189a090_45) == 340, "");

struct s_14189a090_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6984];
    uint32_t f0x1b48_32;
    uint32_t f0x1b4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189a090_46) == 6992, "");

// 0x14189a090 class_142098900__vf114 (2381 bytes)
// likely: the result (heuristic)
uint64_t class_142098900__vf114(struct class_142098900 *this)
{
    struct s_14189a090_32 *v1, *v71;
    bool v2, v35;
    float v3, v4, v5, v8, v9, v10, v12, v13, v14, v15, v16, v46, v47, v48, v49, v50, v51, v79, v94;
    struct s_14189a090_33 *v6;
    struct s_14189a090_34 *v7;
    struct s_14189a090_35 *v11, *v17;
    uint32_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29, v31, v33, v38, v40, v42, v43, v44,
        v45, v53, v58, v59, v60, v61, v66, v67, v68, v69, v75, v76, v77, v85, v88, v100;
    struct s_14189a090_36 *v28;
    struct s_14189a090_37 *v30;
    struct s_14189a090_38 *v32;
    struct s_14189a090_39 *v34, *v73;
    void *v36, *v54, *v62, *v81;
    struct s_14189a090_40 *v37;
    struct s_14189a090_41 *v39;
    struct s_14189a090_42 *v41;
    struct s_14189a090_43 *v52;
    uint64_t v55, v56, v57, v63, v64, v65, v70, v72, v74, v78, v80, v82, v83, v84, v86, v89, v90, v92,
        v95, v96, v97, v98, v99, v101, v103, v104, v106;
    struct s_14189a090_44 *v87, *v102;
    int32_t v91, v93, v105, v107;
    uint8_t local_1e8[8];
    uint32_t local_1e0;
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1b8;
    uint8_t local_1b4[8];
    uint64_t local_1ac;
    uint32_t local_1a4;
    uint64_t local_1a0;
    uint32_t local_198;
    uint64_t local_194;
    uint32_t local_18c;
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_164;
    uint32_t local_15c;
    uint32_t local_158;
    uint8_t local_148[16];
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;

    v1 = (struct s_14189a090_32 *)this->f0x1a8_64;
    v2 = v1 == NULL;
    if (v2) {
        v3 = this->f0x170_f32;
        v4 = this->f0x174_f32;
        v5 = this->f0x178_f32;
    } else {
        v6 = (struct s_14189a090_33 *)sub_1417bdbe0((void *)v1 + 296, local_148, (void *)this + 368);
        v3 = v6->f0x0_f32;
        v4 = v6->f0x4_f32;
        v5 = v6->f0x8_f32;
    }
    v7 = (struct s_14189a090_34 *)this->f0x160_64;
    if ((void *)v7 == v1) {
        v8 = v3 - *(float_u *)&g_14255b8c8;
        v9 = v4 - *(float_u *)&g_14255b8cc;
        v10 = v5 - *(float_u *)&g_14255b8d0;
        *(float_u *)local_1e8 = v8;
        *(float_u *)&local_1e8[4] = v9;
        local_1e0 = as_u32(v10);
        if (v7 != NULL) {
            v8 = v8 + v7->f0x11c_f32;
            v9 = v9 + v7->f0x120_f32;
            v10 = v10 + v7->f0x124_f32;
            *(float_u *)local_1e8 = v8;
            *(float_u *)&local_1e8[4] = v9;
            local_1e0 = as_u32(v10);
        }
        v11 = (struct s_14189a090_35 *)this->f0x168_64;
        if (v11 != NULL) {
            v12 = v9 - v11->f0x120_f32;
            v13 = v10 - v11->f0x124_f32;
            *(float_u *)local_1e8 = v8 - v11->f0x11c_f32;
            *(float_u *)&local_1e8[4] = v12;
            local_1e0 = as_u32(v13);
        }
    } else {
        v14 = *(float_u *)&g_14255b8c8 - v3;
        v15 = *(float_u *)&g_14255b8cc - v4;
        v16 = *(float_u *)&g_14255b8d0 - v5;
        if (v7 != NULL) {
            v14 = v14 + v7->f0x11c_f32;
            v15 = v15 + v7->f0x120_f32;
            v16 = v16 + v7->f0x124_f32;
        }
        v17 = (struct s_14189a090_35 *)this->f0x168_64;
        if (v17 != NULL) {
            v14 = v14 - v17->f0x11c_f32;
            v15 = v15 - v17->f0x120_f32;
            v16 = v16 - v17->f0x124_f32;
        }
        *(uint32_u *)local_1e8 = as_u32(v14) ^ 0x80000000;
        *(uint32_u *)&local_1e8[4] = as_u32(v15) ^ 0x80000000;
        local_1e0 = as_u32(v16) ^ 0x80000000;
    }
    v18 = local_1e0;
    v19 = *(uint32_u *)&g_1423abf60;
    v20 = *(uint32_u *)&g_1423abf5c;
    v21 = *(uint32_u *)&g_1423abf58;
    v22 = *(uint32_u *)&g_1423abf70;
    v23 = *(uint32_u *)&g_1423abf6c;
    v24 = *(uint32_u *)&g_1423abf68;
    v25 = *(uint32_u *)&g_1423abf80;
    v26 = *(uint32_u *)&g_1423abf7c;
    v27 = *(uint32_u *)&g_1423abf78;
    local_138 = *(uint64_u *)local_1e8;
    local_130 = v18;
    if (v2) {
        local_128 = v21;
        local_124 = v20;
        local_120 = v19;
        local_11c = v24;
        local_118 = v23;
        local_114 = v22;
        local_110 = v27;
        local_10c = v26;
        local_108 = v25;
    } else {
        v28 = (struct s_14189a090_36 *)sub_1417ead80((void *)v1 + 296, local_148, &g_1423abf58);
        v29 = v28->f0x4_32;
        local_128 = v28->f0x0_32;
        local_120 = v28->f0x8_32;
        local_124 = v29;
        v30 = (struct s_14189a090_37 *)sub_1417ead80((void *)v1 + 296, local_148, &g_1423abf68);
        v31 = v30->f0x4_32;
        local_11c = v30->f0x0_32;
        local_114 = v30->f0x8_32;
        local_118 = v31;
        v32 = (struct s_14189a090_38 *)sub_1417ead80((void *)v1 + 296, local_148, &g_1423abf78);
        v33 = v32->f0x4_32;
        local_110 = v32->f0x0_32;
        local_108 = v32->f0x8_32;
        local_10c = v33;
    }
    v34 = (struct s_14189a090_39 *)this->f0x1b0_64;
    v35 = v34 == NULL;
    if (v35) {
        local_100 = v21;
        local_fc = v20;
        local_f8 = v19;
        local_f4 = v24;
        local_f0 = v23;
        local_ec = v22;
        local_e8 = v27;
        local_e4 = v26;
        local_e0 = v25;
    } else {
        v36 = (void *)v34 + 296;
        v37 = (struct s_14189a090_40 *)sub_1417ead80(v36, local_148, &g_1423abf58);
        v38 = v37->f0x4_32;
        local_100 = v37->f0x0_32;
        local_f8 = v37->f0x8_32;
        local_fc = v38;
        v39 = (struct s_14189a090_41 *)sub_1417ead80(v36, local_148, &g_1423abf68);
        v40 = v39->f0x4_32;
        local_f4 = v39->f0x0_32;
        local_ec = v39->f0x8_32;
        local_f0 = v40;
        v41 = (struct s_14189a090_42 *)sub_1417ead80(v36, local_148, &g_1423abf78);
        v42 = v41->f0x4_32;
        local_e8 = v41->f0x0_32;
        local_e0 = v41->f0x8_32;
        local_e4 = v42;
    }
    if (v2) {
        *(uint64_u *)local_148 = 0;
        *(uint64_u *)&local_148[8] = 0x3f80000000000000;
        v43 = *(uint32_u *)local_148;
        v44 = *(uint32_u *)&local_148[4];
        v45 = *(uint32_u *)&local_148[8];
    } else {
        v43 = v1->f0x128_32;
        v44 = v1->f0x12c_32;
        v45 = v1->f0x130_32;
        *(uint32_u *)&local_148[12] = v1->f0x134_32;
    }
    *(uint32_u *)local_148 = v43 ^ 0x80000000;
    *(uint32_u *)&local_148[4] = v44 ^ 0x80000000;
    *(uint32_u *)&local_148[8] = v45 ^ 0x80000000;
    if (!v35) {
        sub_141893b60(local_148, (void *)v34 + 296);
    }
    sub_141893b60(local_148, (void *)this + 380);
    v46 = *(float_u *)&local_148[4];
    v47 = *(float_u *)&local_148[8];
    v48 = *(float_u *)local_148;
    if (*(float_u *)&local_148[12] >= 0.0f) {
        v49 = v48;
        v50 = v46;
        v51 = v47;
    } else {
        v49 = v48 * -1.0f;
        v50 = v46 * -1.0f;
        v51 = v47 * -1.0f;
    }
    if (!v2) {
        *(float_u *)local_148 = v49;
        *(float_u *)&local_148[4] = v50;
        *(float_u *)&local_148[8] = v51;
        v52 = (struct s_14189a090_43 *)sub_1417bdbe0((void *)v1 + 296, local_1e8, local_148);
        v49 = as_f32(v52->f0x0_32);
        v50 = as_f32(v52->f0x4_32);
        v51 = as_f32(v52->f0x8_32);
    }
    v53 = this->f0x18c_32;
    *(float_u *)local_148 = f32_max_x86(f32_min_x86(v49, 0.2f), -0.2f) * -2.0f;
    *(float_u *)&local_148[4] = f32_max_x86(f32_min_x86(v50, 0.2f), -0.2f) * -2.0f;
    *(float_u *)&local_148[8] = f32_max_x86(f32_min_x86(v51, 0.2f), -0.2f) * -2.0f;
    if (v53 != 0) {
        v54 = (void *)this + 396;
        v55 = 0;
        v56 = 3;
        do {
            sub_1418605e0(*(uint32_u *)v54, 4);
            v57 = (uint64_t)&local_108 + v55;
            v58 = *(uint32_u *)(v57 - 24);
            v59 = *(uint32_u *)v54;
            *(uint64_u *)local_1e8 = *(uint64_u *)(v57 - 32);
            local_1e0 = v58;
            sub_141860970(v59, 2, local_1e8);
            v60 = *(uint32_u *)(v57 + 16);
            v61 = *(uint32_u *)v54;
            local_1d8 = *(uint64_u *)(v57 + 8);
            local_1d0 = v60;
            sub_141860970(v61, 3, &local_1d8);
            v54 = v54 + 4;
            v55 = v55 + 12;
            v56 = v56 - 1;
        } while (v56 != 0);
        v62 = (void *)this + 408;
        v63 = 0;
        v64 = 3;
        for (;;) {
            sub_1418605e0(*(uint32_u *)v62, 4);
            v65 = (uint64_t)&local_108 + v63;
            v66 = *(uint32_u *)(v65 - 24);
            v67 = *(uint32_u *)v62;
            local_138 = *(uint64_u *)(v65 - 32);
            local_130 = v66;
            sub_141860970(v67, 2, &local_138);
            v68 = *(uint32_u *)(v65 + 16);
            v69 = *(uint32_u *)v62;
            *(uint64_u *)local_1e8 = *(uint64_u *)(v65 + 8);
            local_1e0 = v68;
            v70 = sub_141860970(v69, 3, local_1e8);
            if (v64 == 1) {
                return v70;
            }
            v62 = v62 + 4;
            v63 = v63 + 12;
            v64 = v64 - 1;
        }
    }
    sub_141860460(&local_1b8);
    v71 = (struct s_14189a090_32 *)this->f0x1a8_64;
    *(uint64_u *)local_1b4 = 0;
    if (v71 == NULL) {
        v72 = 0;
    } else {
        *(uint32_u *)local_1b4 = v71->f0x154_32;
        v72 = v71->f0xa2_16;
    }
    v73 = (struct s_14189a090_39 *)this->f0x1b0_64;
    if (v73 == NULL) {
        v74 = 0;
    } else {
        *(uint32_u *)&local_1b4[4] = v73->f0x154_32;
        v74 = v73->f0xa2_16;
    }
    sub_1417ea3d0(this->f0x40_64, &local_1c8, v72, v74);
    v75 = local_1c4;
    v76 = local_1c8;
    local_1a4 = this->f0x178_32;
    v77 = *(uint32_u *)&g_14255b8d0;
    local_15c = v76;
    v78 = this->f0x170_64;
    local_198 = v77;
    local_1ac = v78;
    local_1a0 = *(uint64_u *)&g_14255b8c8;
    local_158 = v75;
    v79 = this->f0x5c_f32;
    *(uint64_u *)local_1e8 = 3;
    local_1b8 = 2;
    local_170 = as_u32(v79);
    local_174 = as_u32(v79) ^ 0x80000000;
    local_164 = !(v79 >= 3.4028235e38f);
    v80 = 0;
    v81 = (void *)this + 408;
    v82 = 3;
    do {
        v83 = (uint64_t)&local_108 + v80;
        v84 = *(uint64_u *)(v83 - 32);
        local_18c = *(uint32_u *)(v83 - 24);
        v85 = *(uint32_u *)(v83 + 16);
        local_194 = v84;
        v86 = *(uint64_u *)(v83 + 8);
        local_180 = v85;
        v87 = (struct s_14189a090_44 *)this->f0x40_64;
        local_188 = v86;
        local_17c = *(uint32_u *)(local_148 - (uint64_t)this + (uint64_t)v81 - 408);
        v88 = (uint32_t)sub_1418604a0(*(uint32_u *)(v87->f0x5d0_64 + 336), &local_1b8) /* likely */;
        *(uint32_u *)v81 = v88;
        if (v88 == 0) {
            v89 = this->f0x40_64 + 1216;
            v90 = *(uint64_u *)v89 + 6984;
            *(uint32_u *)v90 = *(uint32_u *)v90 + 1;
            v91 = *(uint32_u *)v90;
            v92 = *(uint64_u *)v89 + 6988;
            v93 = *(uint32_u *)v92;
            *(uint32_u *)v92 = v91 < v93 ? v93 : v91;
        }
        v80 = v80 + 12;
        v81 = v81 + 4;
        v82 = v82 - 1;
    } while (v82 != 0);
    v94 = this->f0x58_f32;
    v95 = *(uint64_u *)local_1e8;
    local_1b8 = 1;
    local_170 = as_u32(v94);
    local_174 = as_u32(v94) ^ 0x80000000;
    local_164 = !(v94 >= 3.4028235e38f);
    v96 = 0;
    v97 = (uint64_t)&local_138;
    do {
        v98 = (uint64_t)&local_108 + v96;
        v99 = *(uint64_u *)(v98 - 32);
        local_18c = *(uint32_u *)(v98 - 24);
        v100 = *(uint32_u *)(v98 + 16);
        local_194 = v99;
        v101 = *(uint64_u *)(v98 + 8);
        local_180 = v100;
        v102 = (struct s_14189a090_44 *)this->f0x40_64;
        local_188 = v101;
        local_17c = *(uint32_u *)v97;
        v70 = sub_1418604a0(*(uint32_u *)(v102->f0x5d0_64 + 336), &local_1b8) /* likely */;
        *(uint32_u *)((void *)this - (uint64_t)&local_138 + v97 + 396) = v70;
        if ((uint32_t)v70 == 0) {
            v103 = this->f0x40_64 + 1216;
            v104 = *(uint64_u *)v103 + 6984;
            *(uint32_u *)v104 = *(uint32_u *)v104 + 1;
            v105 = *(uint32_u *)v104;
            v106 = *(uint64_u *)v103 + 6988;
            v107 = *(uint32_u *)v106;
            *(uint32_u *)v106 = v105 < v107 ? v107 : v105;
            v70 = (uint32_t)v107;
        }
        v96 = v96 + 12;
        v97 = v97 + 4;
        v95 = v95 - 1;
    } while (v95 != 0);
    return v70;
}
