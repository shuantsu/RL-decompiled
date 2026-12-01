/* class_1420a60a0::vf5 @ 0x141974b20
 * name: class_1420a60a0::vf5 (vtable); C name class_1420a60a0__vf5
 * 2447 bytes, 57 blocks, 505 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141974d0e sub_141959b90
 *   0x141974e40 sub_141959760
 *   0x141975155 sub_141959b90
 *   0x1419753e2 sub_141959760
 * structure: 24 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * class: class_1420a60a0 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x1420a60a0 vtable_1420a60a0 [code]
 * interface:
 *   signature: i32@rax class_1420a60a0__vf5(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141974b20_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141974b20_3) == 124, "");

struct class_1420a60a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x34_32, f0x48_64, f0x58_64, f0x64_32 */

struct s_141974b20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141974b20_1) == 32, "");

struct s_141974b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141974b20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141974b20_32) == 32, "");

struct s_141974b20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141974b20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141974b20_33) == 32, "");

struct s_141974b20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[144];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141974b20_34) == 204, "");

struct s_141974b20_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141974b20_35) == 204, "");

struct s_141974b20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[52];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141974b20_36) == 121, "");

struct s_141974b20_37 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141974b20_37) == 124, "");

// 0x141974b20 class_1420a60a0__vf5 (2447 bytes)
// likely: the result (heuristic)
int32_t class_1420a60a0__vf5(struct class_1420a60a0 *this, struct s_141974b20_1 *a2, float a3, struct s_141974b20_3 *a4, uint64_t a5)
{
    struct s_141974b20_37 *v1;
    struct s_141974b20_34 *v2;
    uint64_t v3, v6, v8, v16, v17, v28, v39, v40, v45, v82;
    struct s_141974b20_35 *v4, *v62;
    bool v5, v7;
    uint8_t v9, v11, v12, v13, v80, v81, v83;
    struct s_141974b20_36 *v10, *v30;
    uint32_t v14, v15, v27, v32, v33, v43, v44, v78, v84, v85, v86, v87, v94, v95, v96, v97, v105;
    float v18, v19, v20, v21, v22, v23, v24, v25, v26, v31, v34, v35, v36, v41, v42, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v88, v89, v90, v91, v92, v93, v98, v99, v100, v101, v103,
        v104;
    void *v29, *v37, *v38, *v79, *v102;
    uint8_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;

    v1 = (struct s_141974b20_37 *)a5;
    v2 = *(ptr_u *)(this->f0x18_64 + 24);
    v3 = this->f0x10_64 + 24;
    v4 = *(ptr_u *)v3;
    v5 = v4 == NULL;
    if (v5) {
        v6 = 0;
    } else {
        v6 = v4->f0x30_64;
    }
    v7 = v2 == NULL;
    if (v7) {
        v8 = 0;
    } else {
        v8 = v2->f0x30_64;
    }
    if ((v5 || !(3.4028235e38f > v4->f0xc8_f32)) && (v7 || !(3.4028235e38f > v2->f0xc8_f32))) {
        v9 = 0;
    } else {
        v9 = 1;
    }
    v10 = (struct s_141974b20_36 *)this->f0x8_64;
    local_118 = v9;
    if ((v10->f0x78_8 & 2) != 0 || v9 != 0) {
        v11 = 1;
    } else {
        v11 = 0;
    }
    if (!f32_lessgreater(0.0f, v10->f0x70_f32)) {
        v12 = 0;
    } else {
        v12 = 16;
    }
    if (!f32_lessgreater(0.0f, v10->f0x74_f32)) {
        v13 = 0;
    } else {
        v13 = 32;
    }
    if (this->f0x34_32 == 0) {
        v14 = 0;
    } else {
        v15 = 0;
        v14 = 0;
        do {
            v16 = v15;
            v17 = v16 * 100 + this->f0x28_64;
            if (*(uint8_t *)(v17 + 96) == 0 || *(uint8_t *)(v17 + 97) != 0) goto continue_b31;
            v18 = *(float_u *)v17;
            v19 = *(float_u *)(v17 + 4);
            v20 = *(float_u *)(v17 + 8);
            v21 = v18 - v1->f0x70_f32;
            v22 = v19 - v1->f0x74_f32;
            v23 = v20 - v1->f0x78_f32;
            v24 = v18 - a4->f0x70_f32;
            v25 = v19 - a4->f0x74_f32;
            v26 = v20 - a4->f0x78_f32;
            if ((uint64_t)a2->f0x8_32 + 144 >= a2->f0xc_32) {
                sub_141959b90(a2, 144);
            }
            v27 = a2->f0x8_32;
            v28 = a2->f0x10_64;
            v29 = (void *)(v27 + a2->f0x18_64);
            a2->f0x8_32 = v27 + 144;
            v30 = (struct s_141974b20_36 *)this->f0x8_64;
            v31 = 1.0f / a3;
            v32 = v30->f0x30_32;
            v33 = v30->f0x34_32;
            v34 = v31 * *(float_u *)(v17 + 60);
            v35 = v31 * *(float_u *)(v17 + 64);
            v36 = v31 * *(float_u *)(v17 + 68);
            *(uint8_t *)(v29 + 2) = (v12 + v13) | 1;
            v37 = v29 + 24;
            *(uint64_u *)v37 = 0;
            *(uint16_u *)v29 = 2;
            *(uint64_u *)(v29 + 8) = v6 != 0 ? v6 : v28;
            *(uint64_u *)(v29 + 16) = v8 != 0 ? v8 : v28;
            *(float_u *)(v29 + 32) = v24;
            *(float_u *)(v29 + 36) = v25;
            *(float_u *)(v29 + 40) = v26;
            *(float_u *)(v29 + 48) = v21;
            *(float_u *)(v29 + 52) = v22;
            *(float_u *)(v29 + 56) = v23;
            *(uint32_u *)(v29 + 44) = v33;
            *(uint32_u *)(v29 + 76) = v32;
            *(uint32_u *)(v29 + 60) = 0;
            *(uint32_u *)(v29 + 108) = 0;
            *(uint32_u *)(v29 + 80) = *(uint32_u *)(v17 + 72);
            *(uint32_u *)(v29 + 84) = *(uint32_u *)(v17 + 76);
            *(uint32_u *)(v29 + 88) = *(uint32_u *)(v17 + 80);
            *(uint32_u *)(v29 + 92) = *(uint32_u *)(v17 + 84);
            v38 = v29 + 112;
            *(float_u *)v38 = v34;
            *(float_u *)(v29 + 116) = v35;
            *(float_u *)(v29 + 120) = v36;
            *(uint64_u *)(v29 + 68) = 0;
            *(uint32_u *)(v29 + 64) = 0;
            *(uint32_u *)(v29 + 124) = 0;
            *(uint64_u *)(v29 + 136) = 0;
            *(uint32_u *)(v29 + 132) = 0x7f7fffff;
            if (v11 == 0) {
                *(uint64_u *)v37 = 0;
            } else {
                v39 = v16 * 24;
                v40 = this->f0x48_64 + v39;
                *(uint64_u *)(v40 + 12) = 0;
                *(uint32_u *)(v40 + 8) = 0;
                *(uint64_u *)v37 = this->f0x48_64 + v39;
                v14 = v14 + 1;
            }
            v41 = as_f32((uint32_t)sub_141959760(v29));
            if (v41 >= this->f0x20_f32) goto continue_b31;
            v42 = *(float_u *)(this->f0x8_64 + 56);
            if (v42 > 0.0f) {
                *(uint32_u *)v38 = 0;
                *(uint32_u *)(v29 + 140) = (uint128_t)as_u32(v42 * v41) ^ 0x80000000;
            }
        continue_b31:
            v43 = v15 + 1;
            v15 = v43;
        } while (v15 < this->f0x34_32);
    }
    if (this->f0x64_32 == 0) {
        return v14;
    }
    v44 = 0;
    do {
        v45 = (uint64_t)v44 * 144 + this->f0x58_64;
        if (*(uint8_t *)(v45 + 117) != 0) goto continue_b54;
        v46 = *(float_u *)(v45 + 4);
        v47 = *(float_u *)v45;
        v48 = *(float_u *)(v45 + 8);
        v49 = *(float_u *)(v45 + 32);
        v50 = *(float_u *)(v45 + 36);
        v51 = v50 * v1->f0x64_f32;
        v52 = v48 * a4->f0x64_f32 + (v47 * a4->f0x4c_f32 + v46 * a4->f0x58_f32);
        v53 = v48 * a4->f0x6c_f32 + (v47 * a4->f0x54_f32 + v46 * a4->f0x60_f32);
        v54 = *(float_u *)(v45 + 28);
        v55 = v50 * v1->f0x68_f32;
        v56 = v48 * a4->f0x68_f32 + (v47 * a4->f0x50_f32 + v46 * a4->f0x5c_f32);
        v57 = v50 * v1->f0x6c_f32;
        v58 = v49 * v1->f0x60_f32;
        v59 = v54 * v1->f0x4c_f32 + v49 * v1->f0x58_f32;
        v60 = v54 * v1->f0x54_f32;
        v61 = v54 * v1->f0x50_f32 + v49 * v1->f0x5c_f32;
        v62 = *(ptr_u *)v3;
        local_104 = as_u32(v52);
        local_100 = as_u32(v56);
        v63 = v51 + v59;
        v64 = v55 + v61;
        local_fc = as_u32(v63);
        v65 = v57 + (v60 + v58);
        local_114 = as_u32(v64);
        if (v62 == NULL) {
            v66 = *(float_u *)(v45 + 12);
            v67 = *(float_u *)(v45 + 16);
            v68 = *(float_u *)(v45 + 20);
            v69 = *(float_u *)(v45 + 24);
        } else {
            v70 = *(float_u *)(v45 + 24);
            v71 = v62->f0x8c_f32;
            v72 = v62->f0x90_f32;
            v73 = v62->f0x94_f32;
            v74 = *(float_u *)(v45 + 16);
            v75 = *(float_u *)(v45 + 20);
            v76 = *(float_u *)(v45 + 12);
            v77 = v62->f0x98_f32;
            v66 = v70 * v71 + (v75 * v72 - v74 * v73 + v76 * v77);
            v67 = v72 * v70 + (v76 * v73 - v75 * v71 + v74 * v77);
            local_110 = as_u32(v66);
            v68 = v73 * v70 + (v74 * v71 - v76 * v72 + v75 * v77);
            local_10c = as_u32(v67);
            local_108 = as_u32(v68);
            v69 = v77 * v70 - (v74 * v72 + v76 * v71 + v75 * v73);
        }
        if ((uint64_t)a2->f0x8_32 + 144 >= a2->f0xc_32) {
            sub_141959b90(a2, 144);
        }
        v78 = a2->f0x8_32;
        v79 = (void *)(v78 + a2->f0x18_64);
        a2->f0x8_32 = v78 + 144;
        if (!f32_lessgreater(0.0f, *(float_u *)(v45 + 108))) {
            v80 = 0;
        } else {
            v80 = 16;
        }
        if (!f32_lessgreater(0.0f, *(float_u *)(v45 + 112))) {
            v81 = 0;
        } else {
            v81 = 32;
        }
        v82 = a2->f0x10_64;
        v83 = (v81 + v80) | 1;
        if (*(uint8_t *)(v45 + 116) == 0) {
            v84 = *(uint32_u *)(v45 + 100);
            v85 = *(uint32_u *)(v45 + 104);
            v86 = *(uint32_u *)(v45 + 88);
            v87 = *(uint32_u *)(v45 + 80);
            v88 = 1.0f / a3;
            v89 = v88 * *(float_u *)(v45 + 56);
            v90 = v88 * *(float_u *)(v45 + 60);
            v91 = v88 * *(float_u *)(v45 + 64);
            *(uint8_t *)(v79 + 2) = v83;
            *(uint64_u *)(v79 + 24) = 0;
            *(uint16_u *)v79 = 2;
            *(uint64_u *)(v79 + 8) = v6 != 0 ? v6 : v82;
            *(uint64_u *)(v79 + 16) = v8 != 0 ? v8 : v82;
            *(float_u *)(v79 + 40) = v53;
            *(float_u *)(v79 + 32) = v52;
            *(float_u *)(v79 + 36) = v56;
            *(float_u *)(v79 + 48) = v63;
            *(float_u *)(v79 + 52) = v64;
            *(float_u *)(v79 + 56) = v65;
            *(uint32_u *)(v79 + 44) = v87;
            *(uint32_u *)(v79 + 76) = v86;
            *(uint64_u *)(v79 + 60) = 0;
            *(uint32_u *)(v79 + 108) = 0;
            *(float_u *)(v79 + 80) = v66;
            *(float_u *)(v79 + 84) = v67;
            *(float_u *)(v79 + 88) = v68;
            *(float_u *)(v79 + 92) = v69;
            *(float_u *)(v79 + 112) = v89;
            *(float_u *)(v79 + 116) = v90;
            *(float_u *)(v79 + 120) = v91;
            *(uint64_u *)(v79 + 68) = 0;
            *(uint32_u *)(v79 + 132) = v84;
            *(uint32_u *)(v79 + 136) = v85;
        } else {
            v92 = *(float_u *)(v45 + 84);
            v93 = *(float_u *)(v45 + 80);
            v94 = *(uint32_u *)(v45 + 100);
            v95 = *(uint32_u *)(v45 + 104);
            v96 = *(uint32_u *)(v45 + 92);
            v97 = *(uint32_u *)(v45 + 88);
            v98 = 1.0f / a3;
            v99 = v98 * *(float_u *)(v45 + 56);
            v100 = v98 * *(float_u *)(v45 + 60);
            v101 = v98 * *(float_u *)(v45 + 64);
            *(uint8_t *)(v79 + 2) = v83;
            *(uint64_u *)(v79 + 24) = 0;
            *(uint16_u *)v79 = 3;
            *(uint64_u *)(v79 + 8) = v6 != 0 ? v6 : v82;
            *(uint64_u *)(v79 + 16) = v8 != 0 ? v8 : v82;
            *(float_u *)(v79 + 32) = v52;
            *(float_u *)(v79 + 40) = v53;
            *(float_u *)(v79 + 36) = v56;
            *(float_u *)(v79 + 48) = v63;
            *(float_u *)(v79 + 52) = v64;
            *(float_u *)(v79 + 56) = v65;
            *(float_u *)(v79 + 44) = v93;
            *(float_u *)(v79 + 60) = v92;
            *(uint32_u *)(v79 + 76) = v97;
            *(uint32_u *)(v79 + 108) = v96;
            *(float_u *)(v79 + 128) = v93 / v92;
            *(float_u *)(v79 + 80) = v66;
            *(float_u *)(v79 + 84) = v67;
            *(float_u *)(v79 + 88) = v68;
            *(float_u *)(v79 + 92) = v69;
            *(float_u *)(v79 + 112) = v99;
            *(float_u *)(v79 + 116) = v100;
            *(float_u *)(v79 + 120) = v101;
            *(uint64_u *)(v79 + 68) = 0;
            *(uint32_u *)(v79 + 64) = 0;
            *(uint32_u *)(v79 + 132) = v94;
            *(uint32_u *)(v79 + 136) = v95;
        }
        v102 = v79 + 140;
        *(uint32_u *)v102 = 0;
        *(uint32_u *)(v79 + 124) = 0;
        if (v11 == 0) {
            *(uint64_u *)(v79 + 24) = 0;
        } else {
            *(uint64_u *)(v45 + 132) = 0;
            *(uint32_u *)(v45 + 128) = 0;
            *(uint64_u *)(v79 + 24) = v45 + 120;
            v14 = v14 + v9;
        }
        v103 = as_f32((uint32_t)sub_141959760(v79));
        if (v103 >= this->f0x20_f32) goto continue_b54;
        v104 = *(float_u *)(v45 + 96);
        if (v104 > 0.0f) {
            *(uint32_u *)(v79 + 112) = 0;
            *(uint32_u *)v102 = as_u32(v104 * v103) ^ 0x80000000;
        }
    continue_b54:
        v105 = v44 + 1;
        v44 = v105;
    } while (v44 < this->f0x64_32);
    return v14;
}
