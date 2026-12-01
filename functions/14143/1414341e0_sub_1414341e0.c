/* sub_1414341e0 @ 0x1414341e0
 * 2721 bytes, 100 blocks, 601 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414343ad sub_141434150
 *   0x1414343d4 sub_141434150
 *   0x141434464 sub_141434150
 *   0x141434491 sub_141434150
 *   0x1414344b8 sub_141434150
 *   0x1414344e0 sub_1414340e0
 *   0x1414344f8 sub_1414340e0
 *   0x141434516 sub_1414340e0
 *   0x14143452c sub_1414340e0
 *   0x141434546 sub_1414340e0
 *   0x14143455e sub_1414340e0
 *   0x1414345af sub_141434150
 *   0x1414345e0 sub_141434150
 *   0x141434688 sub_141434150
 *   0x1414346de sub_141434150
 *   0x141434703 sub_1414340e0
 *   0x141434721 sub_1414340e0
 *   0x141434735 sub_1414340e0
 *   0x14143489c sub_141434150
 *   0x1414348c4 sub_141434150
 *   0x141434955 sub_141434150
 *   0x141434982 sub_141434150
 *   0x1414349a9 sub_141434150
 *   0x1414349d1 sub_1414340e0
 *   0x1414349e9 sub_1414340e0
 *   0x141434a07 sub_1414340e0
 *   0x141434a1d sub_1414340e0
 *   0x141434a37 sub_1414340e0
 *   0x141434a4f sub_1414340e0
 *   0x141434aa0 sub_141434150
 *   0x141434ad1 sub_141434150
 *   0x141434b79 sub_141434150
 *   0x141434bcf sub_141434150
 *   0x141434bf4 sub_1414340e0
 *   0x141434c12 sub_1414340e0
 *   0x141434c26 sub_1414340e0
 * structure: 39 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * class: class_1420149d8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1414341e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414341e0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[16];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[16];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[24];
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    uint8_t _pad_0xa0[24];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint8_t _pad_0xd0[7];
    uint8_t f0xd7_8;
    uint8_t _pad_0xd8[1];
    uint8_t f0xd9_8;
    uint8_t f0xda_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414341e0_3) == 219, "");

struct s_1414341e0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[8];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t f0x34_8;
    uint8_t f0x35_8;
    uint8_t f0x36_8;
    uint8_t f0x37_8;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414341e0_2) == 57, "");

struct s_1414341e0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414341e0_1) == 8, "");

struct class_1420149d8; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x1c_32, f0x30_32, f0xb8_32, f0xbc_32, f0xc0_32, f0xc4_32 */

