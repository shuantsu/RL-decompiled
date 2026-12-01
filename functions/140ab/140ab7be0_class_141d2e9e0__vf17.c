/* class_141d2e9e0::vf17 @ 0x140ab7be0
 * name: class_141d2e9e0::vf17 (vtable); C name class_141d2e9e0__vf17
 * 2602 bytes, 37 blocks, 514 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab7d34 sub_140afb5d0
 *   0x140ab7f12 (indirect)
 *   0x140ab84aa fmodf (import)
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * class: class_141d2e9e0 (slot 17, overrides class_141d30380::vf17) [likely]
 * vtable slots:
 *   slot 17 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 * interface:
 *   signature: void class_141d2e9e0__vf17(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d2e9e0::vf7 at 0x140ab77af, through class_141d2e9e0::vf17
 * virtual caller (likely): class_141d30380::vf7 at 0x140acd5d5, through class_141d30380::vf17
 */
struct class_141d2e9e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x28_32, f0x58_64, f0x60_64, f0x120_32, f0x124_32, f0x144_32, f0x144_64, f0x148_32, f0x14c_32, f0x150_32, f0x150_64, f0x154_32, f0x154_64, f0x158_32, f0x15c_8, … (19 in all) */

struct s_140ab7be0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140ab7be0_34 * */
    uint8_t _pad_0x98[104];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[132];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[164];
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
    uint8_t _pad_0x248[24];
    uint64_t f0x260_64; /* struct s_140ab7be0_33 * */
    uint8_t _pad_0x268[104];
    uint32_t f0x2d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab7be0_32) == 724, "");

struct s_140ab7be0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab7be0_33) == 165, "");

struct s_140ab7be0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab7be0_34) == 184, "");

struct s_140ab7be0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[16];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab7be0_35) == 40, "");

