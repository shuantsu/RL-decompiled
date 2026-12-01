/* class_141a625c8::vf8 @ 0x1402be870
 * name: class_141a625c8::vf8 (vtable); C name class_141a625c8__vf8
 * 3504 bytes, 124 blocks, 704 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b69b0
 * calls:
 *   0x1402bee63 sub_1402aab60
 *   0x1402bf064 sub_14027f5e0
 *   0x1402bf170 sub_1402c4290
 *   0x1402bf271 sub_1402c4290
 *   0x1402bf375 sub_1402c4290
 *   0x1402bf488 sub_1402c4290
 *   0x1402bf5d5 sub_1402c4290
 *   0x1402bf5fa __security_check_cookie
 * structure: 67 ifs, 0 switches, 9 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * class: class_141a625c8 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141a625c8 vtable_141a625c8 [code]
 * interface:
 *   signature: f32@xmm0 class_141a625c8__vf8(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a625c8::vf2 at 0x1402be849, through class_141a625c8::vf8
 */
struct s_1402be870_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[8];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402be870_3) == 65, "");

struct class_141a625c8; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0xc_64, f0x10_32, f0x18_64, f0x20_8, f0x2c_32, f0x30_32, f0x38_64, f0x40_8, f0x4c_32, f0x50_32, f0x58_64, f0x60_8, f0x6c_32, f0x70_32, f0x78_64, … (21 in all) */

struct s_1402be870_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[144];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[44];
    uint64_t f0xc4_64; /* struct s_1402be870_36 * */
    uint8_t _pad_0xcc[4];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402be870_32) == 212, "");

struct s_1402be870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402be870_33) == 168, "");

struct s_1402be870_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402be870_34) == 168, "");

struct s_1402be870_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402be870_35) == 168, "");

struct s_1402be870_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402be870_36) == 168, "");

struct s_1402be870_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402be870_37) == 168, "");

struct s_1402be870_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[11];
    uint64_t f0x28_64; /* struct s_1402be870_40 * */
    uint64_t f0x30_64; /* struct s_1402be870_41 * */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1402be870_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402be870_38) == 72, "");

struct s_1402be870_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402be870_39) == 60, "");

struct s_1402be870_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    union { uint32_t f0x190_32; float f0x190_f32; };
    union { uint32_t f0x194_32; float f0x194_f32; };
    union { uint32_t f0x198_32; float f0x198_f32; };
    uint8_t _pad_0x19c[500];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402be870_40) == 924, "");

struct s_1402be870_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    union { uint32_t f0x190_32; float f0x190_f32; };
    union { uint32_t f0x194_32; float f0x194_f32; };
    union { uint32_t f0x198_32; float f0x198_f32; };
    uint8_t _pad_0x19c[500];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402be870_41) == 924, "");

struct s_1402be870_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[244];
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[100];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint8_t _pad_0x16c[4];
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
    union { uint32_t f0x178_32; float f0x178_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402be870_42) == 380, "");

struct s_1402be870_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[52];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402be870_43) == 368, "");

struct s_1402be870_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[68];
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
    union { uint32_t f0x178_32; float f0x178_f32; };
    uint32_t f0x17c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402be870_44) == 384, "");

struct s_1402be870_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402be870_45) == 300, "");

struct s_1402be870_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402be870_46) == 244, "");

