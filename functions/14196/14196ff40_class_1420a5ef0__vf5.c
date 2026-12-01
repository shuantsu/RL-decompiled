/* class_1420a5ef0::vf5 @ 0x14196ff40
 * name: class_1420a5ef0::vf5 (vtable); C name class_1420a5ef0__vf5
 * 3723 bytes, 86 blocks, 796 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14196ffa1 sub_141970f90
 *   0x1419700aa sub_141973050
 *   0x1419701f8 sub_141959b90
 *   0x1419703c6 sub_141959b90
 *   0x1419708e3 sub_141972db0
 *   0x141970bf2 sub_141959b90
 *   0x141970c8c sub_141959b90
 * structure: 35 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * class: class_1420a5ef0 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x1420a5ef0 vtable_1420a5ef0 [code]
 * interface:
 *   signature: i64@rax class_1420a5ef0__vf5(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5ef0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x34_32, f0x38_64, f0x44_32, f0x50_64, f0x58_32, f0x5c_32 */

struct s_14196ff40_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196ff40_3) == 124, "");

struct s_14196ff40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* struct s_14196ff40_42 * */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196ff40_1) == 32, "");

struct s_14196ff40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14196ff40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196ff40_32) == 32, "");

struct s_14196ff40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[144];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196ff40_33) == 204, "");

struct s_14196ff40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14196ff40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196ff40_34) == 32, "");

struct s_14196ff40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[144];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196ff40_35) == 204, "");

struct s_14196ff40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196ff40_36) == 56, "");

struct s_14196ff40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196ff40_37) == 56, "");

struct s_14196ff40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196ff40_38) == 124, "");

struct s_14196ff40_39 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            uint32_t f0x38_32;
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint8_t _pad_0x40[48];
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            uint8_t f0x78_8;
            uint8_t _pad_0x79[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196ff40_39) == 124, "");

struct s_14196ff40_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[12];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196ff40_40) == 105, "");

struct s_14196ff40_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14196ff40_41 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196ff40_41) == 28, "");

struct s_14196ff40_42 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[16];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[12];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196ff40_42) == 96, "");

struct s_14196ff40_43 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_14196ff40_43 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196ff40_43) == 28, "");

