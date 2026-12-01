/* class_142097c68::vf114 @ 0x141896840
 * name: class_142097c68::vf114 (vtable); C name class_142097c68__vf114
 * 1261 bytes, 24 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418968c3 sub_1417bdbe0
 *   0x141896904 sub_1417bdbe0
 *   0x14189697c sub_1417bdbe0
 *   0x141896a71 sub_1417ead80
 *   0x141896af3 sub_1417ead80
 *   0x141896b48 sub_141860460
 *   0x141896ba9 sub_1417ea3d0
 *   0x141896c58 sub_1418604a0
 *   0x141896cb7 sub_141860970
 *   0x141896ce0 sub_141860970
 *   0x141896cfc sub_1418605e0
 *   0x141896d10 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * class: class_142097c68 (slot 114, overrides class_142093a48::vf114) [likely]
 * vtable slots:
 *   slot 114 of 0x142097c68 vtable_142097c68 [code]
 * interface:
 *   signature: i64@rax class_142097c68__vf114(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142093a48::vf114 at 0x14187131f, through class_142093a48::vf114
 */
struct class_142097c68; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x58_32, f0xf0_32, f0xf0_64, f0xf4_32, f0xf8_32, f0x108_32, f0x10c_32, f0x110_32, f0x114_32, f0x114_64, f0x118_32, f0x11c_32, f0x160_64, f0x168_64, f0x170_32 */

struct s_141896840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[162];
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[120];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint8_t _pad_0x128[44];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141896840_32) == 344, "");

struct s_141896840_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141896840_33) == 12, "");

struct s_141896840_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141896840_34) == 12, "");

struct s_141896840_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[162];
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[120];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint8_t _pad_0x128[44];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141896840_35) == 344, "");

struct s_141896840_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141896840_36) == 12, "");

struct s_141896840_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141896840_37) == 12, "");