// 0x1402be870 class_141a625c8__vf8 (3504 bytes)
// likely: the result (heuristic)
float class_141a625c8__vf8(struct class_141a625c8 *this, uint64_t a2, uint64_t a3, struct s_1402be870_3 *a4)
{
    int32_t v1, v16, v45, v85, v86, v87, v92, v93, v98, v99, v104, v105, v110;
    int64_t v2;
    void *v3, *v4, *v8, *v10, *v13, *v23, *v43, *v46, *v47, *v49, *v51, *v52, *v53, *v54, *v55, *v58,
        *v59, *v60, *v61, *v62, *v63;
    uint64_t v5, v14, v17, v18, v19, v44, v88, v89, v90, v91, v94, v95, v96, v97, v100, v101, v102, v103,
        v106, v107, v108, v109, v111, v113, v114, v115, v117;
    struct s_1402be870_32 *v6;
    struct s_1402be870_33 *v7;
    struct s_1402be870_34 *v9;
    struct s_1402be870_35 *v11;
    struct s_1402be870_36 *v12;
    struct s_1402be870_37 *v15;
    struct s_1402be870_38 *v20;
    struct s_1402be870_39 *v21;
    struct s_1402be870_40 *v22, *v34;
    float v24, v25, v26, v27, v29, v30, v31, v32, v33, v35, v36, v37, v38, v40, v41, v42, v50, v56, v64,
        v65, v66, v67, v68, v69, v71, v72, v73, v75, v76, v77, v79, v80, v81, v82, v83, v84;
    struct s_1402be870_41 *v28, *v39;
    struct s_1402be870_42 *v48;
    uint128_t v57;
    struct s_1402be870_43 *v70;
    struct s_1402be870_44 *v74;
    struct s_1402be870_45 *v78;
    uint32_t v112, v116;
    uint8_t local_98[8];
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((a4->f0x40_8 & 4) != 0) {
        v1 = this->f0x2c_32;
        if (v1 < 4) {
            if (v1 < 1) goto L_b20;
            v2 = 0;
            v3 = (void *)this + 56;
            v4 = (void *)this->f0x78_64;
        } else {
            v4 = (void *)this->f0x78_64;
            v5 = ((uint64_t)((int64_t)v1 - 4) >> 2) + 1;
            v2 = v5 << 2;
            v6 = (struct s_1402be870_32 *)(this->f0x38_64 + 588);
            do {
                v7 = *(ptr_u *)((void *)v6 - 428);
                v7->f0x9c_32 = *(uint32_u *)((void *)v6 - 476);
                v8 = (void *)v6 - 416;
                v7->f0xa0_32 = *(uint32_u *)(v4 + (int64_t)*(int32_u *)v8 * 208 + 112);
                if ((a4->f0x40_8 & 0x10) != 0) {
                    v7->f0xa4_32 = *(uint32_u *)(v4 + (int64_t)*(int32_u *)v8 * 208 + 320);
                }
                v9 = *(ptr_u *)((void *)v6 - 220);
                v9->f0x9c_32 = *(uint32_u *)((void *)v6 - 268);
                v10 = (void *)v6 - 208;
                v9->f0xa0_32 = *(uint32_u *)(v4 + (int64_t)*(int32_u *)v10 * 208 + 112);
                if ((a4->f0x40_8 & 0x10) != 0) {
                    v9->f0xa4_32 = *(uint32_u *)(v4 + (int64_t)*(int32_u *)v10 * 208 + 320);
                }
                v11 = *(ptr_u *)((void *)v6 - 12);
                v11->f0x9c_32 = *(uint32_u *)((void *)v6 - 60);
                v11->f0xa0_32 = *(uint32_u *)(v4 + (int64_t)(int32_t)v6->f0x0_32 * 208 + 112);
                if ((a4->f0x40_8 & 0x10) != 0) {
                    v11->f0xa4_32 = *(uint32_u *)(v4 + (int64_t)(int32_t)v6->f0x0_32 * 208 + 320);
                }
                v12 = (struct s_1402be870_36 *)v6->f0xc4_64;
                v12->f0x9c_32 = v6->f0x94_32;
                v12->f0xa0_32 = *(uint32_u *)(v4 + (int64_t)(int32_t)v6->f0xd0_32 * 208 + 112);
                if ((a4->f0x40_8 & 0x10) != 0) {
                    v12->f0xa4_32 = *(uint32_u *)(v4 + (int64_t)(int32_t)v6->f0xd0_32 * 208 + 320);
                }
                v6 = (void *)v6 + 832;
                v5 = v5 - 1;
            } while (v5 != 0);
            if (v2 >= v1) goto L_b20;
            v3 = (void *)this + 56;
        }
        v13 = (void *)(*(uint64_u *)v3 + 172 + v2 * 208);
        v14 = v1 - v2;
        do {
            v15 = *(ptr_u *)(v13 - 12);
            v15->f0x9c_32 = *(uint32_u *)(v13 - 60);
            v15->f0xa0_32 = *(uint32_u *)(v4 + (int64_t)*(int32_u *)v13 * 208 + 112);
            if ((a4->f0x40_8 & 0x10) != 0) {
                v15->f0xa4_32 = *(uint32_u *)(v4 + (int64_t)*(int32_u *)v13 * 208 + 320);
            }
            v13 = v13 + 208;
            v14 = v14 - 1;
        } while (v14 != 0);
    }
L_b20:
    v16 = this->f0x4c_32;
    if (v16 >= 1) {
        v17 = 0;
        v18 = v16;
        do {
            v19 = v17 + this->f0x58_64;
            v20 = *(ptr_u *)(v19 + 160);
            v21 = (struct s_1402be870_39 *)v20->f0x40_64;
            if (v21 != NULL) {
                v22 = (struct s_1402be870_40 *)v20->f0x28_64;
                v23 = (void *)(v19 + 112);
                v24 = *(float_u *)v23;
                v25 = 1.0f / a4->f0xc_f32;
                v26 = v24 * *(float_u *)(v19 + 24) * v22->f0x198_f32 * v25;
                v27 = v24 * *(float_u *)(v19 + 20) * v22->f0x194_f32 * v25;
                v21->f0x0_f32 = v24 * *(float_u *)(v19 + 16) * v22->f0x190_f32 * v25 + v21->f0x0_f32;
                v21->f0x4_f32 = v27 + v21->f0x4_f32;
                v21->f0x8_f32 = v26 + v21->f0x8_f32;
                v28 = (struct s_1402be870_41 *)v20->f0x30_64;
                v29 = *(float_u *)v23;
                v30 = 1.0f / a4->f0xc_f32;
                v31 = v29 * *(float_u *)(v19 + 56) * v28->f0x198_f32 * v30;
                v32 = v29 * *(float_u *)(v19 + 52) * v28->f0x194_f32 * v30;
                v21->f0x20_f32 = v29 * *(float_u *)(v19 + 48) * v28->f0x190_f32 * v30 + v21->f0x20_f32;
                v21->f0x24_f32 = v32 + v21->f0x24_f32;
                v21->f0x28_f32 = v31 + v21->f0x28_f32;
                v33 = *(float_u *)v23;
                v34 = (struct s_1402be870_40 *)v20->f0x28_64;
                v35 = 1.0f / a4->f0xc_f32;
                v36 = v34->f0x398_f32 * *(float_u *)(v19 + 8) * v33 * v35;
                v37 = v34->f0x394_f32 * *(float_u *)(v19 + 4) * v33 * v35;
                v21->f0x10_f32 = v34->f0x390_f32 * *(float_u *)v19 * v33 * v35 + v21->f0x10_f32;
                v21->f0x14_f32 = v37 + v21->f0x14_f32;
                v21->f0x18_f32 = v36 + v21->f0x18_f32;
                v38 = *(float_u *)v23;
                v39 = (struct s_1402be870_41 *)v20->f0x30_64;
                v40 = 1.0f / a4->f0xc_f32;
                v41 = *(float_u *)(v19 + 40) * v39->f0x398_f32 * v38 * v40;
                v42 = *(float_u *)(v19 + 36) * v39->f0x394_f32 * v38 * v40;
                v21->f0x30_f32 = v39->f0x390_f32 * *(float_u *)(v19 + 32) * v38 * v40 + v21->f0x30_f32;
                v21->f0x34_f32 = v42 + v21->f0x34_f32;
                v21->f0x38_f32 = v41 + v21->f0x38_f32;
            }
            v43 = (void *)(v19 + 112);
            v20->f0x38_32 = *(uint32_u *)v43;
            if (as_f32((uint32_t)((uint128_t)*(uint32_u *)v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= v20->f0x18_f32) {
                v20->f0x1c_8 = 0;
            }
            v17 = v17 + 208;
            v18 = v18 - 1;
        } while (v18 != 0);
    }
    if ((int32_t)this->f0xc_32 >= 1) {
        v44 = 0;
        v45 = 0;
        do {
            v46 = (void *)(this->f0x18_64 + v44);
            v47 = v46 + 240;
            v48 = *(ptr_u *)v47;
            if (v48 == NULL) goto continue_b61;
            v49 = v46 + 176;
            v50 = *(float_u *)v49 + *(float_u *)(v46 + 64);
            if (a4->f0x2c_32 == 0) {
                *(float_u *)v49 = v50;
                v51 = v46 + 180;
                *(float_u *)v51 = *(float_u *)(v46 + 68) + *(float_u *)v51;
                v52 = v46 + 184;
                *(float_u *)v52 = *(float_u *)(v46 + 72) + *(float_u *)v52;
                v53 = v46 + 192;
                *(float_u *)v53 = *(float_u *)v53 + *(float_u *)(v46 + 80);
                v54 = v46 + 196;
                *(float_u *)v54 = *(float_u *)(v46 + 84) + *(float_u *)v54;
                v55 = v46 + 200;
                *(float_u *)v55 = *(float_u *)(v46 + 88) + *(float_u *)v55;
            } else {
                v56 = a4->f0x34_f32;
                v57 = a4->f0xc_32;
                *(float_u *)v49 = v50;
                v58 = v46 + 180;
                *(float_u *)v58 = *(float_u *)(v46 + 68) + *(float_u *)v58;
                v59 = v46 + 184;
                *(float_u *)v59 = *(float_u *)(v46 + 72) + *(float_u *)v59;
                v60 = v46 + 192;
                *(float_u *)v60 = *(float_u *)v60 + *(float_u *)(v46 + 80);
                v61 = v46 + 196;
                *(float_u *)v61 = *(float_u *)(v46 + 84) + *(float_u *)v61;
                v62 = v46 + 200;
                *(float_u *)v62 = *(float_u *)(v46 + 88) + *(float_u *)v62;
                v63 = v46 + 144;
                v64 = *(float_u *)v63;
                if (!f32_unordered(v64, 0.0f) && !f32_lessgreater(v64, 0.0f)) {
                    v65 = *(float_u *)(v46 + 148);
                    if (!f32_unordered(v65, 0.0f) && !f32_lessgreater(v65, 0.0f)) {
                        v66 = *(float_u *)(v46 + 152);
                        if (!f32_unordered(v66, 0.0f) && !f32_lessgreater(v66, 0.0f)) {
                            v67 = *(float_u *)(v46 + 160);
                            if (!f32_unordered(v67, 0.0f) && !f32_lessgreater(v67, 0.0f)) {
                                v68 = *(float_u *)(v46 + 164);
                                if (!f32_unordered(v68, 0.0f) && !f32_lessgreater(v68, 0.0f)) {
                                    v69 = *(float_u *)(v46 + 168);
                                    if (!f32_unordered(v69, 0.0f) && !f32_lessgreater(v69, 0.0f)) goto L_b45;
                                }
                            }
                        }
                    }
                }
                *(float_u *)local_98 = v56 * *(float_u *)(v46 + 160);
                *(float_u *)&local_98[4] = v56 * *(float_u *)(v46 + 164);
                local_90 = as_u32(v56 * *(float_u *)(v46 + 168));
                local_8c = 0;
                sub_1402aab60(v46, v63, local_98, v57, &local_88);
                *(uint128_u *)v46 = local_88;
                *(uint128_u *)(v46 + 16) = local_78;
                *(uint128_u *)(v46 + 32) = local_68;
                *(uint128_u *)(v46 + 48) = local_58;
            }
        L_b45:
            v70 = *(ptr_u *)v47;
            v71 = *(float_u *)(v46 + 216) + *(float_u *)(v46 + 184);
            v72 = *(float_u *)(v46 + 212) + *(float_u *)(v46 + 180);
            v73 = *(float_u *)v49 + *(float_u *)(v46 + 208);
            v70->f0x128_32 = v70->f0x128_32 + 1;
            v70->f0x160_f32 = v73;
            v70->f0x164_f32 = v72;
            v70->f0x168_f32 = v71;
            v70->f0x16c_32 = 0;
            v74 = *(ptr_u *)v47;
            v75 = *(float_u *)(v46 + 232) + *(float_u *)(v46 + 200);
            v76 = *(float_u *)(v46 + 228) + *(float_u *)(v46 + 196);
            v77 = *(float_u *)(v46 + 192) + *(float_u *)(v46 + 224);
            v74->f0x128_32 = v74->f0x128_32 + 1;
            v74->f0x170_f32 = v77;
            v74->f0x174_f32 = v76;
            v74->f0x178_f32 = v75;
            v74->f0x17c_32 = 0;
            if (a4->f0x2c_32 != 0) {
                v78 = *(ptr_u *)v47;
                v78->f0x128_32 = v78->f0x128_32 + 1;
                *(uint128_u *)((void *)v78 + 16) = *(uint128_u *)v46;
                *(uint128_u *)((void *)v78 + 32) = *(uint128_u *)(v46 + 16);
                *(uint128_u *)((void *)v78 + 48) = *(uint128_u *)(v46 + 32);
                *(uint128_u *)((void *)v78 + 64) = *(uint128_u *)(v46 + 48);
            }
            *(uint32_u *)(*(uint64_u *)v47 + 240) = 0xffffffff;
            if (v48->f0xf4_32 != 2) goto continue_b61;
            v79 = v48->f0x160_f32;
            if (!f32_unordered(v79, 0.0f) && !f32_lessgreater(v79, 0.0f)) {
                v80 = v48->f0x164_f32;
                if (!f32_unordered(v80, 0.0f) && !f32_lessgreater(v80, 0.0f)) {
                    v81 = v48->f0x168_f32;
                    if (!f32_unordered(v81, 0.0f) && !f32_lessgreater(v81, 0.0f)) {
                        v82 = v48->f0x170_f32;
                        if (!f32_unordered(v82, 0.0f) && !f32_lessgreater(v82, 0.0f)) {
                            v83 = v48->f0x174_f32;
                            if (!f32_unordered(v83, 0.0f) && !f32_lessgreater(v83, 0.0f)) {
                                v84 = v48->f0x178_f32;
                                if (!f32_unordered(v84, 0.0f) && !f32_lessgreater(v84, 0.0f)) goto continue_b61;
                            }
                        }
                    }
                }
            }
            sub_14027f5e0(v48, 3);
            v48->f0xf8_32 = 0;
        continue_b61:
            v85 = v45 + 1;
            v44 = v44 + 256;
            v45 = v85;
        } while (v45 < (int32_t)this->f0xc_32);
    }
    v86 = this->f0x2c_32;
    if (v86 <= 0) {
        if (v86 <= -1) {
            if ((int32_t)this->f0x30_32 <= -1) {
                if (v86 >= 1) {
                    v87 = 0;
                    v88 = 0;
                    v89 = v86;
                    do {
                        if ((int64_t)v87 * 208 != 0) {
                            v90 = this->f0x38_64 + v88;
                            *(uint128_u *)v88 = *(uint128_u *)v90;
                            *(uint128_u *)(v88 + 16) = *(uint128_u *)(v90 + 16);
                            *(uint128_u *)(v88 + 32) = *(uint128_u *)(v90 + 32);
                            *(uint128_u *)(v88 + 48) = *(uint128_u *)(v90 + 48);
                            *(uint128_u *)(v88 + 64) = *(uint128_u *)(v90 + 64);
                            *(uint128_u *)(v88 + 80) = *(uint128_u *)(v90 + 80);
                            *(uint128_u *)(v88 + 96) = *(uint128_u *)(v90 + 96);
                            *(uint128_u *)(v88 + 112) = *(uint128_u *)(v90 + 112);
                            *(uint128_u *)(v88 + 128) = *(uint128_u *)(v90 + 128);
                            *(uint128_u *)(v88 + 144) = *(uint128_u *)(v90 + 144);
                            *(uint128_u *)(v88 + 160) = *(uint128_u *)(v90 + 160);
                            *(uint128_u *)(v88 + 176) = *(uint128_u *)(v90 + 176);
                            *(uint128_u *)(v88 + 192) = *(uint128_u *)(v90 + 192);
                        }
                        v87 = v87 + 1;
                        v88 = v88 + 208;
                        v89 = v89 - 1;
                    } while (v89 != 0);
                }
                v91 = this->f0x38_64;
                if (v91 != 0 && this->f0x40_8 != 0) {
                    sub_1402c4290(v91);
                }
                this->f0x40_8 = 1;
                this->f0x38_64 = 0;
                this->f0x30_32 = 0;
            }
        }
    }
    this->f0x2c_32 = 0;
    v92 = this->f0x4c_32;
    if (v92 <= 0) {
        if (v92 <= -1) {
            if ((int32_t)this->f0x50_32 <= -1) {
                if (v92 >= 1) {
                    v93 = 0;
                    v94 = 0;
                    v95 = v92;
                    do {
                        if ((int64_t)v93 * 208 != 0) {
                            v96 = this->f0x58_64 + v94;
                            *(uint128_u *)v94 = *(uint128_u *)v96;
                            *(uint128_u *)(v94 + 16) = *(uint128_u *)(v96 + 16);
                            *(uint128_u *)(v94 + 32) = *(uint128_u *)(v96 + 32);
                            *(uint128_u *)(v94 + 48) = *(uint128_u *)(v96 + 48);
                            *(uint128_u *)(v94 + 64) = *(uint128_u *)(v96 + 64);
                            *(uint128_u *)(v94 + 80) = *(uint128_u *)(v96 + 80);
                            *(uint128_u *)(v94 + 96) = *(uint128_u *)(v96 + 96);
                            *(uint128_u *)(v94 + 112) = *(uint128_u *)(v96 + 112);
                            *(uint128_u *)(v94 + 128) = *(uint128_u *)(v96 + 128);
                            *(uint128_u *)(v94 + 144) = *(uint128_u *)(v96 + 144);
                            *(uint128_u *)(v94 + 160) = *(uint128_u *)(v96 + 160);
                            *(uint128_u *)(v94 + 176) = *(uint128_u *)(v96 + 176);
                            *(uint128_u *)(v94 + 192) = *(uint128_u *)(v96 + 192);
                        }
                        v93 = v93 + 1;
                        v94 = v94 + 208;
                        v95 = v95 - 1;
                    } while (v95 != 0);
                }
                v97 = this->f0x58_64;
                if (v97 != 0 && this->f0x60_8 != 0) {
                    sub_1402c4290(v97);
                }
                this->f0x60_8 = 1;
                this->f0x58_64 = 0;
                this->f0x50_32 = 0;
            }
        }
    }
    this->f0x4c_32 = 0;
    v98 = this->f0x6c_32;
    if (v98 <= 0) {
        if (v98 <= -1) {
            if ((int32_t)this->f0x70_32 <= -1) {
                if (v98 >= 1) {
                    v99 = 0;
                    v100 = 0;
                    v101 = v98;
                    do {
                        if ((int64_t)v99 * 208 != 0) {
                            v102 = this->f0x78_64 + v100;
                            *(uint128_u *)v100 = *(uint128_u *)v102;
                            *(uint128_u *)(v100 + 16) = *(uint128_u *)(v102 + 16);
                            *(uint128_u *)(v100 + 32) = *(uint128_u *)(v102 + 32);
                            *(uint128_u *)(v100 + 48) = *(uint128_u *)(v102 + 48);
                            *(uint128_u *)(v100 + 64) = *(uint128_u *)(v102 + 64);
                            *(uint128_u *)(v100 + 80) = *(uint128_u *)(v102 + 80);
                            *(uint128_u *)(v100 + 96) = *(uint128_u *)(v102 + 96);
                            *(uint128_u *)(v100 + 112) = *(uint128_u *)(v102 + 112);
                            *(uint128_u *)(v100 + 128) = *(uint128_u *)(v102 + 128);
                            *(uint128_u *)(v100 + 144) = *(uint128_u *)(v102 + 144);
                            *(uint128_u *)(v100 + 160) = *(uint128_u *)(v102 + 160);
                            *(uint128_u *)(v100 + 176) = *(uint128_u *)(v102 + 176);
                            *(uint128_u *)(v100 + 192) = *(uint128_u *)(v102 + 192);
                        }
                        v99 = v99 + 1;
                        v100 = v100 + 208;
                        v101 = v101 - 1;
                    } while (v101 != 0);
                }
                v103 = this->f0x78_64;
                if (v103 != 0 && this->f0x80_8 != 0) {
                    sub_1402c4290(v103);
                }
                this->f0x80_8 = 1;
                this->f0x78_64 = 0;
                this->f0x70_32 = 0;
            }
        }
    }
    this->f0x6c_32 = 0;
    v104 = this->f0x8c_32;
    if (v104 <= 0) {
        if (v104 <= -1) {
            if ((int32_t)this->f0x90_32 <= -1) {
                if (v104 >= 1) {
                    v105 = 0;
                    v106 = 0;
                    v107 = v104;
                    do {
                        if ((int64_t)v105 * 208 != 0) {
                            v108 = this->f0x98_64 + v106;
                            *(uint128_u *)v106 = *(uint128_u *)v108;
                            *(uint128_u *)(v106 + 16) = *(uint128_u *)(v108 + 16);
                            *(uint128_u *)(v106 + 32) = *(uint128_u *)(v108 + 32);
                            *(uint128_u *)(v106 + 48) = *(uint128_u *)(v108 + 48);
                            *(uint128_u *)(v106 + 64) = *(uint128_u *)(v108 + 64);
                            *(uint128_u *)(v106 + 80) = *(uint128_u *)(v108 + 80);
                            *(uint128_u *)(v106 + 96) = *(uint128_u *)(v108 + 96);
                            *(uint128_u *)(v106 + 112) = *(uint128_u *)(v108 + 112);
                            *(uint128_u *)(v106 + 128) = *(uint128_u *)(v108 + 128);
                            *(uint128_u *)(v106 + 144) = *(uint128_u *)(v108 + 144);
                            *(uint128_u *)(v106 + 160) = *(uint128_u *)(v108 + 160);
                            *(uint128_u *)(v106 + 176) = *(uint128_u *)(v108 + 176);
                            *(uint128_u *)(v106 + 192) = *(uint128_u *)(v108 + 192);
                        }
                        v105 = v105 + 1;
                        v106 = v106 + 208;
                        v107 = v107 - 1;
                    } while (v107 != 0);
                }
                v109 = this->f0x98_64;
                if (v109 != 0 && this->f0xa0_8 != 0) {
                    sub_1402c4290(v109);
                }
                this->f0xa0_8 = 1;
                this->f0x98_64 = 0;
                this->f0x90_32 = 0;
            }
        }
    }
    this->f0x8c_32 = 0;
    v110 = this->f0xc_32;
    if (v110 > 0) {
        this->f0xc_32 = 0;
        return 0.0f;
    }
    if (v110 > -1 || (int32_t)this->f0x10_32 > -1) {
        this->f0xc_32 = 0;
        return 0.0f;
    }
    *(uint32_u *)local_98 = 0;
    if (v110 >= 1) {
        v111 = 32;
        v112 = 0;
        v113 = v110;
        do {
            v114 = v111 - 32;
            *(uint64_u *)local_98 = v114;
            if (v111 != 32) {
                v115 = this->f0x18_64 + v114;
                *(uint128_u *)v114 = *(uint128_u *)v115;
                *(uint128_u *)(v111 - 16) = *(uint128_u *)(v115 + 16);
                *(uint128_u *)v111 = *(uint128_u *)(v115 + 32);
                *(uint128_u *)(v111 + 16) = *(uint128_u *)(v115 + 48);
                *(uint128_u *)(v111 + 32) = *(uint128_u *)(v115 + 64);
                *(uint128_u *)(v111 + 48) = *(uint128_u *)(v115 + 80);
                *(uint128_u *)(v111 + 64) = *(uint128_u *)(v115 + 96);
                *(uint128_u *)(v111 + 80) = *(uint128_u *)(v115 + 112);
                *(uint128_u *)(v111 + 96) = *(uint128_u *)(v115 + 128);
                *(uint128_u *)(v111 + 112) = *(uint128_u *)(v115 + 144);
                *(uint128_u *)(v111 + 128) = *(uint128_u *)(v115 + 160);
                *(uint128_u *)(v111 + 144) = *(uint128_u *)(v115 + 176);
                *(uint128_u *)(v111 + 160) = *(uint128_u *)(v115 + 192);
                *(uint128_u *)(v111 + 176) = *(uint128_u *)(v115 + 208);
                *(uint128_u *)(v111 + 192) = *(uint128_u *)(v115 + 224);
                *(uint64_u *)(v111 + 208) = *(uint64_u *)(v115 + 240);
            }
            v116 = v112 + 1;
            *(uint32_u *)local_98 = v116;
            v111 = v111 + 256;
            v112 = v116;
            v113 = v113 - 1;
        } while (v113 != 0);
    }
    v117 = this->f0x18_64;
    if (v117 != 0 && this->f0x20_8 != 0) {
        sub_1402c4290(v117);
    }
    this->f0x20_8 = 1;
    this->f0x18_64 = 0;
    this->f0xc_64 = 0;
    return 0.0f;
}
