/* class_142097848::vf114 @ 0x141895bd0
 * name: class_142097848::vf114 (vtable); C name class_142097848__vf114
 * 1755 bytes, 29 blocks, 344 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141895c60 sub_1417bdbe0
 *   0x141895c96 sub_1417bdbe0
 *   0x141895cfb sub_1417bdbe0
 *   0x141895d73 sub_1417bdbe0
 *   0x141895ea7 sub_1417ead80
 *   0x141895f12 sub_1417ead80
 *   0x141895f8c sub_1417ead80
 *   0x141895fd8 sub_141860460
 *   0x141896035 sub_1417ea3d0
 *   0x1418960e3 sub_1418604a0
 *   0x141896163 sub_1418604a0
 *   0x1418961c5 sub_141860970
 *   0x1418961ee sub_141860970
 *   0x14189620a sub_1418605e0
 *   0x141896226 sub_141860970
 *   0x14189624f sub_141860970
 *   0x14189626b sub_1418605e0
 *   0x14189627f __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * class: class_142097848 (slot 114, overrides class_142093a48::vf114) [likely]
 * vtable slots:
 *   slot 114 of 0x142097848 vtable_142097848 [code]
 * interface:
 *   signature: i64@rax class_142097848__vf114(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142093a48::vf114 at 0x14187131f, through class_142093a48::vf114
 */
struct class_142097848; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x58_32, f0xc0_32, f0xc0_64, f0xc4_32, f0xc8_32, f0xd8_32, f0xdc_32, f0xe0_32, f0x108_32, f0x10c_32, f0x110_32, f0x114_32, f0x114_64, f0x118_32, f0x11c_32, … (20 in all) */

struct s_141895bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[162];
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[120];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint8_t _pad_0x128[44];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141895bd0_32) == 344, "");

struct s_141895bd0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141895bd0_33) == 12, "");

struct s_141895bd0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141895bd0_34) == 12, "");

struct s_141895bd0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141895bd0_35) == 12, "");

struct s_141895bd0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141895bd0_36) == 12, "");

struct s_141895bd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[162];
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[120];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint8_t _pad_0x128[44];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141895bd0_37) == 344, "");

struct s_141895bd0_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141895bd0_38) == 12, "");

struct s_141895bd0_39 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141895bd0_39) == 12, "");

struct s_141895bd0_40 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141895bd0_40) == 12, "");

