/* class_141d39798::vf17 @ 0x140af01a0
 * name: class_141d39798::vf17 (vtable); C name class_141d39798__vf17
 * 1598 bytes, 28 blocks, 293 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af05ef fmodf (import)
 *   0x140af0767 sub_14038bc00
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141d39798 (slot 17, overrides class_141d30380::vf17; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 17 of 0x141d39798 vtable_141d39798 [code]
 *   slot 17 of 0x141d39978 vtable_141d39978 [code]
 *   slot 17 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: void class_141d39798__vf17(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r8, r9); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30380::vf7 at 0x140acd5d5, through class_141d30380::vf17
 * virtual caller (likely): class_141d39798::vf7 at 0x140aea3be, through class_141d39798::vf17
 */
struct class_141d39798; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x58_64, f0x60_64, f0x120_32, f0x124_32, f0x144_32, f0x144_64, f0x148_32, f0x14c_32, f0x150_32, f0x150_64, f0x154_32, f0x154_64, f0x158_32, f0x15c_8, … (17 in all) */

struct s_140af01a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140af01a0_37 * */
    uint8_t _pad_0x98[56];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[132];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[164];
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
    uint8_t _pad_0x248[24];
    uint64_t f0x260_64; /* struct s_140af01a0_33 * */
    uint8_t _pad_0x268[104];
    uint32_t f0x2d0_32;
    uint8_t _pad_0x2d4[228];
    union { uint32_t f0x3b8_32; float f0x3b8_f32; };
    union { uint32_t f0x3bc_32; float f0x3bc_f32; };
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af01a0_32) == 964, "");

struct s_140af01a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af01a0_33) == 165, "");

struct s_140af01a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af01a0_34) == 128, "");

struct s_140af01a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140af01a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af01a0_35) == 112, "");

struct s_140af01a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af01a0_36) == 129, "");

struct s_140af01a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af01a0_37) == 184, "");

struct s_140af01a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af01a0_38) == 28, "");