// 0x1414341e0 sub_1414341e0 (2721 bytes)
// likely: that there is no result (heuristic)
void sub_1414341e0(struct class_1420149d8 *this, struct s_1414341e0_1 *a2, struct s_1414341e0_2 *a3, struct s_1414341e0_3 *a4, uint32_t a5)
{
    uint32_t v1, v17, v28, v31, v32, v41, v59, v70, v73, v74, v83;
    uint8_t v2;
    bool v3, v10, v45, v52;
    uint128_t v4, v5, v8, v9, v11, v37, v38, v46, v47, v50, v51, v53, v79, v80;
    float v6, v7, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29, v30, v39,
        v40, v42, v43, v48, v49, v55, v56, v57, v58, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v71, v72, v81, v82, v84, v85;
    uint64_t v12, v33, v34, v35, v44, v54, v75, v76, v77, v86;
    uint16_t v36, v78;
    uint32_t local_b8;

    v1 = a5;
    v2 = a4->f0xda_8 | a4->f0xd9_8;
    if (a4->f0xd7_8 == 0) {
        v3 = v2 == 0;
        if (v3) {
            v4 = a4->f0x88_32;
            v5 = a4->f0x8c_32;
        } else {
            v4 = (uint128_t)as_u32(a2->f0x0_f32 - a4->f0x8_f32);
            v5 = (uint128_t)as_u32(a2->f0x4_f32 - a4->f0xc_f32);
        }
        v6 = a2->f0x0_f32;
        v7 = a2->f0x4_f32;
        v8 = insert128(v4, as_u32((as_f32((uint32_t)v4) - v6) * a3->f0x1c_f32 + v6), 0, 32);
        v9 = insert128(v5, as_u32((as_f32((uint32_t)v5) - v7) * a3->f0x1c_f32 + v7), 0, 32);
        v10 = v1 != 0;
        if (v10) {
            v11 = (uint128_t)as_u32(v6 + a4->f0x30_f32);
            v12 = sub_141434150(this, v11, v7 + a4->f0x34_f32, (uint16_t)this->f0x1c_32, 1);
            v13 = a4->f0x6c_f32;
            v14 = a4->f0x9c_f32 - v13;
            if (f32_unordered(v14, 0.0f) || f32_lessgreater(v14, 0.0f)) {
                v15 = v14;
            } else {
                v15 = 1.0f;
            }
            v16 = (a4->f0x68_f32 + a3->f0x10_f32 - a3->f0x4_f32 - v13) / v15;
            v17 = v12;
            v18 = 0.0f;
        } else {
            v19 = a4->f0x68_f32;
            v20 = a4->f0xcc_f32 - v19;
            if (!f32_unordered(v20, 0.0f) && !f32_lessgreater(v20, 0.0f)) {
                v20 = 1.0f;
            }
            v21 = a3->f0x30_f32;
            v22 = a3->f0x28_f32;
            v18 = (f32_min_x86(v20, v21 - v19 - a3->f0x10_f32 + a3->f0x4_f32) + (v22 - v19)) / (v20 + v20);
            v23 = a4->f0x6c_f32;
            v24 = a4->f0x9c_f32 - v23;
            if (f32_unordered(v24, 0.0f) || f32_lessgreater(v24, 0.0f)) {
                v25 = v24;
            } else {
                v25 = 1.0f;
            }
            v26 = v6 + a4->f0x30_f32;
            v27 = v7 + a4->f0x34_f32;
            v16 = (v22 - v23 + a3->f0x10_f32 - a3->f0x4_f32 + (v21 - v23)) / (v25 + v25);
            v17 = (uint32_t)sub_141434150(this, (a4->f0xc0_f32 - v26) * v18 + v26, (a4->f0xc4_f32 - v27) * v18 + v27, (uint16_t)this->f0x1c_32, 1);
        }
        if (a3->f0x37_8 == 0) {
            local_b8 = v17;
            v28 = v17;
        } else {
            v29 = a4->f0x38_f32 + a2->f0x0_f32;
            v30 = a4->f0x3c_f32 + a2->f0x4_f32;
            v28 = (uint32_t)sub_141434150(this, (a4->f0x90_f32 - v29) * v16 + v29, (a4->f0x94_f32 - v30) * v16 + v30, (uint16_t)this->f0x1c_32, 0);
            local_b8 = v28;
        }
        if (a3->f0x38_8 == 0) {
            v31 = v17;
        } else {
            v31 = (uint32_t)sub_141434150(this, v8, v9, (uint16_t)this->f0x18_32, 1);
        }
        if (a3->f0x36_8 == 0) {
            v32 = v31;
        } else {
            v32 = (uint32_t)sub_141434150(this, v4, v5, (uint16_t)this->f0x18_32, 0);
        }
        if (a3->f0x34_8 != 0 || a3->f0x35_8 != 0) {
            v33 = v31;
            sub_1414340e0(this, this->f0xbc_32, v17, v33);
            sub_1414340e0(this, this->f0xbc_32, v33, this->f0xb8_32);
        }
        if (a3->f0x37_8 != 0) {
            v34 = v17;
            sub_1414340e0(this, this->f0xc4_32, v34, this->f0xbc_32);
            sub_1414340e0(this, this->f0xc4_32, v28, v34);
        }
        if (a3->f0x36_8 != 0) {
            v35 = v32;
            sub_1414340e0(this, this->f0xb8_32, v31, v35);
            sub_1414340e0(this, this->f0xb8_32, v35, this->f0xc0_32);
        }
        this->f0xc4_32 = v28;
        this->f0xb8_32 = v31;
        this->f0xc0_32 = v32;
        this->f0xbc_32 = v17;
        if (!v3) {
            this->f0xb8_32 = (uint32_t)sub_141434150(this, a2->f0x0_f32 - a4->f0x10_f32, a2->f0x4_f32 - a4->f0x14_f32, (uint16_t)this->f0x18_32, 1);
            if (a3->f0x36_8 != 0) {
                v31 = (uint32_t)sub_141434150(this, a2->f0x0_f32 - a4->f0x18_f32, a2->f0x4_f32 - a4->f0x1c_f32, (uint16_t)this->f0x18_32, 0);
            }
            this->f0xc0_32 = v31;
        }
        if (!(a3->f0x10_f32 - a4->f0x6c_f32 > this->f0x30_f32 * 0.25f * 0.25f)) {
            return;
        }
        if (a3->f0x38_8 != 0) {
            v36 = this->f0x1c_32;
            if (v10) {
                v37 = (uint128_t)as_u32(a4->f0x40_f32 + a2->f0x0_f32);
                v38 = (uint128_t)as_u32(a4->f0x44_f32 + a2->f0x4_f32);
            } else {
                v39 = a4->f0x40_f32 + a2->f0x0_f32;
                v40 = a4->f0x44_f32 + a2->f0x4_f32;
                v37 = (uint128_t)as_u32((a4->f0xc0_f32 - v39) * v18 + v39);
                v38 = (uint128_t)as_u32((a4->f0xc4_f32 - v40) * v18 + v40);
            }
            v17 = (uint32_t)sub_141434150(this, v37, v38, v36, 1);
        }
        if (a3->f0x37_8 == 0) {
            v41 = v17;
        } else {
            v42 = a4->f0x48_f32 + a2->f0x0_f32;
            v43 = a4->f0x4c_f32 + a2->f0x4_f32;
            v41 = (uint32_t)sub_141434150(this, (a4->f0x90_f32 - v42) * v16 + v42, (a4->f0x94_f32 - v43) * v16 + v43, (uint16_t)this->f0x1c_32, 0);
        }
        if (a3->f0x35_8 != 0) {
            sub_1414340e0(this, this->f0xb8_32, this->f0xbc_32, v17);
        }
        if (a3->f0x37_8 != 0) {
            v44 = v17;
            sub_1414340e0(this, this->f0xbc_32, this->f0xc4_32, v44);
            sub_1414340e0(this, this->f0xc4_32, v41, v44);
        }
        this->f0xbc_32 = v17;
        this->f0xc4_32 = v41;
    } else {
        v45 = v2 == 0;
        if (v45) {
            v46 = a4->f0x90_32;
            v47 = a4->f0x94_32;
        } else {
            v46 = (uint128_t)as_u32(a4->f0x38_f32 + a2->f0x0_f32);
            v47 = (uint128_t)as_u32(a4->f0x3c_f32 + a2->f0x4_f32);
        }
        v48 = a2->f0x0_f32;
        v49 = a2->f0x4_f32;
        v50 = insert128(v46, as_u32((as_f32((uint32_t)v46) - v48) * a3->f0x20_f32 + v48), 0, 32);
        v51 = insert128(v47, as_u32((as_f32((uint32_t)v47) - v49) * a3->f0x20_f32 + v49), 0, 32);
        v52 = v1 != 0;
        if (v52) {
            v53 = (uint128_t)as_u32(v48 - a4->f0x0_f32);
            v54 = sub_141434150(this, v53, v49 - a4->f0x4_f32, (uint16_t)this->f0x18_32, 1);
            v55 = a4->f0x64_f32;
            v56 = a4->f0x98_f32 - v55;
            if (f32_unordered(v56, 0.0f) || f32_lessgreater(v56, 0.0f)) {
                v57 = v56;
            } else {
                v57 = 1.0f;
            }
            v58 = (a4->f0x60_f32 + a3->f0xc_f32 - a3->f0x0_f32 - v55) / v57;
            v59 = v54;
            v60 = 0.0f;
        } else {
            v61 = a4->f0x60_f32;
            v62 = a4->f0xc8_f32 - v61;
            if (!f32_unordered(v62, 0.0f) && !f32_lessgreater(v62, 0.0f)) {
                v62 = 1.0f;
            }
            v63 = a3->f0x2c_f32;
            v64 = a3->f0x24_f32;
            v60 = (f32_min_x86(v62, v63 - v61 - a3->f0xc_f32 + a3->f0x0_f32) + (v64 - v61)) / (v62 + v62);
            v65 = a4->f0x64_f32;
            v66 = a4->f0x98_f32 - v65;
            if (f32_unordered(v66, 0.0f) || f32_lessgreater(v66, 0.0f)) {
                v67 = v66;
            } else {
                v67 = 1.0f;
            }
            v68 = v48 - a4->f0x0_f32;
            v69 = v49 - a4->f0x4_f32;
            v58 = (v64 - v65 + a3->f0xc_f32 - a3->f0x0_f32 + (v63 - v65)) / (v67 + v67);
            v59 = (uint32_t)sub_141434150(this, (a4->f0xb8_f32 - v68) * v60 + v68, (a4->f0xbc_f32 - v69) * v60 + v69, (uint16_t)this->f0x18_32, 1);
        }
        if (a3->f0x36_8 == 0) {
            local_b8 = v59;
            v70 = v59;
        } else {
            v71 = a2->f0x0_f32 - a4->f0x8_f32;
            v72 = a2->f0x4_f32 - a4->f0xc_f32;
            v70 = (uint32_t)sub_141434150(this, (a4->f0x88_f32 - v71) * v58 + v71, (a4->f0x8c_f32 - v72) * v58 + v72, (uint16_t)this->f0x18_32, 0);
            local_b8 = v70;
        }
        if (a3->f0x38_8 == 0) {
            v73 = v59;
        } else {
            v73 = (uint32_t)sub_141434150(this, v50, v51, (uint16_t)this->f0x1c_32, 1);
        }
        if (a3->f0x37_8 == 0) {
            v74 = v73;
        } else {
            v74 = (uint32_t)sub_141434150(this, v46, v47, (uint16_t)this->f0x1c_32, 0);
        }
        if (a3->f0x34_8 != 0 || a3->f0x35_8 != 0) {
            v75 = v73;
            sub_1414340e0(this, this->f0xb8_32, v75, v59);
            sub_1414340e0(this, this->f0xb8_32, this->f0xbc_32, v75);
        }
        if (a3->f0x36_8 != 0) {
            v76 = v59;
            sub_1414340e0(this, this->f0xc0_32, this->f0xb8_32, v76);
            sub_1414340e0(this, this->f0xc0_32, v76, v70);
        }
        if (a3->f0x37_8 != 0) {
            v77 = v74;
            sub_1414340e0(this, this->f0xbc_32, v77, v73);
            sub_1414340e0(this, this->f0xbc_32, this->f0xc4_32, v77);
        }
        this->f0xc0_32 = v70;
        this->f0xb8_32 = v59;
        this->f0xbc_32 = v73;
        this->f0xc4_32 = v74;
        if (!v45) {
            this->f0xbc_32 = (uint32_t)sub_141434150(this, a4->f0x40_f32 + a2->f0x0_f32, a4->f0x44_f32 + a2->f0x4_f32, (uint16_t)this->f0x1c_32, 1);
            if (a3->f0x37_8 != 0) {
                v73 = (uint32_t)sub_141434150(this, a4->f0x48_f32 + a2->f0x0_f32, a4->f0x4c_f32 + a2->f0x4_f32, (uint16_t)this->f0x1c_32, 0);
            }
            this->f0xc4_32 = v73;
        }
        if (!(a3->f0xc_f32 - a4->f0x64_f32 > this->f0x30_f32 * 0.25f * 0.25f)) {
            return;
        }
        if (a3->f0x38_8 != 0) {
            v78 = this->f0x18_32;
            if (v52) {
                v79 = (uint128_t)as_u32(a2->f0x0_f32 - a4->f0x10_f32);
                v80 = (uint128_t)as_u32(a2->f0x4_f32 - a4->f0x14_f32);
            } else {
                v81 = a2->f0x0_f32 - a4->f0x10_f32;
                v82 = a2->f0x4_f32 - a4->f0x14_f32;
                v79 = (uint128_t)as_u32((a4->f0xb8_f32 - v81) * v60 + v81);
                v80 = (uint128_t)as_u32((a4->f0xbc_f32 - v82) * v60 + v82);
            }
            v59 = (uint32_t)sub_141434150(this, v79, v80, v78, 1);
        }
        if (a3->f0x36_8 == 0) {
            v83 = v59;
        } else {
            v84 = a2->f0x0_f32 - a4->f0x18_f32;
            v85 = a2->f0x4_f32 - a4->f0x1c_f32;
            v83 = (uint32_t)sub_141434150(this, (a4->f0x88_f32 - v84) * v58 + v84, (a4->f0x8c_f32 - v85) * v58 + v85, (uint16_t)this->f0x18_32, 0);
        }
        if (a3->f0x34_8 != 0) {
            sub_1414340e0(this, this->f0xbc_32, v59, this->f0xb8_32);
        }
        if (a3->f0x36_8 != 0) {
            v86 = v59;
            sub_1414340e0(this, this->f0xb8_32, v86, this->f0xc0_32);
            sub_1414340e0(this, this->f0xc0_32, v86, v83);
        }
        this->f0xb8_32 = v59;
        this->f0xc0_32 = v83;
    }
    return;
}
