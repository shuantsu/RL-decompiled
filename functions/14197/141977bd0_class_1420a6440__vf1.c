/* class_1420a6440::vf1 @ 0x141977bd0
 * name: class_1420a6440::vf1 (vtable); C name class_1420a6440__vf1
 * 2122 bytes, 40 blocks, 424 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141977c1b sub_141959b90
 *   0x141978316 sub_141959760
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * class: class_1420a6440 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x1420a6440 vtable_1420a6440 [code]
 * interface:
 *   signature: i32@rax class_1420a6440__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141977bd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141977bd0_1) == 32, "");

struct class_1420a6440; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x28_64, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_32, f0x4c_32, f0x50_32, f0x54_32, f0x58_32, f0x6c_32, … (30 in all) */

struct s_141977bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[84];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[44];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141977bd0_32) == 204, "");

struct s_141977bd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[84];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[44];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141977bd0_33) == 204, "");

struct s_141977bd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[248];
    union { uint32_t f0x168_32; float f0x168_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141977bd0_34) == 364, "");

// 0x141977bd0 class_1420a6440__vf1 (2122 bytes)
// likely: the result (heuristic)
int32_t class_1420a6440__vf1(struct class_1420a6440 *this, struct s_141977bd0_1 *a2, uint64_t a3, void *a4)
{
    uint32_t v1, v51, v52, v53, v57, v61, v65, v66, v67, v70, v75;
    void *v2, *v68;
    uint8_t v3, v4, v47, v74;
    struct s_141977bd0_32 *v5, *v72;
    bool v6, v20;
    float v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v50, v54,
        v55, v56, v58, v59, v60, v62, v63, v64, v71;
    struct s_141977bd0_33 *v19, *v73;
    uint64_t v33, v34, v48;
    struct s_141977bd0_34 *v49;
    uint128_t v69;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;

    if ((uint64_t)a2->f0x8_32 + 144 >= a2->f0xc_32) {
        sub_141959b90(a2, 144);
    }
    v1 = a2->f0x8_32;
    v2 = (void *)(v1 + a2->f0x18_64);
    a2->f0x8_32 = v1 + 144;
    if (!f32_lessgreater(0.0f, this->f0x18_f32)) {
        v3 = 0;
    } else {
        v3 = 16;
    }
    if (!f32_lessgreater(0.0f, this->f0x1c_f32)) {
        v4 = 0;
    } else {
        v4 = 32;
    }
    v5 = (struct s_141977bd0_32 *)this->f0x8_64;
    v6 = v5 == NULL;
    if (v6) {
        v7 = this->f0x34_f32;
        local_d4 = as_u32(v7);
        v8 = this->f0x38_f32;
        local_d0 = as_u32(v8);
        v9 = this->f0x3c_f32;
        local_cc = as_u32(v9);
    } else {
        v10 = v5->f0x90_f32;
        v11 = v5->f0x8c_f32;
        v12 = this->f0x38_f32;
        v13 = this->f0x34_f32;
        v14 = v5->f0x94_f32;
        v15 = this->f0x3c_f32;
        v16 = v11 * v13 + v10 * v12 + v14 * v15;
        v17 = v5->f0x98_f32;
        v18 = (v17 + v17) * v17 - 1.0f;
        v7 = (v10 * v15 - v14 * v12) * v17 * 2.0f + v18 * v13 + v11 * v16 * 2.0f;
        v8 = v10 * v16 * 2.0f + ((v14 * v13 - v11 * v15) * v17 * 2.0f + v18 * v12);
        v9 = v14 * v16 * 2.0f + ((v11 * v12 - v10 * v13) * v17 * 2.0f + v18 * v15);
        local_d4 = as_u32(v7);
        local_d0 = as_u32(v8);
        local_cc = as_u32(v9);
    }
    v19 = (struct s_141977bd0_33 *)this->f0x10_64;
    v20 = v19 == NULL;
    if (v20) {
        v21 = this->f0x50_f32;
        local_c8 = as_u32(v21);
        v22 = this->f0x54_f32;
        local_c4 = as_u32(v22);
        v23 = this->f0x58_f32;
        local_c0 = as_u32(v23);
    } else {
        v24 = v19->f0x94_f32;
        v25 = this->f0x54_f32;
        v26 = this->f0x50_f32;
        v27 = v19->f0x90_f32;
        v28 = v19->f0x8c_f32;
        v29 = this->f0x58_f32;
        v30 = v26 * v28 + v25 * v27 + v29 * v24;
        v31 = v19->f0x98_f32;
        v32 = (v31 + v31) * v31 - 1.0f;
        v21 = v30 * v28 * 2.0f + (v32 * v26 + (v29 * v27 - v25 * v24) * v31 * 2.0f);
        v22 = v30 * v27 * 2.0f + (v32 * v25 + (v26 * v24 - v29 * v28) * v31 * 2.0f);
        v23 = v30 * v24 * 2.0f + (v32 * v29 + (v25 * v28 - v26 * v27) * v31 * 2.0f);
        local_c8 = as_u32(v21);
        local_c4 = as_u32(v22);
        local_c0 = as_u32(v23);
    }
    if (v6) {
        v33 = 0;
    } else {
        v33 = v5->f0x30_64;
    }
    if (v20) {
        v34 = 0;
    } else {
        v34 = v19->f0x30_64;
    }
    if (v6) {
        v35 = this->f0x40_f32;
        v36 = this->f0x44_f32;
        v37 = this->f0x48_f32;
        v38 = this->f0x4c_f32;
    } else {
        v39 = v5->f0x90_f32;
        v40 = v5->f0x94_f32;
        v41 = this->f0x44_f32;
        v42 = this->f0x4c_f32;
        v43 = v5->f0x8c_f32;
        v44 = this->f0x48_f32;
        v45 = this->f0x40_f32;
        v46 = v5->f0x98_f32;
        v37 = v42 * v40 + (v41 * v43 - v45 * v39 + v46 * v44);
        local_d8 = as_u32(v37);
        v35 = v42 * v43 + (v44 * v39 - v41 * v40 + v46 * v45);
        v36 = v42 * v39 + (v45 * v40 - v44 * v43 + v46 * v41);
        v38 = v46 * v42 - (v41 * v39 + v45 * v43 + v44 * v40);
    }
    v47 = (v4 + v3) | 1;
    v48 = a2->f0x10_64;
    v49 = (struct s_141977bd0_34 *)this->f0x28_64;
    if (this->f0xa0_8 == 0) {
        v50 = v49->f0x6c_f32;
        v51 = this->f0x88_32;
        v52 = this->f0x84_32;
        v53 = this->f0x94_32;
        v54 = v50 * this->f0x6c_f32;
        v55 = v50 * this->f0x70_f32;
        v56 = v50 * this->f0x74_f32;
        v57 = this->f0x8c_32;
        *(uint64_u *)(v2 + 16) = v34 != 0 ? v34 : v48;
        *(uint64_u *)(v2 + 24) = 0;
        *(uint16_u *)v2 = 2;
        *(uint8_t *)(v2 + 2) = v47;
        *(uint64_u *)(v2 + 8) = v33 != 0 ? v33 : v48;
        *(float_u *)(v2 + 32) = v7;
        *(float_u *)(v2 + 36) = v8;
        *(float_u *)(v2 + 40) = v9;
        *(float_u *)(v2 + 48) = v21;
        *(float_u *)(v2 + 52) = v22;
        *(float_u *)(v2 + 56) = v23;
        *(uint32_u *)(v2 + 44) = v57;
        *(uint32_u *)(v2 + 76) = v53;
        *(uint64_u *)(v2 + 60) = 0;
        *(uint32_u *)(v2 + 108) = 0;
        *(float_u *)(v2 + 80) = v35;
        *(float_u *)(v2 + 84) = v36;
        *(float_u *)(v2 + 88) = v37;
        *(float_u *)(v2 + 92) = v38;
        *(float_u *)(v2 + 112) = v54;
        *(float_u *)(v2 + 116) = v55;
        *(float_u *)(v2 + 120) = v56;
        *(uint64_u *)(v2 + 68) = 0;
        *(uint32_u *)(v2 + 132) = v51;
        *(uint32_u *)(v2 + 136) = v52;
    } else {
        v58 = v49->f0x6c_f32;
        v59 = this->f0x90_f32;
        v60 = this->f0x8c_f32;
        v61 = this->f0x88_32;
        v62 = v58 * this->f0x6c_f32;
        v63 = v58 * this->f0x70_f32;
        v64 = v58 * this->f0x74_f32;
        v65 = this->f0x84_32;
        v66 = this->f0x98_32;
        v67 = this->f0x94_32;
        *(uint64_u *)(v2 + 16) = v34 != 0 ? v34 : v48;
        *(uint64_u *)(v2 + 24) = 0;
        *(uint16_u *)v2 = 3;
        *(uint8_t *)(v2 + 2) = v47;
        *(uint64_u *)(v2 + 8) = v33 != 0 ? v33 : v48;
        *(float_u *)(v2 + 32) = v7;
        *(float_u *)(v2 + 36) = v8;
        *(float_u *)(v2 + 40) = v9;
        *(float_u *)(v2 + 48) = v21;
        *(float_u *)(v2 + 52) = v22;
        *(float_u *)(v2 + 56) = v23;
        *(float_u *)(v2 + 44) = v60;
        *(float_u *)(v2 + 60) = v59;
        *(uint32_u *)(v2 + 76) = v67;
        *(uint32_u *)(v2 + 108) = v66;
        *(float_u *)(v2 + 128) = v60 / v59;
        *(float_u *)(v2 + 80) = v35;
        *(float_u *)(v2 + 84) = v36;
        *(float_u *)(v2 + 88) = v37;
        *(float_u *)(v2 + 92) = v38;
        *(float_u *)(v2 + 112) = v62;
        *(float_u *)(v2 + 116) = v63;
        *(float_u *)(v2 + 120) = v64;
        *(uint64_u *)(v2 + 68) = 0;
        *(uint32_u *)(v2 + 64) = 0;
        *(uint32_u *)(v2 + 132) = v61;
        *(uint32_u *)(v2 + 136) = v65;
    }
    v68 = v2 + 140;
    *(uint32_u *)v68 = 0;
    *(uint32_u *)(v2 + 124) = 0;
    v69 = sub_141959760(v2);
    v70 = this->f0x78_32;
    if (!(as_f32((uint32_t)v69) >= *(float_u *)(this->f0x28_64 + 360))) {
        v71 = this->f0x9c_f32;
        if (v71 > 0.0f) {
            *(uint32_u *)(v2 + 112) = 0;
            v70 = as_u32(v71 * as_f32((uint32_t)v69)) ^ 0x80000000;
        }
    }
    *(uint32_u *)v68 = v70;
    v72 = (struct s_141977bd0_32 *)this->f0x8_64;
    if (v72 == NULL || !(3.4028235e38f > v72->f0xc8_f32)) {
        v73 = (struct s_141977bd0_33 *)this->f0x10_64;
        if (v73 == NULL || !(3.4028235e38f > v73->f0xc8_f32)) {
            v74 = 0;
        } else {
            v74 = 1;
        }
    } else {
        v74 = 1;
    }
    if (this->f0xa1_8 != 0 || v74 != 0) {
        this->f0xcc_64 = 0;
        this->f0xc8_32 = 0;
        *(ptr_u *)(v2 + 24) = (void *)this + 192;
        *(uint32_u *)a4 = *(uint32_u *)a4 + v74;
        v75 = v74;
    } else {
        v75 = 0;
    }
    return v75;
}