// 0x14196ff40 class_1420a5ef0__vf5 (3723 bytes)
// likely: the result (heuristic)
uint64_t class_1420a5ef0__vf5(struct class_1420a5ef0 *this, struct s_14196ff40_1 *a2, uint128_t a3, struct s_14196ff40_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v15, v22, v26, v28, v29, v30, v36, v53, v93, v112, v149, v150, v151, v153, v154, v155,
        v156, v158;
    struct s_14196ff40_33 *v2;
    struct s_14196ff40_35 *v3;
    bool v4, v5;
    struct s_14196ff40_36 *v6;
    struct s_14196ff40_37 *v7;
    struct s_14196ff40_38 *v8;
    uint8_t v9, v13, v25, v27, v37;
    struct s_14196ff40_39 *v10, *v12, *v23, *v50;
    uint64_t v11, v16, v24, v32, v38, v49, v51, v52, v55, v139, v140, v152, v157, v159;
    float v14, v17, v43, v44, v45, v46, v47, v48, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v89,
        v90, v91, v92, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v141, v142, v143, v144,
        v145, v146, v147, v148;
    struct s_14196ff40_40 *v18;
    void *v19, *v20, *v39, *v40, *v41, *v42, *v87, *v88, *v113;
    struct s_14196ff40_41 *v21;
    struct s_14196ff40_42 *v31, *v33, *v34, *v54, *v56, *v57;
    struct s_14196ff40_43 *v35;
    uint8_t local_138;
    uint8_t local_137;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x44_32;
    if (v1 << 2 < 256) {
        v2 = *(ptr_u *)(this->f0x10_64 + 24);
        v3 = *(ptr_u *)(this->f0x18_64 + 24);
        v4 = v2 == NULL;
        if (v4) {
            local_f0 = 0;
        } else {
            local_f0 = v2->f0x30_64;
        }
        v5 = v3 == NULL;
        if (v5) {
            local_e8 = 0;
        } else {
            local_e8 = v3->f0x30_64;
        }
        v6 = (struct s_14196ff40_36 *)a6;
        if (v6 == NULL) {
            local_e0 = 0;
        } else {
            local_e0 = v6->f0x30_64;
        }
        v7 = (struct s_14196ff40_37 *)a7;
        if (v7 == NULL) {
            local_d8 = 0;
        } else {
            local_d8 = v7->f0x30_64;
        }
        v8 = (struct s_14196ff40_38 *)a5;
        if ((v4 || !(3.4028235e38f > v2->f0xc8_f32)) && (v5 || !(3.4028235e38f > v3->f0xc8_f32))) {
            v9 = 0;
        } else {
            v9 = 1;
        }
        v10 = (struct s_14196ff40_39 *)this->f0x8_64;
        local_137 = v9;
        if ((v10->f0x78_8 & 2) != 0 || v9 != 0) {
            local_138 = 1;
            if (v1 >= this->f0x58_32) {
                sub_141973050((void *)this + 80, v1);
                v2 = (struct s_14196ff40_33 *)__clobbered_rdx;
            }
            this->f0x5c_32 = v1;
            v11 = this->f0x8_64 + 120;
            *(uint32_u *)v11 = *(uint32_u *)v11 | 0x200;
        } else {
            local_138 = 0;
        }
        v12 = (struct s_14196ff40_39 *)this->f0x8_64;
        if (!(0.0f >= v12->f0x34_f32) || !(0.0f >= v12->f0x30_f32)) {
            v13 = 1;
        } else {
            v13 = 0;
        }
        v14 = 1.0f / as_f32((uint32_t)a3);
        shadow_0 = v13;
        local_11c = 0;
        local_12c = as_u32(v14);
        if (this->f0x34_32 == 0) {
            v15 = 0;
            return v15;
        }
        v16 = 0;
        v17 = v14;
        v15 = 0;
        do {
            v18 = (struct s_14196ff40_40 *)(v16 * 112 + this->f0x28_64);
            local_d0 = (uint64_t)v18;
            v19 = (void *)v18 + 105;
            if (*(uint8_t *)v19 == 1) {
                v20 = (void *)v18 + 96;
                v21 = *(ptr_u *)v20;
                *(uint8_t *)v19 = 0;
                v22 = 0;
                while (v21 != NULL) {
                    v22 = v22 + v21->f0x18_32;
                    v21 = (struct s_14196ff40_41 *)v21->f0x10_64;
                }
                v23 = (struct s_14196ff40_39 *)this->f0x8_64;
                if (!f32_lessgreater(0.0f, v23->f0x70_f32)) {
                    v24 = 0;
                } else {
                    v24 = 16;
                }
                if (!f32_lessgreater(0.0f, v23->f0x74_f32)) {
                    v25 = 0;
                } else {
                    v25 = 32;
                }
                v26 = (v24 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v24 + v25);
                local_130 = v26;
                if (v13 == 0) {
                    v27 = 0;
                } else {
                    v27 = (uint32_t)v18->f0x68_8 << 1;
                }
                v28 = v23->f0x30_32;
                v29 = v23->f0x34_32;
                if ((uint64_t)a2->f0x8_32 + 56 >= a2->f0xc_32) {
                    sub_141959b90(a2, 56);
                    v26 = local_130;
                    v17 = as_f32(local_12c);
                }
                v30 = a2->f0x8_32;
                v31 = (struct s_14196ff40_42 *)a2->f0x10_64;
                v32 = v30 + a2->f0x18_64;
                v33 = (struct s_14196ff40_42 *)local_f0;
                v34 = (struct s_14196ff40_42 *)local_e8;
                a2->f0x8_32 = v30 + 56;
                *(uint32_u *)(v32 + 32) = v29;
                *(uint64_u *)(v32 + 8) = v33 != NULL ? (uint64_t)v33 : (uint64_t)v31;
                *(uint64_u *)(v32 + 40) = local_e0;
                *(uint64_u *)(v32 + 48) = local_d8;
                *(uint32_u *)(v32 + 36) = v28;
                *(uint8_t *)v32 = 7;
                *(uint8_t *)(v32 + 1) = v26;
                *(uint8_t *)(v32 + 2) = v22;
                *(uint8_t *)(v32 + 3) = v27;
                *(uint64_u *)(v32 + 16) = v34 != NULL ? (uint64_t)v34 : (uint64_t)v31;
                *(ptr_u *)(v32 + 24) = v18;
                v35 = *(ptr_u *)v20;
                if (v35 != NULL) {
                    do {
                        if (v35->f0x18_32 == 0) goto continue_b62;
                        local_120 = v_sitof32x4((uint128_t)(((uint8_t)v26 >> 4) & 1));
                        local_f8 = v_sitof32x4((uint128_t)(((uint8_t)v26 >> 5) & 1));
                        v36 = 0;
                        do {
                            v37 = local_138;
                            v38 = v36;
                            v39 = (void *)v35 + v38 * 12;
                            v40 = v39 + 28;
                            v41 = v39 + 32;
                            v42 = v39 + 36;
                            v43 = *(float_u *)v40 - a4->f0x70_f32;
                            v44 = *(float_u *)v41 - a4->f0x74_f32;
                            v45 = *(float_u *)((void *)v35 + (v38 << 2) + 76) + *(float_u *)(this->f0x8_64 + 60);
                            v46 = *(float_u *)v42 - a4->f0x78_f32;
                            v47 = *(float_u *)v40 - v8->f0x70_f32;
                            v48 = *(float_u *)v42 - v8->f0x78_f32;
                            local_134 = as_u32(*(float_u *)v41 - v8->f0x74_f32);
                            if (v37 == 0) {
                                v49 = 0;
                            } else {
                                v49 = ((v38 + (uint64_t)(uint32_t)((int64_t)((uint64_t)v35 - this->f0x38_64) / 136) * 6) << 4) + this->f0x50_64;
                                v15 = v15 + local_137;
                                *(uint8_t *)(v49 + 12) = 0;
                                *(uint32_u *)(v49 + 8) = 0;
                            }
                            v50 = (struct s_14196ff40_39 *)this->f0x8_64;
                            v51 = a2->f0x8_32;
                            local_124 = this->f0x20_32;
                            v52 = a2->f0xc_32;
                            local_f4 = v50->f0x38_32;
                            if (v51 + 104 >= v52) {
                                sub_141959b90(a2, 104);
                                v33 = (struct s_14196ff40_42 *)local_f0;
                                v34 = (struct s_14196ff40_42 *)local_e8;
                            }
                            v53 = a2->f0x8_32;
                            v54 = (struct s_14196ff40_42 *)a2->f0x10_64;
                            v55 = v53 + a2->f0x18_64;
                            a2->f0x8_32 = v53 + 104;
                            v56 = v33 != NULL ? v33 : v54;
                            *(uint32_u *)(v55 + 28) = 0;
                            *(uint32_u *)(v55 + 44) = 0;
                            v57 = v34 != NULL ? v34 : v54;
                            *(uint32_u *)v55 = v35->f0x0_32;
                            *(uint32_u *)(v55 + 4) = v35->f0x4_32;
                            *(uint32_u *)(v55 + 8) = v35->f0x8_32;
                            v58 = v35->f0x4_f32;
                            v59 = v35->f0x0_f32;
                            v60 = v35->f0x8_f32;
                            v61 = v58 * v58 + v59 * v59 + v60 * v60;
                            v62 = v44 * v60 - v46 * v58;
                            v63 = v46 * v59 - v43 * v60;
                            local_128 = as_u32(v62);
                            v64 = v43 * v58 - v44 * v59;
                            v65 = v62 * v56->f0x44_f32;
                            v66 = v63 * v56->f0x50_f32;
                            v67 = v64 * v56->f0x54_f32 + (v62 * v56->f0x3c_f32 + v63 * v56->f0x48_f32);
                            v68 = v64 * v56->f0x5c_f32;
                            v69 = v64 * v56->f0x58_f32 + (v62 * v56->f0x40_f32 + v63 * v56->f0x4c_f32);
                            *(float_u *)(v55 + 16) = v62;
                            *(float_u *)(v55 + 20) = v63;
                            *(float_u *)(v55 + 24) = v64;
                            *(float_u *)(v55 + 52) = v69;
                            *(float_u *)(v55 + 48) = v67;
                            v70 = v68 + (v65 + v66);
                            *(float_u *)(v55 + 56) = v70;
                            v71 = as_f32(local_134);
                            v72 = v71 * v35->f0x8_f32 - v48 * v35->f0x4_f32;
                            v73 = (v69 * v63 + v67 * v62 + v70 * v64 + v61 * v56->f0x2c_f32) * as_f32(local_120);
                            v74 = v72 * v57->f0x3c_f32;
                            v75 = v48 * v35->f0x0_f32 - v47 * v35->f0x8_f32;
                            v76 = v47 * v35->f0x4_f32 - v71 * v35->f0x0_f32;
                            local_134 = as_u32(v72);
                            v77 = v72 * v57->f0x44_f32;
                            v78 = as_f32(local_134);
                            v79 = v76 * v57->f0x5c_f32;
                            v80 = v76 * v57->f0x54_f32 + (v74 + v75 * v57->f0x48_f32);
                            v81 = v75 * v57->f0x50_f32;
                            v82 = v76 * v57->f0x58_f32 + (v72 * v57->f0x40_f32 + v75 * v57->f0x4c_f32);
                            *(float_u *)(v55 + 32) = v78;
                            *(float_u *)(v55 + 36) = v75;
                            *(float_u *)(v55 + 40) = v76;
                            *(float_u *)(v55 + 68) = v82;
                            *(float_u *)(v55 + 64) = v80;
                            v83 = v79 + (v77 + v81);
                            *(float_u *)(v55 + 72) = v83;
                            v84 = v73 + (v82 * v75 + v80 * v78 + v83 * v76 + v61 * v57->f0x2c_f32) * as_f32(local_f8);
                            if (!f32_lessgreater(v84, 0.0f)) {
                                v85 = 0.0f;
                            } else {
                                v85 = 1.0f / v84;
                            }
                            v86 = as_f32(local_f4);
                            v87 = (void *)(v55 + 60);
                            *(uint32_u *)v87 = 0;
                            *(float_u *)(v55 + 76) = v85;
                            v88 = (void *)(v55 + 12);
                            *(float_u *)v88 = v85 * 0.8f * (v45 * v17);
                            if (!(v86 > 0.0f)) goto continue_b60;
                            v89 = v35->f0x4_f32;
                            v90 = v35->f0x0_f32;
                            v91 = v35->f0x8_f32;
                            v92 = v89 * v56->f0x4_f32 + v90 * v56->f0x0_f32 + v91 * v56->f0x8_f32 + (v63 * v56->f0x14_f32 + as_f32(local_128) * v56->f0x10_f32 + v64 * v56->f0x18_f32) - (v89 * v57->f0x4_f32 + v90 * v57->f0x0_f32 + v91 * v57->f0x8_f32 + (v75 * v57->f0x14_f32 + as_f32(local_134) * v57->f0x10_f32 + v76 * v57->f0x18_f32));
                            if (!(v92 >= as_f32(local_124))) {
                                *(uint32_u *)v88 = 0;
                                *(uint32_u *)v87 = as_u32(v92 * v86) ^ 0x80000000;
                            }
                        continue_b60:
                            v17 = as_f32(local_12c);
                            v93 = v36 + 1;
                            *(uint64_u *)(v55 + 80) = v49;
                            v36 = v93;
                        } while (v36 < v35->f0x18_32);
                        v26 = local_130;
                    continue_b62:
                        v35 = (struct s_14196ff40_43 *)v35->f0x10_64;
                        v17 = as_f32(local_12c);
                    } while (v35 != NULL);
                    v18 = (struct s_14196ff40_40 *)local_d0;
                }
                if (shadow_0 != 0) {
                    if (v33 == NULL) {
                        v94 = 0.0f;
                        v95 = 0.0f;
                        v96 = 0.0f;
                    } else {
                        v94 = v33->f0x0_f32;
                        v95 = v33->f0x4_f32;
                        v96 = v33->f0x8_f32;
                    }
                    if (v34 != NULL) {
                        v94 = v94 - v34->f0x0_f32;
                        v95 = v95 - v34->f0x4_f32;
                        v96 = v96 - v34->f0x8_f32;
                    }
                    v97 = v18->f0x54_f32;
                    v98 = v18->f0x50_f32;
                    v99 = v18->f0x58_f32;
                    v100 = v94 * v98 + v95 * v97 + v96 * v99;
                    v101 = v96 - v100 * v99;
                    v102 = v94 - v100 * v98;
                    v103 = v95 - v100 * v97;
                    local_110 = as_u32(v101);
                    local_118 = as_u32(v102);
                    local_114 = as_u32(v103);
                    v104 = v103 * v103 + v102 * v102 + v101 * v101;
                    if (!(v104 > 0.1f)) {
                        sub_141972db0((void *)v18 + 80, &local_118, &local_108);
                        v105 = as_f32(local_110);
                        v106 = as_f32(local_114);
                        v107 = as_f32(local_118);
                        v108 = as_f32(local_104);
                        v109 = as_f32(local_100);
                        v110 = as_f32(local_108);
                    } else {
                        v111 = 1.0f / f32_sqrt(v104);
                        v106 = v103 * v111;
                        v105 = v101 * v111;
                        v107 = v102 * v111;
                        v110 = v106 * v99 - v105 * v97;
                        local_108 = as_u32(v110);
                        v108 = v105 * v98 - v107 * v99;
                        v109 = v107 * v97 - v106 * v98;
                        local_104 = as_u32(v108);
                        local_100 = as_u32(v109);
                    }
                    if (v18->f0x68_8 != 0) {
                        v112 = 0;
                        do {
                            v113 = (void *)v18 + (uint64_t)v112 * 24;
                            v114 = *(float_u *)(v113 + 12);
                            v115 = *(float_u *)(v113 + 8);
                            v116 = *(float_u *)(v113 + 28);
                            v117 = *(float_u *)(v113 + 16);
                            v118 = *(float_u *)(v113 + 24);
                            v119 = v118 * v8->f0x58_f32;
                            v120 = v117 * a4->f0x68_f32 + (v115 * a4->f0x50_f32 + v114 * a4->f0x5c_f32) + a4->f0x74_f32;
                            v121 = v117 * a4->f0x64_f32 + (v115 * a4->f0x4c_f32 + v114 * a4->f0x58_f32) + a4->f0x70_f32;
                            v122 = *(float_u *)(v113 + 20);
                            v123 = v118 * v8->f0x5c_f32;
                            v124 = v122 * v8->f0x50_f32;
                            v125 = v118 * v8->f0x60_f32;
                            v126 = v117 * a4->f0x6c_f32 + (v115 * a4->f0x54_f32 + v114 * a4->f0x60_f32) + a4->f0x78_f32;
                            local_130 = as_u32(v116 * v8->f0x64_f32);
                            v127 = v116 * v8->f0x6c_f32;
                            local_134 = as_u32(v116 * v8->f0x68_f32);
                            v128 = as_f32(local_130) + (v122 * v8->f0x4c_f32 + v119);
                            v129 = as_f32(local_134) + (v124 + v123);
                            v130 = v127 + (v122 * v8->f0x54_f32 + v125);
                            local_130 = as_u32(v128);
                            local_134 = as_u32(v129);
                            v131 = v129 + v8->f0x74_f32;
                            local_120 = as_u32(v130);
                            v132 = as_f32(local_120) + v8->f0x78_f32;
                            v133 = v128 + v8->f0x70_f32;
                            local_124 = as_u32(v131);
                            local_128 = as_u32(v132);
                            v134 = v132 - v126;
                            v135 = v133 - v121;
                            v136 = v131 - v120;
                            v137 = v136 * v106 + v135 * v107 + v134 * v105;
                            v138 = as_f32(local_120);
                            v139 = a2->f0xc_32;
                            v140 = (uint64_t)a2->f0x8_32 + 88;
                            v141 = v136 * v108 + v135 * v110 + v134 * v109;
                            v142 = as_f32(local_128) - v105 * v137 - v109 * v141 - a4->f0x78_f32;
                            v143 = v133 - v107 * v137 - v110 * v141 - a4->f0x70_f32;
                            v144 = as_f32(local_124) - v106 * v137 - v108 * v141 - a4->f0x74_f32;
                            v145 = v142 + a4->f0x78_f32 - (v138 + v8->f0x78_f32);
                            v146 = v143 + a4->f0x70_f32 - (as_f32(local_130) + v8->f0x70_f32);
                            v147 = v144 + a4->f0x74_f32 - (as_f32(local_134) + v8->f0x74_f32);
                            v148 = (v147 * v106 + v146 * v107 + v145 * v105) * as_f32(local_12c);
                            local_128 = as_u32((v147 * v108 + v146 * v110 + v145 * v109) * as_f32(local_12c));
                            local_124 = as_u32(v148);
                            if (v140 < v139) {
                                v149 = as_u32(v148);
                            } else {
                                sub_141959b90(a2, 88);
                                v149 = local_124;
                            }
                            v150 = a2->f0x8_32;
                            v151 = local_130;
                            v152 = v150 + a2->f0x18_64;
                            v153 = local_134;
                            a2->f0x8_32 = v150 + 88;
                            *(float_u *)v152 = v107;
                            *(float_u *)(v152 + 4) = v106;
                            *(float_u *)(v152 + 8) = v105;
                            *(uint32_u *)(v152 + 12) = v149;
                            *(uint32_u *)(v152 + 28) = 0;
                            *(float_u *)(v152 + 16) = v143;
                            *(float_u *)(v152 + 20) = v144;
                            *(float_u *)(v152 + 24) = v142;
                            *(uint32_u *)(v152 + 32) = v151;
                            *(uint32_u *)(v152 + 36) = v153;
                            *(float_u *)(v152 + 40) = v138;
                            *(uint64_u *)(v152 + 64) = 0;
                            *(ptr_u *)(v152 + 48) = v18;
                            *(uint64_u *)(v152 + 56) = 0;
                            *(uint64_u *)(v152 + 76) = 0;
                            *(uint32_u *)(v152 + 72) = 0;
                            if ((uint64_t)a2->f0x8_32 + 88 >= a2->f0xc_32) {
                                sub_141959b90(a2, 88);
                                v151 = local_130;
                            }
                            v154 = a2->f0x8_32;
                            v155 = v112 + 1;
                            v156 = local_128;
                            v157 = v154 + a2->f0x18_64;
                            a2->f0x8_32 = v154 + 88;
                            *(float_u *)v157 = v110;
                            *(float_u *)(v157 + 4) = v108;
                            *(float_u *)(v157 + 8) = v109;
                            *(uint32_u *)(v157 + 12) = v156;
                            *(uint32_u *)(v157 + 28) = 0;
                            *(float_u *)(v157 + 16) = v143;
                            *(float_u *)(v157 + 20) = v144;
                            *(float_u *)(v157 + 24) = v142;
                            *(uint32_u *)(v157 + 32) = v151;
                            *(uint32_u *)(v157 + 36) = local_134;
                            *(float_u *)(v157 + 40) = v138;
                            *(uint64_u *)(v157 + 64) = 0;
                            *(ptr_u *)(v157 + 48) = v18;
                            *(uint64_u *)(v157 + 56) = 0;
                            *(uint64_u *)(v157 + 76) = 0;
                            *(uint32_u *)(v157 + 72) = 0;
                            v112 = v155;
                        } while (v112 < v18->f0x68_8);
                    }
                }
                v17 = as_f32(local_12c);
            } else {
                *(uint8_t *)v19 = 2;
            }
            v158 = local_11c + 1;
            v13 = shadow_0;
            local_11c = v158;
            v16 = v158;
        } while (v158 < this->f0x34_32);
        v159 = v15;
    } else {
        sub_141970f90(this, a2, a3, a4, a5, a6, a7, /*out rax*/ &v159) /* likely */;
    }
    return v159;
}