struct s_141895bd0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_141895bd0_43 * */
    uint8_t _pad_0x4c8[264];
    uint64_t f0x5d0_64; /* struct s_141895bd0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141895bd0_41) == 1496, "");

struct s_141895bd0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141895bd0_42) == 340, "");

struct s_141895bd0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6984];
    uint32_t f0x1b48_32;
    uint32_t f0x1b4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141895bd0_43) == 6992, "");

// 0x141895bd0 class_142097848__vf114 (1755 bytes)
// likely: the result (heuristic)
uint64_t class_142097848__vf114(struct class_142097848 *this)
{
    struct s_141895bd0_32 *v1, *v47;
    bool v2, v16;
    float v3, v4, v5, v6, v11, v12, v13, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v35, v36, v57;
    struct s_141895bd0_34 *v7;
    void *v8;
    struct s_141895bd0_33 *v9;
    struct s_141895bd0_35 *v10;
    struct s_141895bd0_36 *v14;
    struct s_141895bd0_37 *v15, *v49;
    struct s_141895bd0_38 *v20;
    struct s_141895bd0_39 *v31;
    uint32_t v32, v34, v37, v38, v40, v41, v42, v43, v44, v45, v51, v52, v54, v56, v60;
    struct s_141895bd0_40 *v33;
    uint64_t v39, v46, v50, v53, v55, v58, v61, v62, v64, v66, v68, v69, v70, v72;
    uint16_t v48;
    struct s_141895bd0_41 *v59, *v67;
    int32_t v63, v65, v71, v73;
    uint8_t local_1a8[8];
    uint32_t local_1a0;
    uint32_t local_198;
    uint8_t local_190[8];
    uint32_t local_188;
    uint8_t local_180[8];
    uint32_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint8_t local_160[8];
    uint32_t local_158;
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
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f4;
    uint32_t local_ec;
    uint32_t local_e8;

    v1 = (struct s_141895bd0_32 *)this->f0x160_64;
    v2 = v1 == NULL;
    if (v2) {
        v3 = this->f0xc0_f32;
        v4 = as_f32(this->f0xd8_32);
        v5 = this->f0xdc_f32;
        v6 = this->f0xe0_f32;
        local_170 = this->f0xc4_32;
        local_198 = this->f0xc8_32;
        v7 = (void *)this + 216;
    } else {
        v8 = (void *)v1 + 296;
        v9 = (struct s_141895bd0_33 *)sub_1417bdbe0(v8, local_1a8, (void *)this + 192);
        v3 = v9->f0x0_f32;
        local_170 = v9->f0x4_32;
        local_198 = v9->f0x8_32;
        v10 = (struct s_141895bd0_35 *)sub_1417bdbe0(v8, local_1a8, (void *)this + 216);
        v5 = v10->f0x4_f32;
        v6 = v10->f0x8_f32;
        v4 = as_f32(v10->f0x0_32);
        v7 = (void *)this + 216;
    }
    if (v2) {
        v11 = this->f0x108_f32;
        v12 = this->f0x110_f32;
        v13 = this->f0x10c_f32;
    } else {
        v14 = (struct s_141895bd0_36 *)sub_1417bdbe0((void *)v1 + 296, local_1a8, (void *)this + 264);
        v11 = v1->f0x11c_f32 + v14->f0x0_f32;
        v12 = v14->f0x8_f32 + v1->f0x124_f32;
        v13 = v14->f0x4_f32 + v1->f0x120_f32;
    }
    v15 = (struct s_141895bd0_37 *)this->f0x168_64;
    v16 = v15 == NULL;
    if (v16) {
        v17 = as_f32(this->f0x114_32);
        v18 = this->f0x11c_f32;
        v19 = as_f32(this->f0x118_32);
    } else {
        v20 = (struct s_141895bd0_38 *)sub_1417bdbe0((void *)v15 + 296, local_1a8, (void *)this + 276);
        v17 = v15->f0x11c_f32 + v20->f0x0_f32;
        v18 = v20->f0x8_f32 + v15->f0x124_f32;
        v19 = v20->f0x4_f32 + v15->f0x120_f32;
    }
    *(float_u *)local_190 = v3;
    v21 = v17 - v11;
    v22 = v18 - v12;
    v23 = as_f32(local_170);
    *(float_u *)&local_190[4] = v23;
    v24 = v19 - v13;
    v25 = v21 * v3 + v24 * v23 + v22 * as_f32(local_198);
    v26 = v24 * v5 + v21 * v4 + v22 * v6;
    v27 = v18 - as_f32(local_198) * v25;
    v28 = v17 - v3 * v25 - v4 * v26;
    local_188 = local_198;
    v29 = v19 - v23 * v25 - v5 * v26;
    v30 = v27 - v6 * v26;
    if (!v16) {
        v31 = (struct s_141895bd0_39 *)sub_1417ead80((void *)v15 + 296, local_1a8, local_190);
        v32 = v31->f0x4_32;
        *(uint32_u *)local_190 = v31->f0x0_32;
        local_188 = v31->f0x8_32;
        *(uint32_u *)&local_190[4] = v32;
    }
    *(float_u *)local_180 = v4;
    *(float_u *)&local_180[4] = v5;
    local_178 = as_u32(v6);
    if (!v16) {
        v33 = (struct s_141895bd0_40 *)sub_1417ead80((void *)v15 + 296, local_1a8, local_180);
        v34 = v33->f0x4_32;
        *(uint32_u *)local_180 = v33->f0x0_32;
        local_178 = v33->f0x8_32;
        *(uint32_u *)&local_180[4] = v34;
    }
    *(float_u *)local_160 = v28;
    *(float_u *)&local_160[4] = v29;
    local_158 = as_u32(v30);
    if (!v2) {
        v35 = v29 - v1->f0x120_f32;
        v36 = v30 - v1->f0x124_f32;
        local_170 = as_u32(v28 - v1->f0x11c_f32);
        local_16c = as_u32(v35);
        local_168 = as_u32(v36);
        sub_1417ead80((void *)v1 + 296, local_1a8, &local_170);
        v37 = *(uint32_u *)&local_1a8[4];
        *(uint32_u *)local_160 = *(uint32_u *)local_1a8;
        local_158 = local_1a0;
        *(uint32_u *)&local_160[4] = v37;
    }
    v38 = this->f0x170_32;
    if (v38 != 0) {
        v39 = *(uint64_u *)local_160;
        v40 = local_158;
        *(uint64_u *)local_1a8 = v39;
        local_1a0 = v40;
        sub_141860970(v38, 0, local_1a8);
        v41 = local_188;
        v42 = this->f0x170_32;
        *(uint64_u *)local_1a8 = *(uint64_u *)local_190;
        local_1a0 = v41;
        sub_141860970(v42, 3, local_1a8);
        sub_1418605e0(this->f0x170_32, 4);
        v43 = this->f0x174_32;
        *(uint64_u *)local_1a8 = v39;
        local_1a0 = v40;
        sub_141860970(v43, 0, local_1a8);
        v44 = local_178;
        v45 = this->f0x174_32;
        *(uint64_u *)local_1a8 = *(uint64_u *)local_180;
        local_1a0 = v44;
        sub_141860970(v45, 3, local_1a8);
        v46 = sub_1418605e0(this->f0x174_32, 4);
    } else {
        sub_141860460(local_148);
        v47 = (struct s_141895bd0_32 *)this->f0x160_64;
        local_140 = 0;
        *(uint64_u *)local_148 = 1;
        if (v47 == NULL) {
            v48 = 0;
        } else {
            *(uint32_u *)&local_148[4] = v47->f0x154_32;
            v48 = v47->f0xa2_16;
        }
        v49 = (struct s_141895bd0_37 *)this->f0x168_64;
        if (v49 == NULL) {
            v50 = 0;
        } else {
            local_140 = v49->f0x154_32;
            v50 = v49->f0xa2_16;
        }
        sub_1417ea3d0(this->f0x40_64, &local_170, v48, v50);
        v51 = local_16c;
        v52 = local_158;
        local_ec = local_170;
        v53 = *(uint64_u *)local_160;
        local_134 = v52;
        v54 = this->f0x11c_32;
        local_13c = v53;
        v55 = this->f0x114_64;
        local_128 = v54;
        v56 = local_f4;
        local_130 = v55;
        local_e8 = v51;
        v57 = this->f0x58_f32;
        local_100 = as_u32(v57);
        local_10c = as_u32(v25) ^ 0x80000000;
        local_104 = as_u32(v57) ^ 0x80000000;
        v58 = this->f0xc0_64;
        local_f4 = !(v57 >= 3.4028235e38f) ? 1 : v56;
        local_11c = this->f0xc8_32;
        local_110 = local_188;
        v59 = (struct s_141895bd0_41 *)this->f0x40_64;
        local_124 = v58;
        local_118 = *(uint64_u *)local_190;
        v60 = (uint32_t)sub_1418604a0(*(uint32_u *)(v59->f0x5d0_64 + 336), local_148) /* likely */;
        this->f0x170_32 = v60;
        if (v60 == 0) {
            v61 = this->f0x40_64 + 1216;
            v62 = *(uint64_u *)v61 + 6984;
            *(uint32_u *)v62 = *(uint32_u *)v62 + 1;
            v63 = *(uint32_u *)v62;
            v64 = *(uint64_u *)v61 + 6988;
            v65 = *(uint32_u *)v64;
            *(uint32_u *)v64 = v63 < v65 ? v65 : v63;
        }
        v66 = v7->f0x0_64;
        local_11c = v7->f0x8_32;
        local_110 = local_178;
        v67 = (struct s_141895bd0_41 *)this->f0x40_64;
        local_124 = v66;
        v68 = *(uint64_u *)local_180;
        local_10c = as_u32(v26) ^ 0x80000000;
        local_118 = v68;
        v46 = sub_1418604a0(*(uint32_u *)(v67->f0x5d0_64 + 336), local_148) /* likely */;
        this->f0x174_32 = v46;
        if ((uint32_t)v46 == 0) {
            v69 = this->f0x40_64 + 1216;
            v70 = *(uint64_u *)v69 + 6984;
            *(uint32_u *)v70 = *(uint32_u *)v70 + 1;
            v71 = *(uint32_u *)v70;
            v72 = *(uint64_u *)v69 + 6988;
            v73 = *(uint32_u *)v72;
            *(uint32_u *)v72 = v71 < v73 ? v73 : v71;
            v46 = (uint32_t)v73;
        }
    }
    return v46;
}