// 0x140ab7be0 class_141d2e9e0__vf17 (2602 bytes)
// likely: that there is no result (heuristic)
void class_141d2e9e0__vf17(struct class_141d2e9e0 *this, uint128_t a2)
{
    struct s_140ab7be0_32 *v1, *v9;
    uint32_t v2, v5, v6, v7, v22, v31, v52, v65, v79, v96, v108;
    uint128_t v3, v30, v102, v106, v109, v110, v111, v112;
    struct s_140ab7be0_33 *v4;
    void *v8, *v18, *v19, *v20, *v21, *v23, *v26;
    float v10, v12, v13, v14, v15, v24, v25, v27, v28, v29, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v53, v54, v55, v56, v57, v59, v60, v61,
        v62, v63, v64, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v97, v98, v99, v100, v101, v104,
        v105, v107;
    struct s_140ab7be0_34 *v11;
    int32_t v16, v103;
    uint64_t v17;
    struct s_140ab7be0_35 *v58;
    uint32_t local_198;
    uint32_t local_194;
    uint8_t local_190[8];
    uint32_t local_188;
    uint8_t local_180[8];
    uint32_t local_178;
    uint32_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_ec[4];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    v1 = (struct s_140ab7be0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x2d0_32 & 0x2200) != 0) {
        v2 = 0;
        v3 = 0x3f800000;
    } else {
        v4 = (struct s_140ab7be0_33 *)v1->f0x260_64;
        if (v4 == NULL) {
            v2 = 0;
            v3 = 0x3f800000;
        } else if ((v4->f0xa4_8 & 8) != 0) {
            v2 = 0;
            v3 = 0x3f800000;
        } else {
            this->f0x150_64 = 0;
            this->f0x158_32 = 0;
            this->f0x144_64 = this->f0x150_64;
            this->f0x14c_32 = 0;
            this->f0x15c_8 = 0;
            v5 = v1->f0x104_32;
            v6 = v1->f0x108_32;
            this->f0x150_32 = v1->f0x100_32;
            this->f0x154_32 = v5;
            this->f0x158_32 = v6;
            v7 = this->f0x158_32;
            this->f0x144_64 = this->f0x150_64;
            this->f0x14c_32 = v7;
            this->f0x15c_8 = 1;
            v2 = 1;
            v3 = 0x3f800000;
        }
    }
    v8 = (void *)this->f0x1c8_64;
    shadow_3 = v2;
    *(uint64_u *)local_190 = 0;
    local_188 = 0;
    *(uint64_u *)local_180 = 0;
    local_178 = 0;
    if (v8 != NULL) {
        sub_140afb5d0(v8, local_190, local_180);
    }
    v9 = (struct s_140ab7be0_32 *)this->f0x10_64;
    v10 = v9->f0x238_f32;
    v11 = (struct s_140ab7be0_34 *)v9->f0x90_64;
    v12 = v10 * v9->f0x23c_f32;
    v13 = v10 * v9->f0x240_f32;
    v14 = v10 * v9->f0x244_f32;
    local_194 = as_u32(v12);
    shadow_2 = as_u32(v13);
    shadow_0 = as_u32(v14);
    if (v11 != NULL && (v9->f0x190_32 & 0x1000000) == 0) {
        v15 = v11->f0xa8_f32;
        v12 = v15 * v11->f0xac_f32 * v12;
        v13 = v15 * v11->f0xb0_f32 * v13;
        v14 = v15 * v11->f0xb4_f32 * v14;
        local_194 = as_u32(v12);
        shadow_2 = as_u32(v13);
        shadow_0 = as_u32(v14);
    }
    v16 = this->f0x124_32;
    local_198 = 0;
    if (v16 >= 1) {
        local_160 = 0;
        v17 = 0;
        do {
            v18 = (void *)this->f0x1b0_64;
            v19 = (void *)((int32_t)(*(uint16_u *)(v17 + this->f0x60_64) * this->f0x120_32) + this->f0x58_64);
            local_170 = this->f0x28_32;
            local_168 = 0;
            local_118 = 0;
            local_120 = 0;
            local_128 = 0;
            local_130 = 0;
            local_138 = 0;
            local_140 = 0;
            local_148 = 0;
            local_150 = 0;
            local_158 = 0;
            VCALL(v18, 114)(v18, this, v19, &local_170, &local_168, &local_118, &local_120, &local_128, &local_130, &local_138, &local_140, &local_148, &local_150, &local_158) /* likely */;
            v20 = v19 + 16;
            v21 = v19 + 24;
            v22 = *(uint32_u *)v21;
            *(uint64_u *)v19 = *(uint64_u *)v20;
            *(uint32_u *)(v19 + 8) = v22;
            v23 = v19 + 20;
            v24 = as_f32((uint32_t)a2) * *(float_u *)(v19 + 56) + *(float_u *)v21;
            v25 = as_f32((uint32_t)a2) * *(float_u *)(v19 + 48) + *(float_u *)v20;
            *(float_u *)v23 = as_f32((uint32_t)a2) * *(float_u *)(v19 + 52) + *(float_u *)v23;
            *(float_u *)v21 = v24;
            *(float_u *)v20 = v25;
            v26 = v19 + 44;
            *(float_u *)v26 = as_f32((uint32_t)a2) * *(float_u *)(v19 + 76) + *(float_u *)v26;
            v27 = v12 * *(float_u *)(v19 + 80);
            v28 = v13 * *(float_u *)(v19 + 84);
            v29 = v14 * *(float_u *)(v19 + 88);
            if (v2 == 0) {
                v30 = insert128(a2, as_u32(v25), 0, 32);
                goto continue_b30;
            }
            if (this->f0x15c_8 == 0) {
                this->f0x150_64 = *(uint64_u *)v20;
                v31 = *(uint32_u *)v21;
                this->f0x158_32 = v31;
                this->f0x144_64 = this->f0x150_64;
                this->f0x14c_32 = v31;
                this->f0x15c_8 = 1;
            } else {
                v32 = this->f0x150_f32;
                this->f0x144_f32 = f32_min_x86(this->f0x144_f32, v25);
                this->f0x148_f32 = f32_min_x86(this->f0x148_f32, *(float_u *)v23);
                this->f0x14c_f32 = f32_min_x86(this->f0x14c_f32, *(float_u *)v21);
                v33 = this->f0x154_f32;
                this->f0x150_f32 = f32_max_x86(v32, *(float_u *)v20);
                v34 = this->f0x158_f32;
                this->f0x154_f32 = f32_max_x86(v33, *(float_u *)v23);
                this->f0x158_f32 = f32_max_x86(v34, *(float_u *)v21);
            }
            v35 = *(float_u *)local_190;
            v36 = *(float_u *)&local_190[4];
            v37 = v35 + *(float_u *)v20;
            v38 = as_f32(local_188);
            v39 = v36 + *(float_u *)v23;
            v40 = v38 + *(float_u *)v21;
            v41 = f32_min_x86(this->f0x148_f32, v39);
            this->f0x144_f32 = f32_min_x86(this->f0x144_f32, v37);
            v42 = this->f0x14c_f32;
            this->f0x148_f32 = v41;
            v43 = f32_max_x86(this->f0x150_f32, v37);
            v44 = as_f32(local_178);
            this->f0x14c_f32 = f32_min_x86(v42, v40);
            v45 = this->f0x154_f32;
            this->f0x150_f32 = v43;
            v46 = *(float_u *)local_180;
            v47 = f32_max_x86(this->f0x158_f32, v40);
            v48 = *(float_u *)&local_180[4];
            this->f0x154_f32 = f32_max_x86(v45, v39);
            this->f0x158_f32 = v47;
            v49 = v46 + *(float_u *)v20;
            v50 = v48 + *(float_u *)v23;
            v51 = v44 + *(float_u *)v21;
            if (this->f0x15c_8 == 0) {
                this->f0x150_f32 = v49;
                this->f0x154_f32 = v50;
                this->f0x158_f32 = v51;
                v52 = this->f0x158_32;
                this->f0x144_64 = this->f0x150_64;
                this->f0x14c_32 = v52;
                this->f0x15c_8 = 1;
            } else {
                v53 = f32_min_x86(this->f0x148_f32, v50);
                this->f0x144_f32 = f32_min_x86(this->f0x144_f32, v49);
                v54 = this->f0x14c_f32;
                this->f0x148_f32 = v53;
                v55 = f32_max_x86(this->f0x150_f32, v49);
                this->f0x14c_f32 = f32_min_x86(v54, v51);
                v56 = this->f0x154_f32;
                this->f0x150_f32 = v55;
                v57 = f32_max_x86(this->f0x158_f32, v51);
                this->f0x154_f32 = f32_max_x86(v56, v50);
                this->f0x158_f32 = v57;
            }
            v58 = (struct s_140ab7be0_35 *)local_168;
            v59 = this->f0x150_f32;
            this->f0x144_f32 = f32_min_x86(this->f0x144_f32, v58->f0x0_f32);
            this->f0x148_f32 = f32_min_x86(this->f0x148_f32, v58->f0x4_f32);
            this->f0x14c_f32 = f32_min_x86(this->f0x14c_f32, v58->f0x8_f32);
            v60 = this->f0x154_f32;
            this->f0x150_f32 = f32_max_x86(v59, v58->f0x0_f32);
            v61 = this->f0x158_f32;
            this->f0x154_f32 = f32_max_x86(v60, v58->f0x4_f32);
            this->f0x158_f32 = f32_max_x86(v61, v58->f0x8_f32);
            v62 = v35 + v58->f0x0_f32;
            v63 = v36 + v58->f0x4_f32;
            v64 = v38 + v58->f0x8_f32;
            if (this->f0x15c_8 == 0) {
                this->f0x150_f32 = v62;
                this->f0x154_f32 = v63;
                this->f0x158_f32 = v64;
                v65 = this->f0x158_32;
                this->f0x144_64 = this->f0x150_64;
                this->f0x14c_32 = v65;
                this->f0x15c_8 = 1;
            } else {
                v66 = f32_min_x86(this->f0x148_f32, v63);
                this->f0x144_f32 = f32_min_x86(this->f0x144_f32, v62);
                v67 = this->f0x14c_f32;
                this->f0x148_f32 = v66;
                v68 = f32_max_x86(this->f0x150_f32, v62);
                this->f0x14c_f32 = f32_min_x86(v67, v64);
                v69 = this->f0x154_f32;
                this->f0x150_f32 = v68;
                v70 = f32_max_x86(this->f0x158_f32, v64);
                this->f0x154_f32 = f32_max_x86(v69, v63);
                this->f0x158_f32 = v70;
            }
            v71 = v48 + v58->f0x4_f32;
            v72 = v46 + v58->f0x0_f32;
            v73 = v44 + v58->f0x8_f32;
            v74 = f32_min_x86(this->f0x144_f32, v72);
            this->f0x148_f32 = f32_min_x86(this->f0x148_f32, v71);
            v75 = this->f0x150_f32;
            this->f0x144_f32 = v74;
            v76 = f32_min_x86(this->f0x14c_f32, v73);
            this->f0x150_f32 = f32_max_x86(v75, v72);
            v77 = this->f0x158_f32;
            this->f0x14c_f32 = v76;
            v78 = f32_max_x86(this->f0x154_f32, v71);
            this->f0x158_f32 = f32_max_x86(v77, v73);
            this->f0x154_f32 = v78;
            if (this->f0x15c_8 == 0) {
                this->f0x150_64 = v58->f0x1c_64;
                v79 = v58->f0x24_32;
                this->f0x158_32 = v79;
                this->f0x144_64 = this->f0x150_64;
                this->f0x14c_32 = v79;
                this->f0x15c_8 = 1;
            } else {
                v80 = this->f0x148_f32;
                this->f0x144_f32 = f32_min_x86(this->f0x144_f32, v58->f0x1c_f32);
                v81 = this->f0x14c_f32;
                this->f0x148_f32 = f32_min_x86(v80, v58->f0x20_f32);
                v82 = this->f0x150_f32;
                this->f0x14c_f32 = f32_min_x86(v81, v58->f0x24_f32);
                v83 = this->f0x154_f32;
                this->f0x150_f32 = f32_max_x86(v82, v58->f0x1c_f32);
                v84 = this->f0x158_f32;
                this->f0x154_f32 = f32_max_x86(v83, v58->f0x20_f32);
                this->f0x158_f32 = f32_max_x86(v84, v58->f0x24_f32);
            }
            v85 = v36 + v58->f0x20_f32;
            v86 = v38 + v58->f0x24_f32;
            v87 = v35 + v58->f0x1c_f32;
            v88 = f32_min_x86(this->f0x144_f32, v87);
            this->f0x148_f32 = f32_min_x86(this->f0x148_f32, v85);
            v89 = this->f0x150_f32;
            this->f0x144_f32 = v88;
            v90 = f32_min_x86(this->f0x14c_f32, v86);
            this->f0x150_f32 = f32_max_x86(v89, v87);
            v91 = this->f0x158_f32;
            this->f0x14c_f32 = v90;
            v13 = as_f32(shadow_2);
            v92 = f32_max_x86(this->f0x154_f32, v85);
            v14 = as_f32(shadow_0);
            this->f0x158_f32 = f32_max_x86(v91, v86);
            this->f0x154_f32 = v92;
            v93 = v46 + v58->f0x1c_f32;
            v94 = v48 + v58->f0x20_f32;
            v95 = v44 + v58->f0x24_f32;
            v2 = shadow_3;
            if (this->f0x15c_8 == 0) {
                this->f0x150_f32 = v93;
                this->f0x154_f32 = v94;
                this->f0x158_f32 = v95;
                v96 = this->f0x158_32;
                this->f0x144_64 = this->f0x150_64;
                this->f0x14c_32 = v96;
                this->f0x15c_8 = 1;
            } else {
                v97 = f32_min_x86(this->f0x148_f32, v94);
                this->f0x144_f32 = f32_min_x86(this->f0x144_f32, v93);
                v98 = this->f0x14c_f32;
                this->f0x148_f32 = v97;
                v99 = f32_max_x86(this->f0x150_f32, v93);
                this->f0x14c_f32 = f32_min_x86(v98, v95);
                v100 = this->f0x154_f32;
                this->f0x150_f32 = v99;
                v101 = f32_max_x86(this->f0x158_f32, v95);
                this->f0x154_f32 = f32_max_x86(v100, v94);
                this->f0x158_f32 = v101;
            }
            v30 = (uint128_t)as_u32(v94);
            a2 = shadow_1;
        continue_b30:
            v102 = fmodf(*(uint32_u *)v26, 6.2831855f, v30) /* likely */;
            v103 = local_198 + 1;
            v17 = local_160 + 2;
            *(uint32_u *)v26 = v102;
            local_198 = v103;
            local_160 = v17;
            v3 = insert128(v3, as_u32(f32_max_x86(as_f32((uint32_t)v3), f32_max_x86(f32_max_x86(as_f32(as_u32(v27) & 0x7fffffff), as_f32(as_u32(v28) & 0x7fffffff)), as_f32(as_u32(v29) & 0x7fffffff)))), 0, 32);
            v12 = as_f32(local_194);
        } while (v103 < (int32_t)this->f0x124_32);
    }
    if (v2 != 0) {
        v104 = this->f0x144_f32 - as_f32((uint32_t)v3);
        v105 = this->f0x148_f32 - as_f32((uint32_t)v3);
        v106 = insert128(v3, as_u32(as_f32((uint32_t)v3) + this->f0x154_f32), 0, 32);
        v107 = this->f0x14c_f32 - as_f32((uint32_t)v3);
        *(uint8_t *)local_ec = 1;
        v108 = *(uint32_u *)local_ec;
        v109 = insert128((uint128_t)(((uint64_t)as_u32(v104) << 32) | 0), as_u32(v105), 0, 32);
        v110 = insert128(v_shuffle32x4(v109, v109, 2, 1, 4, 7), as_u32(v107), 0, 32);
        v111 = insert128(v_shuffle32x4(v110, v110, 3, 1, 6, 4), as_u32(as_f32((uint32_t)v3) + this->f0x150_f32), 0, 32);
        v112 = v_shuffle32x4(v106, insert128(v3, as_u32(as_f32((uint32_t)v3) + this->f0x158_f32), 0, 32), 0, 4, 1, 5);
        *(uint128_u *)&this->f0x144_32 = v_shuffle32x4(v111, v111, 1, 2, 7, 4);
        this->f0x154_64 = v112;
        this->f0x15c_32 = v108;
    }
    return;
}