// 0x140af01a0 class_141d39798__vf17 (1598 bytes)
// likely: that there is no result (heuristic)
void class_141d39798__vf17(struct class_141d39798 *this, float a2)
{
    struct s_140af01a0_32 *v1, *v27;
    uint32_t v2, v5, v6, v7, v8, v47;
    struct s_140af01a0_35 *v3;
    struct s_140af01a0_33 *v4;
    float v9, v10, v11, v12, v16, v17, v18, v22, v24, v25, v26, v29, v30, v31, v33, v34, v35, v36, v37,
        v38, v40, v41, v42, v44, v46, v49, v53, v54, v55, v56, v57, v58, v59, v60, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72;
    uint128_t v13, v14, v21, v23, v51, v52, v61;
    struct s_140af01a0_37 *v15;
    int32_t v19, v28;
    int64_t v20;
    uint64_t v32, v62;
    void *v39, *v43, *v45, *v48;
    bool v50;
    struct s_140af01a0_38 *v73;
    uint32_t local_f8;
    uint8_t local_f4[28];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = as_u32(a2);
    v1 = (struct s_140af01a0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x2d0_32 & 0x2200) != 0) {
        v2 = 0;
        v3 = *(ptr_u *)*(uint64_u *)(this->f0x8_64 + 120);
    } else {
        v4 = (struct s_140af01a0_33 *)v1->f0x260_64;
        if (v4 == NULL) {
            v2 = 0;
            v3 = *(ptr_u *)*(uint64_u *)(this->f0x8_64 + 120);
        } else if ((v4->f0xa4_8 & 8) != 0) {
            v2 = 0;
            v3 = *(ptr_u *)*(uint64_u *)(this->f0x8_64 + 120);
        } else {
            v3 = *(ptr_u *)*(uint64_u *)(this->f0x8_64 + 120);
            if ((*(uint8_t *)(v3->f0x68_64 + 128) & 4) != 0) {
                this->f0x150_64 = 0;
                this->f0x158_32 = 0;
                this->f0x144_64 = 0;
                this->f0x14c_32 = 0;
                v2 = 1;
            } else {
                v5 = v1->f0x100_32;
                v6 = v1->f0x104_32;
                v7 = v1->f0x108_32;
                this->f0x150_32 = v5;
                this->f0x154_32 = v6;
                this->f0x158_32 = v7;
                this->f0x144_32 = v5;
                this->f0x148_32 = v6;
                this->f0x14c_32 = v7;
                v2 = 1;
            }
        }
    }
    this->f0x15c_8 = 1;
    v8 = v1->f0x190_32 & 0x1000000;
    v9 = v1->f0x238_f32;
    v10 = v9 * v1->f0x23c_f32;
    v11 = v9 * v1->f0x240_f32;
    v12 = v9 * v1->f0x244_f32;
    shadow_0 = as_u32(v10);
    shadow_3 = as_u32(v11);
    shadow_2 = as_u32(v12);
    if (v8 != 0) {
        v13 = (uint128_t)as_u32(v10);
        v14 = (uint128_t)as_u32(v11);
    } else {
        v15 = (struct s_140af01a0_37 *)v1->f0x90_64;
        if (v15 == NULL) {
            v13 = (uint128_t)as_u32(v10);
            v14 = (uint128_t)as_u32(v11);
        } else {
            v16 = v15->f0xa8_f32;
            v17 = v16 * v15->f0xac_f32 * v10;
            v18 = v16 * v15->f0xb0_f32 * v11;
            v12 = v16 * v15->f0xb4_f32 * v12;
            shadow_0 = as_u32(v17);
            shadow_3 = as_u32(v18);
            shadow_2 = as_u32(v12);
            v13 = (uint128_t)as_u32(v17);
            v14 = (uint128_t)as_u32(v18);
        }
    }
    v19 = this->f0x124_32;
    if (v19 < 1) {
        if (v2 == 0) {
            return;
        }
    } else {
        v20 = 0;
        v21 = 0x7f7fffff;
        v22 = -3.4028235e38f;
        v23 = 0x7f7fffff;
        v24 = -3.4028235e38f;
        v25 = 3.4028235e38f;
        v26 = -3.4028235e38f;
        do {
            v27 = (struct s_140af01a0_32 *)this->f0x10_64;
            v28 = *(uint16_u *)(this->f0x60_64 + (v20 << 1)) * this->f0x120_32;
            v29 = v27->f0x3b8_f32;
            v30 = v27->f0x3bc_f32;
            v31 = v27->f0x3c0_f32;
            v32 = v28 + this->f0x58_64;
            v33 = as_f32((uint32_t)v13) * *(float_u *)(v32 + 80);
            v34 = as_f32((uint32_t)v14) * *(float_u *)(v32 + 84);
            v35 = v12 * *(float_u *)(v32 + 88);
            v36 = v29 * v27->f0xd0_f32;
            v37 = v31 * v27->f0xf0_f32;
            v38 = as_f32(shadow_1);
            v39 = (void *)(v32 + 20);
            v40 = (v30 * v27->f0xe4_f32 + v29 * v27->f0xd4_f32 + v31 * v27->f0xf4_f32 + v27->f0x104_f32 * 0.0f + *(float_u *)(v32 + 52)) * v38 + *(float_u *)v39;
            v41 = (v30 * v27->f0xe8_f32 + v29 * v27->f0xd8_f32 + v31 * v27->f0xf8_f32 + v27->f0x108_f32 * 0.0f + *(float_u *)(v32 + 56)) * v38;
            v42 = (v30 * v27->f0xe0_f32 + v36 + v37 + v27->f0x100_f32 * 0.0f + *(float_u *)(v32 + 48)) * v38;
            *(float_u *)v39 = v40;
            v43 = (void *)(v32 + 24);
            v44 = v41 + *(float_u *)v43;
            v45 = (void *)(v32 + 16);
            v46 = v42 + *(float_u *)v45;
            *(float_u *)v43 = v44;
            *(float_u *)v45 = v46;
            v47 = *(uint32_u *)v43;
            v48 = (void *)(v32 + 44);
            v49 = v38 * *(float_u *)(v32 + 76) + *(float_u *)v48;
            local_f8 = as_u32(v49);
            *(uint64_u *)v32 = *(uint64_u *)v45;
            *(uint32_u *)(v32 + 8) = v47;
            v50 = v2 == 0;
            if (v50) {
                v51 = (uint128_t)as_u32(v36);
                v52 = (uint128_t)as_u32(v37);
            } else {
                v53 = v46 - v33;
                v54 = v40 - v34;
                v55 = v44 - v35;
                v56 = v33 + v46;
                v57 = v34 + v40;
                v58 = v35 + v44;
                v59 = f32_max_x86(v54, v24);
                v60 = f32_max_x86(v55, v26);
                v51 = (uint128_t)as_u32(v59);
                v52 = (uint128_t)as_u32(v60);
                v21 = insert128(v13, as_u32(f32_min_x86(v56, f32_min_x86(v53, as_f32((uint32_t)v21)))), 0, 32);
                v22 = f32_max_x86(v56, f32_max_x86(v53, v22));
                v23 = insert128(v14, as_u32(f32_min_x86(v57, f32_min_x86(v54, as_f32((uint32_t)v23)))), 0, 32);
                v24 = f32_max_x86(v57, v59);
                v25 = f32_min_x86(v58, f32_min_x86(v55, v25));
                v26 = f32_max_x86(v58, v60);
            }
            v61 = fmodf((uint32_t)v28, 6.2831855f, v51, v52, v49) /* likely */;
            v12 = as_f32(shadow_2);
            v20 = v20 + 1;
            v13 = shadow_0;
            v14 = shadow_3;
            *(uint32_u *)v48 = v61;
        } while (v20 < v19);
        if (v50) {
            return;
        }
        if (this->f0x15c_8 == 0) {
            this->f0x15c_8 = 1;
            v62 = v_shuffle32x4(v21, v23, 0, 4, 1, 5);
            this->f0x150_64 = v62;
            this->f0x144_64 = v62;
            this->f0x158_f32 = v25;
            this->f0x14c_f32 = v25;
        } else {
            v63 = f32_min_x86(this->f0x148_f32, as_f32((uint32_t)v23));
            this->f0x144_f32 = f32_min_x86(this->f0x144_f32, as_f32((uint32_t)v21));
            v64 = this->f0x14c_f32;
            this->f0x148_f32 = v63;
            v65 = f32_max_x86(this->f0x150_f32, as_f32((uint32_t)v21));
            this->f0x14c_f32 = f32_min_x86(v64, v25);
            v66 = this->f0x154_f32;
            this->f0x150_f32 = v65;
            v67 = f32_max_x86(this->f0x158_f32, v25);
            this->f0x154_f32 = f32_max_x86(v66, as_f32((uint32_t)v23));
            this->f0x158_f32 = v67;
        }
        v68 = f32_min_x86(this->f0x148_f32, v24);
        this->f0x144_f32 = f32_min_x86(this->f0x144_f32, v22);
        v69 = this->f0x14c_f32;
        this->f0x148_f32 = v68;
        v70 = f32_max_x86(this->f0x150_f32, v22);
        this->f0x14c_f32 = f32_min_x86(v69, v26);
        v71 = this->f0x154_f32;
        this->f0x150_f32 = v70;
        v72 = f32_max_x86(this->f0x158_f32, v26);
        this->f0x154_f32 = f32_max_x86(v71, v24);
        this->f0x158_f32 = v72;
    }
    if ((*(uint8_t *)(v3->f0x68_64 + 128) & 4) != 0) {
        v73 = (struct s_140af01a0_38 *)sub_14038bc00((void *)this + 324, local_f4, this->f0x10_64 + 208);
        *(uint128_u *)&this->f0x144_32 = *(uint128_u *)v73;
        this->f0x154_64 = v73->f0x10_64;
        this->f0x15c_32 = v73->f0x18_32;
    }
    return;
}