struct s_141896840_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_141896840_40 * */
    uint8_t _pad_0x4c8[264];
    uint64_t f0x5d0_64; /* struct s_141896840_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141896840_38) == 1496, "");

struct s_141896840_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141896840_39) == 340, "");

struct s_141896840_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6984];
    uint32_t f0x1b48_32;
    uint32_t f0x1b4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141896840_40) == 6992, "");

// 0x141896840 class_142097c68__vf114 (1261 bytes)
// likely: the result (heuristic)
uint64_t class_142097c68__vf114(struct class_142097c68 *this)
{
    struct s_141896840_32 *v1, *v31;
    bool v2, v12;
    float v3, v4, v5, v7, v8, v9, v13, v14, v15, v17, v18, v19, v20, v23, v24, v43;
    struct s_141896840_33 *v6;
    struct s_141896840_34 *v10;
    struct s_141896840_35 *v11, *v33;
    struct s_141896840_36 *v16;
    struct s_141896840_37 *v21;
    uint32_t v22, v25, v26, v27, v28, v29, v35, v36, v38, v40, v42;
    uint64_t v30, v34, v37, v39, v41, v45, v46, v48;
    uint16_t v32;
    struct s_141896840_38 *v44;
    int32_t v47, v49;
    uint8_t local_168[8];
    uint32_t local_160;
    uint8_t local_158[8];
    uint32_t local_150;
    uint8_t local_148[8];
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint8_t local_128[8];
    uint32_t local_120;
    uint64_t local_11c;
    uint32_t local_114;
    uint64_t local_110;
    uint32_t local_108;
    uint64_t local_104;
    uint32_t local_fc;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d4;
    uint32_t local_cc;
    uint32_t local_c8;

    v1 = (struct s_141896840_32 *)this->f0x160_64;
    v2 = v1 == NULL;
    if (v2) {
        v3 = as_f32(this->f0xf0_32);
        v4 = as_f32(this->f0xf4_32);
        v5 = as_f32(this->f0xf8_32);
    } else {
        v6 = (struct s_141896840_33 *)sub_1417bdbe0((void *)v1 + 296, local_168, (void *)this + 240);
        v3 = as_f32(v6->f0x0_32);
        v4 = as_f32(v6->f0x4_32);
        v5 = as_f32(v6->f0x8_32);
    }
    if (v2) {
        v7 = this->f0x108_f32;
        v8 = this->f0x110_f32;
        v9 = this->f0x10c_f32;
    } else {
        v10 = (struct s_141896840_34 *)sub_1417bdbe0((void *)v1 + 296, local_168, (void *)this + 264);
        v7 = v10->f0x0_f32 + v1->f0x11c_f32;
        v8 = v10->f0x8_f32 + v1->f0x124_f32;
        v9 = v10->f0x4_f32 + v1->f0x120_f32;
    }
    v11 = (struct s_141896840_35 *)this->f0x168_64;
    v12 = v11 == NULL;
    if (v12) {
        v13 = this->f0x114_f32;
        v14 = this->f0x11c_f32;
        v15 = as_f32(this->f0x118_32);
    } else {
        v16 = (struct s_141896840_36 *)sub_1417bdbe0((void *)v11 + 296, local_168, (void *)this + 276);
        v13 = v16->f0x0_f32 + v11->f0x11c_f32;
        v14 = v16->f0x8_f32 + v11->f0x124_f32;
        v15 = v16->f0x4_f32 + v11->f0x120_f32;
    }
    *(float_u *)local_158 = v3;
    *(float_u *)&local_158[4] = v4;
    local_150 = as_u32(v5);
    v17 = (v15 - v9) * v4 + (v13 - v7) * v3 + (v14 - v8) * v5;
    v18 = v13 - v3 * v17;
    v19 = v15 - v4 * v17;
    v20 = v14 - v5 * v17;
    if (!v12) {
        v21 = (struct s_141896840_37 *)sub_1417ead80((void *)v11 + 296, local_168, local_158);
        v22 = v21->f0x4_32;
        *(uint32_u *)local_158 = v21->f0x0_32;
        local_150 = v21->f0x8_32;
        *(uint32_u *)&local_158[4] = v22;
    }
    *(float_u *)local_148 = v18;
    *(float_u *)&local_148[4] = v19;
    local_140 = as_u32(v20);
    if (!v2) {
        v23 = v19 - v1->f0x120_f32;
        v24 = v20 - v1->f0x124_f32;
        local_138 = as_u32(v18 - v1->f0x11c_f32);
        local_134 = as_u32(v23);
        local_130 = as_u32(v24);
        sub_1417ead80((void *)v1 + 296, local_168, &local_138);
        v25 = *(uint32_u *)&local_168[4];
        *(uint32_u *)local_148 = *(uint32_u *)local_168;
        local_140 = local_160;
        *(uint32_u *)&local_148[4] = v25;
    }
    v26 = this->f0x170_32;
    if (v26 != 0) {
        v27 = local_140;
        *(uint64_u *)local_168 = *(uint64_u *)local_148;
        local_160 = v27;
        sub_141860970(v26, 0, local_168);
        v28 = local_150;
        v29 = this->f0x170_32;
        *(uint64_u *)local_168 = *(uint64_u *)local_158;
        local_160 = v28;
        sub_141860970(v29, 3, local_168);
        v30 = sub_1418605e0(this->f0x170_32, 4);
    } else {
        sub_141860460(local_128);
        v31 = (struct s_141896840_32 *)this->f0x160_64;
        local_120 = 0;
        *(uint64_u *)local_128 = 1;
        if (v31 == NULL) {
            v32 = 0;
        } else {
            *(uint32_u *)&local_128[4] = v31->f0x154_32;
            v32 = v31->f0xa2_16;
        }
        v33 = (struct s_141896840_35 *)this->f0x168_64;
        if (v33 == NULL) {
            v34 = 0;
        } else {
            local_120 = v33->f0x154_32;
            v34 = v33->f0xa2_16;
        }
        sub_1417ea3d0(this->f0x40_64, &local_138, v32, v34);
        v35 = local_134;
        v36 = local_140;
        local_cc = local_138;
        v37 = *(uint64_u *)local_148;
        local_114 = v36;
        v38 = this->f0x11c_32;
        local_11c = v37;
        v39 = this->f0x114_64;
        local_108 = v38;
        local_fc = this->f0xf8_32;
        v40 = local_150;
        local_110 = v39;
        v41 = this->f0xf0_64;
        local_f0 = v40;
        v42 = local_d4;
        local_104 = v41;
        local_f8 = *(uint64_u *)local_158;
        local_c8 = v35;
        v43 = this->f0x58_f32;
        local_e0 = as_u32(v43);
        local_e4 = (uint128_t)as_u32(v43) ^ u128(0x8000000080000000, 0x8000000080000000);
        local_d4 = !(v43 >= 3.4028235e38f) ? 1 : v42;
        v44 = (struct s_141896840_38 *)this->f0x40_64;
        local_ec = as_u32(v17) ^ 0x80000000;
        v30 = sub_1418604a0(*(uint32_u *)(v44->f0x5d0_64 + 336), local_128) /* likely */;
        this->f0x170_32 = v30;
        if ((uint32_t)v30 == 0) {
            v45 = this->f0x40_64 + 1216;
            v46 = *(uint64_u *)v45 + 6984;
            *(uint32_u *)v46 = *(uint32_u *)v46 + 1;
            v47 = *(uint32_u *)v46;
            v48 = *(uint64_u *)v45 + 6988;
            v49 = *(uint32_u *)v48;
            *(uint32_u *)v48 = v47 < v49 ? v49 : v47;
            v30 = (uint32_t)v49;
        }
    }
    return v30;
}
