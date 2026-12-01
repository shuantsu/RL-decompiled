/* sub_140417830 @ 0x140417830
 * 3033 bytes, 108 blocks, 674 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14041787e (indirect)
 *   0x1404178a6 sub_14041d900
 *   0x14041791a sub_14041d900
 *   0x140417935 sub_140657a20
 *   0x140417947 sub_140657b50
 *   0x1404179a5 sub_1402d7bd0
 *   0x1404179c9 sub_140324c10
 *   0x1404179ff sub_14038ce70
 *   0x140417ab2 sub_140386ae0
 *   0x140417ad2 sub_140386ae0
 *   0x140417b3e sub_140377940
 *   0x140417b4e sub_14036c520
 *   0x140417b72 sub_140416c00
 *   0x140417bb8 sub_140416c00
 *   0x140417bf4 sub_140416c00
 *   0x140417c22 sub_140416c00
 *   0x140417c65 sub_140416c00
 *   0x140417ca8 sub_140416c00
 *   0x140417cdc sub_140416c00
 *   0x140417d0a sub_140416c00
 *   0x140417d3e sub_140416c00
 *   0x140417d6c sub_140416c00
 *   0x140417da2 sub_140416c00
 *   0x140417dd8 sub_140416c00
 *   0x140417e0e sub_140416c00
 *   0x140417e3c sub_1402d7bd0
 *   0x140417e60 sub_140324c10
 *   0x140417eeb sub_1402d7bd0
 *   0x140417f0f sub_140324c10
 *   0x140417f4b sub_140657a20
 *   0x140417fe9 sub_140654030
 *   0x14041807e sub_140663270
 *   0x1404180a2 sub_140657c70
 *   0x1404180c2 sub_140657c70
 *   0x1404180e8 sub_1402d7bd0
 *   0x14041810c sub_140324c10
 *   0x1404181d3 (indirect)
 *   0x14041821d sub_1402d7bd0
 *   0x140418241 sub_140324c10
 *   0x140418269 sub_140657a20
 *   0x140418288 sub_140657c70
 *   0x140418300 sub_1402d7bd0
 *   0x140418326 sub_140324c10
 * structure: 56 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f34f0 g_1424f34f0 read 16
 *   0x1424f3500 g_1424f3500 read 16
 *   0x1424f3510 g_1424f3510 read 16
 * class: class_141b87058 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140417830(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140417830_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[136];
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[748];
            uint8_t f0x388_8;
            uint8_t _pad_0x389[7];
            uint64_t f0x390_64; /* pointer */
            uint32_t f0x398_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[904];
            uint32_t f0x388_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140417830_1) == 924, "");

struct s_140417830_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140417830_2) == 776, "");

struct class_141b87058; /* likely: a class, its layout is in types.h; fields used here: f0x148_32, f0x14c_32, f0x150_64, f0x168_64, f0x170_32, f0x174_32, f0x178_64, f0x180_32, f0x184_32, f0x188_64, f0x190_32, f0x194_32 */

struct s_140417830_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140417830_32) == 12, "");

struct s_140417830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[784];
    union { uint32_t f0x310_32; float f0x310_f32; };
    union { uint32_t f0x314_32; float f0x314_f32; };
    union { uint32_t f0x318_32; float f0x318_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140417830_33) == 796, "");

struct s_140386ae0_1; /* likely: accessed elsewhere (types.h) */

struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

struct s_140417830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[816];
    uint64_t f0x330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140417830_34) == 824, "");

struct s_140417830_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140417830_35) == 12, "");

struct s_140417830_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint32_t f0x398_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140417830_36) == 924, "");

struct s_140657c70_0; /* likely: accessed elsewhere (types.h) */

struct s_140657a20_0; /* likely: accessed elsewhere (types.h) */

struct s_140417830_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140417830_37) == 12, "");

struct s_140417830_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140417830_38) == 12, "");

// 0x140417830 sub_140417830 (3033 bytes)
// likely: that there is no result (heuristic)
void sub_140417830(struct class_141b87058 *this, struct s_140417830_1 *a2, struct s_140417830_2 *a3)
{
    uint32_t v1, v2, v4, v8, v9, v26, v36, v37, v38, v40, v42, v43, v44, v45, v46, v47, v48, v55, v63,
        v64, v65, v72, v103, v104;
    int32_t v3, v12, v14, v15, v16, v49, v50, v51, v52, v57, v58, v59, v60, v69, v74, v75, v76, v77, v78,
        v81, v82, v86, v88, v89, v90, v91, v96, v97, v98, v99, v100;
    uint64_t v5, v13, v17, v18, v21, v39, v41, v53, v54, v61, v62, v66, v70, v73, v79, v80, v85, v87,
        v92, v93, v101, v102, v105;
    uint128_t v6, v7, v32, v33;
    void *v10, *v11, *v34, *v67, *v83, *v84;
    struct s_140417830_32 *v19;
    float v20, v22, v23, v24, v25, v28, v29;
    struct s_140417830_33 *v27;
    struct s_140386ae0_1 *v30;
    struct s_140386ae0_1 *v31;
    struct s_140417830_34 *v35;
    struct s_140417830_35 *v56;
    struct s_140417830_36 *v68;
    uint8_t v71;
    struct s_140417830_37 *v94;
    struct s_140417830_38 *v95;
    uint8_t local_1f8[4];
    uint8_t local_1f4;
    uint8_t local_1f3;
    uint32_t local_1f0;
    uint8_t local_1e8[8];
    uint32_t local_1e0;
    uint8_t local_1d8[4];
    uint8_t local_1d4[4];
    uint8_t local_1d0[4];
    uint8_t local_1cc[4];
    uint8_t local_1c8[4];
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_178;
    uint64_t local_174;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint64_t local_160;
    uint8_t local_158[16];
    uint64_t local_148;
    uint32_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint8_t local_128[64];
    uint128_t local_e8;
    uint8_t local_d8[12];
    uint8_t local_cc[12];
    uint8_t local_c0[12];
    uint8_t local_b4[12];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    if (a2 == NULL) {
        return;
    }
    shadow_2 = (uint64_t)a3;
    this->f0x150_64 = (uint64_t)a2;
    v1 = (uint32_t)VCALL(a2, 57)(a2) /* likely */;
    if (v1 != 0 || this->f0x148_32 != v1 || this->f0x14c_32 != v1) {
        local_1c4 = 1;
        v2 = 1;
    } else {
        local_1c4 = 0;
        sub_14041d900(a2, 0xffffffff);
        v2 = 0;
    }
    v3 = a2->f0x398_32;
    local_1b0 = v3;
    local_1f0 = 0;
    local_190 = v3;
    if (v3 < 1) {
        return;
    }
    local_198 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do {
        if (v2 == 0) {
            if ((uint32_t)sub_14041d900(a2, v4) == 0) goto continue_b103;
        }
        sub_140657a20(a2, local_1e8, v4);
        sub_140657b50(a2, local_158, v4);
        v9 = *(uint32_u *)&g_1423c1728;
        v10 = (void *)a2->f0x390_64;
        local_1b8 = (uint64_t)v10;
        if (v9 != 0 && (*(uint32_u *)(v10 + v5 + 144) & 0x1000) == 0) goto continue_b103;
        v11 = v10 + v5;
        v12 = this->f0x194_32;
        v13 = (uint64_t)*(uint8_t *)(v11 + 13) * 104 + a3->f0x300_64;
        v14 = this->f0x190_32;
        v15 = v14 + 1;
        this->f0x190_32 = v15;
        if (v15 > v12) {
            v16 = (uint32_t)sub_1402d7bd0((uint32_t)v15, (uint32_t)v12, 28);
            this->f0x194_32 = v16;
            v17 = this->f0x188_64;
            if (v17 != 0 || v16 >= 1) {
                this->f0x188_64 = sub_140324c10(v17, (uint32_t)(v16 * 28), 8) /* likely */;
            }
        }
        v18 = (int64_t)v14 * 28 + this->f0x188_64;
        if (v18 != 0) {
            *(uint16_u *)&local_1d8[1] = 255;
            *(uint8_t *)local_1d8 = 0;
            *(uint8_t *)&local_1d8[3] = 255;
            v19 = (struct s_140417830_32 *)sub_14038ce70(local_158, local_d8);
            v20 = *(float_u *)&local_1e8[4];
            v21 = ((uint64_t)as_u32(v20) << 32) | *(uint32_u *)local_1e8;
            v22 = v19->f0x8_f32;
            v23 = v19->f0x4_f32 * 64.0f;
            v24 = v19->f0x0_f32 * 64.0f + *(float_u *)local_1e8;
            *(uint64_u *)local_1e8 = v21;
            v25 = v22 * 64.0f + as_f32(local_1e0);
            *(uint64_u *)v18 = v21;
            *(uint32_u *)(v18 + 8) = local_1e0;
            v26 = *(uint32_u *)local_1d8;
            *(float_u *)(v18 + 12) = v24;
            *(float_u *)(v18 + 16) = v23 + v20;
            *(float_u *)(v18 + 20) = v25;
            *(uint32_u *)(v18 + 24) = v26;
        }
        v27 = (struct s_140417830_33 *)shadow_2;
        v28 = *(float_u *)&local_1e8[4] + v27->f0x314_f32;
        local_16c = as_u32(*(float_u *)local_1e8 + v27->f0x310_f32);
        v29 = as_f32(local_1e0) + v27->f0x318_f32;
        local_168 = as_u32(v28);
        local_164 = as_u32(v29);
        v30 = (struct s_140386ae0_1 *)sub_140386ae0(local_158, local_98);
        local_174 = 0x4000;
        local_178 = 0;
        v31 = (struct s_140386ae0_1 *)sub_140386ae0(&local_178, local_88);
        v32 = *(uint128_u *)v30;
        v33 = *(uint128_u *)v31;
        local_e8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 3, 2, 5, 4), v_shuffle32x4(v32, v32, 0, 0, 4, 4)), *(uint128_u *)&g_1424f3510), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v33)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 2, 3, 4, 5), v_shuffle32x4(v32, v32, 1, 1, 5, 5)), *(uint128_u *)&g_1424f3500)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 1, 0, 7, 6), v_shuffle32x4(v32, v32, 2, 2, 6, 6)), *(uint128_u *)&g_1424f34f0));
        sub_14036c520(local_128, sub_140377940(local_cc, &local_e8), &local_16c);
        v34 = v11 + 144;
        sub_140416c00(this, *(uint64_u *)v13, v4, local_128, (*(uint32_u *)v34 >> 22) & 1);
        v35 = (struct s_140417830_34 *)shadow_2;
        sub_140416c00(this, *(uint64_u *)((void *)v35 + (((uint64_t)(~a2->f0x388_32 & 0x10) | 0x640) >> 1)), 0xffffffff, local_128, (*(uint32_u *)v34 >> 22) & 1);
        v36 = *(uint32_u *)v34;
        if ((a2->f0x388_8 & 2) != 0 || !((v36 >> 12) & 1)) {
            sub_140416c00(this, v35->f0x330_64, 0xffffffff, local_128, (v36 >> 22) & 1);
        }
        v37 = *(uint32_u *)v34;
        if ((v37 >> 19) & 1) {
            sub_140416c00(this, *(uint64_u *)(v13 + 96), 0xffffffff, local_128, (v37 >> 22) & 1);
        }
        v38 = *(uint32_u *)v34;
        if (((uint8_t)v38 & 1) != 0) {
            if ((v38 & 0x102008) != 0x102008) {
                v39 = *(uint64_u *)(v13 + 8);
            } else {
                v39 = *(uint64_u *)(v13 + 24);
            }
            sub_140416c00(this, v39, 0xffffffff, local_128, (v38 >> 22) & 1);
        }
        v40 = *(uint32_u *)v34;
        if (((uint8_t)v40 & 2) != 0) {
            if ((v40 & 0x102008) != 0x102008) {
                v41 = *(uint64_u *)(v13 + 16);
            } else {
                v41 = *(uint64_u *)(v13 + 32);
            }
            sub_140416c00(this, v41, 0xffffffff, local_128, (v40 >> 22) & 1);
        }
        v42 = *(uint32_u *)v34;
        if ((v42 >> 15) & 1) {
            if ((v42 >> 8) & 1) {
                sub_140416c00(this, *(uint64_u *)(v13 + 56), 0xffffffff, local_128, (v42 >> 22) & 1);
            }
            v43 = *(uint32_u *)v34;
            if ((v43 >> 9) & 1) {
                sub_140416c00(this, *(uint64_u *)(v13 + 64), 0xffffffff, local_128, (v43 >> 22) & 1);
            }
        }
        v44 = *(uint32_u *)v34;
        if ((v44 >> 17) & 1) {
            if ((v44 >> 10) & 1) {
                sub_140416c00(this, *(uint64_u *)(v13 + 72), 0xffffffff, local_128, (v44 >> 22) & 1);
            }
            v45 = *(uint32_u *)v34;
            if ((v45 >> 11) & 1) {
                sub_140416c00(this, *(uint64_u *)(v13 + 80), 0xffffffff, local_128, (v45 >> 22) & 1);
            }
        }
        v46 = *(uint32_u *)v34;
        if ((v46 & 0x4010) == 0x4010) {
            sub_140416c00(this, *(uint64_u *)(v13 + 48), 0xffffffff, local_128, (v46 >> 22) & 1);
        }
        v47 = *(uint32_u *)v34;
        if ((v47 & 0x10020) == 0x10020) {
            sub_140416c00(this, *(uint64_u *)(v13 + 40), 0xffffffff, local_128, (v47 >> 22) & 1);
        }
        v48 = *(uint32_u *)v34;
        if ((v48 & 0x2008) == 8200) {
            sub_140416c00(this, *(uint64_u *)(v13 + 88), 0xffffffff, local_128, (v48 >> 22) & 1);
        }
        if ((int32_t)v4 < 1) {
            if ((a2->f0x388_8 & 0x40) != 0) {
                v49 = this->f0x170_32;
                v50 = this->f0x174_32;
                v51 = v49 + 1;
                this->f0x170_32 = v51;
                if (v51 > v50) {
                    v52 = (uint32_t)sub_1402d7bd0((uint32_t)v51, (uint32_t)v50, 28);
                    this->f0x174_32 = v52;
                    v53 = this->f0x168_64;
                    if (v53 != 0 || v52 >= 1) {
                        this->f0x168_64 = sub_140324c10(v53, (uint32_t)(v52 * 28), 8) /* likely */;
                    }
                }
                v54 = (int64_t)v49 * 28 + this->f0x168_64;
                if (v54 != 0) {
                    v55 = local_1b0 - 1;
                    *(uint16_u *)&local_1d0[1] = 0xff00;
                    *(uint8_t *)local_1d0 = 0;
                    *(uint8_t *)&local_1d0[3] = 255;
                    v56 = (struct s_140417830_35 *)sub_140657a20(a2, local_c0, v55);
                    *(uint64_u *)v54 = v56->f0x0_64;
                    *(uint32_u *)(v54 + 8) = v56->f0x8_32;
                    *(uint64_u *)(v54 + 12) = *(uint64_u *)local_1e8;
                    *(uint32_u *)(v54 + 20) = local_1e0;
                    *(uint32_u *)(v54 + 24) = *(uint32_u *)local_1d0;
                }
            }
        } else {
            v57 = this->f0x170_32;
            v58 = this->f0x174_32;
            v59 = v57 + 1;
            this->f0x170_32 = v59;
            if (v59 > v58) {
                v60 = (uint32_t)sub_1402d7bd0((uint32_t)v59, (uint32_t)v58, 28);
                this->f0x174_32 = v60;
                v61 = this->f0x168_64;
                if (v61 != 0 || v60 >= 1) {
                    this->f0x168_64 = sub_140324c10(v61, (uint32_t)(v60 * 28), 8) /* likely */;
                }
            }
            v62 = (int64_t)v57 * 28 + this->f0x168_64;
            if (v62 != 0) {
                *(uint16_u *)&local_1d4[1] = 0xff00;
                *(uint64_u *)v62 = v_shuffle32x4(v6, v7, 0, 4, 1, 5);
                *(uint32_u *)(v62 + 8) = v8;
                *(uint64_u *)(v62 + 12) = *(uint64_u *)local_1e8;
                v63 = local_1e0;
                *(uint8_t *)local_1d4 = 0;
                *(uint8_t *)&local_1d4[3] = 255;
                *(uint32_u *)(v62 + 20) = v63;
                *(uint32_u *)(v62 + 24) = *(uint32_u *)local_1d4;
            }
        }
        if ((*(uint32_u *)v34 & 0x400000) != 0) {
            if ((a2->f0x388_32 & 0x400) != 0) {
                local_1c0 = 0;
                if (*(int32_u *)(v11 + 64) >= 1) {
                    v64 = 0;
                    v65 = local_1f0;
                    v66 = 0;
                    do {
                        v67 = *(ptr_u *)(v10 + v5 + 56);
                        local_160 = (uint64_t)v67;
                        local_1a8 = 0;
                        local_1a0 = 0;
                        if ((uint32_t)sub_140654030(a2, v65, v64, &local_1a8, 0) /* likely */ == 0) goto continue_b84;
                        v68 = (struct s_140417830_36 *)local_1a8;
                        if (v68 == NULL) goto continue_b84;
                        v69 = local_1a0;
                        if (v69 < 0 || v69 >= (int32_t)v68->f0x398_32) goto continue_b84;
                        v70 = v66 + (uint64_t)v67;
                        v71 = *(uint8_t *)(v70 + 20) & 1;
                        *(uint8_t *)local_1f8 = 0;
                        *(uint8_t *)&local_1f8[3] = 255;
                        *(uint16_u *)&local_1f8[1] = 0x8000;
                        if (v71 == 0) {
                            *(uint16_u *)&local_1f8[1] = 0xff00;
                        }
                        if (*(int32_u *)(v70 + 8) >= 1) {
                            v72 = *(uint32_u *)local_1f8;
                            v73 = 0;
                            v74 = 0;
                            do {
                                sub_140663270(a2, *(uint8_t *)(*(uint64_u *)(v67 + v66) + v73), &shadow_3, &shadow_1, &local_1f3, &local_1f4);
                                sub_140657c70(a2, &local_148, local_1f0, shadow_3, shadow_1);
                                sub_140657c70(local_1a8, &local_138, local_1a0, local_1f3, local_1f4);
                                v75 = this->f0x190_32;
                                v76 = this->f0x194_32;
                                v77 = v75 + 1;
                                this->f0x190_32 = v77;
                                if (v77 > v76) {
                                    v78 = (uint32_t)sub_1402d7bd0((uint32_t)v77, (uint32_t)v76, 28);
                                    this->f0x194_32 = v78;
                                    v79 = this->f0x188_64;
                                    if (v79 != 0 || v78 >= 1) {
                                        this->f0x188_64 = sub_140324c10(v79, (uint32_t)(v78 * 28), 8) /* likely */;
                                    }
                                }
                                v80 = (int64_t)v75 * 28 + this->f0x188_64;
                                if (v80 != 0) {
                                    *(uint64_u *)v80 = local_148;
                                    *(uint32_u *)(v80 + 8) = local_140;
                                    *(uint64_u *)(v80 + 12) = local_138;
                                    *(uint32_u *)(v80 + 20) = local_130;
                                    *(uint32_u *)(v80 + 24) = v72;
                                }
                                v67 = (void *)local_160;
                                v81 = v74 + 1;
                                v73 = v73 + 1;
                                v74 = v81;
                            } while (v74 < *(int32_u *)(v67 + v66 + 8));
                            v65 = local_1f0;
                        }
                        v10 = (void *)local_1b8;
                    continue_b84:
                        v5 = local_198;
                        v82 = local_1c0 + 1;
                        local_1c0 = v82;
                        v64 = v82;
                        v66 = v66 + 24;
                    } while ((int32_t)v64 < *(int32_u *)(v10 + v5 + 64));
                }
            }
            if ((a2->f0x388_32 & 0x800) != 0) {
                v83 = v10 + v5;
                v84 = v83 + 96;
                if (*(int32_u *)v84 >= 1) {
                    local_1b8 = 0;
                    v85 = 0;
                    v86 = 0;
                    do {
                        v87 = *(uint64_u *)(v83 + 88);
                        local_188 = 0;
                        local_180 = 0;
                        if ((uint32_t)VCALL(a2, 231)(a2, *(uint16_u *)(v85 + v87), &local_188) /* likely */ == 0 || local_188 == 0) goto continue_b96;
                        v88 = this->f0x190_32;
                        v89 = this->f0x194_32;
                        *(uint16_u *)&local_1cc[1] = 0x8080;
                        *(uint8_t *)local_1cc = 128;
                        v90 = v88 + 1;
                        *(uint8_t *)&local_1cc[3] = 255;
                        this->f0x190_32 = v90;
                        if (v90 > v89) {
                            v91 = (uint32_t)sub_1402d7bd0((uint32_t)v90, (uint32_t)v89, 28);
                            this->f0x194_32 = v91;
                            v92 = this->f0x188_64;
                            if (v92 != 0 || v91 >= 1) {
                                this->f0x188_64 = sub_140324c10(v92, (uint32_t)(v91 * 28), 8) /* likely */;
                            }
                        }
                        v93 = (int64_t)v88 * 28 + this->f0x188_64;
                        if (v93 != 0) {
                            v94 = (struct s_140417830_37 *)sub_140657a20(local_188, local_b4, local_180);
                            v95 = (struct s_140417830_38 *)sub_140657c70(a2, local_a8, local_1f0, 0, 0);
                            *(uint64_u *)v93 = v95->f0x0_64;
                            *(uint32_u *)(v93 + 8) = v95->f0x8_32;
                            *(uint64_u *)(v93 + 12) = v94->f0x0_64;
                            *(uint32_u *)(v93 + 20) = v94->f0x8_32;
                            *(uint32_u *)(v93 + 24) = *(uint32_u *)local_1cc;
                        }
                    continue_b96:
                        v96 = v86 + 1;
                        v85 = local_1b8 + 4;
                        local_1b8 = v85;
                        v86 = v96;
                    } while (v86 < *(int32_u *)v84);
                }
            }
        }
        v97 = this->f0x180_32;
        v98 = this->f0x184_32;
        v6 = *(uint32_u *)local_1e8;
        v7 = *(uint32_u *)&local_1e8[4];
        v8 = local_1e0;
        v99 = v97 + 1;
        this->f0x180_32 = v99;
        if (v99 > v98) {
            v100 = (uint32_t)sub_1402d7bd0((uint32_t)v99, (uint32_t)v98, 32);
            this->f0x184_32 = v100;
            v101 = this->f0x178_64;
            if (v101 != 0 || v100 >= 1) {
                this->f0x178_64 = sub_140324c10(v101, (uint32_t)(v100 << 5), 8) /* likely */;
            }
        }
        v4 = local_1f0;
        a3 = (struct s_140417830_2 *)shadow_2;
        v2 = local_1c4;
        v102 = ((int64_t)v97 << 5) + this->f0x178_64;
        if (v102 != 0) {
            *(uint64_u *)v102 = a2->f0x90_64;
            *(uint32_u *)(v102 + 8) = a2->f0x98_32;
            *(uint64_u *)(v102 + 12) = *(uint64_u *)local_1e8;
            v103 = local_1e0;
            *(uint16_u *)&local_1c8[1] = 0;
            *(uint8_t *)local_1c8 = 255;
            *(uint8_t *)&local_1c8[3] = 255;
            *(uint32_u *)(v102 + 20) = v103;
            *(uint32_u *)(v102 + 24) = *(uint32_u *)local_1c8;
            *(uint32_u *)(v102 + 28) = 0x42000000;
        }
    continue_b103:
        v104 = v4 + 1;
        v5 = v5 + 152;
        v105 = local_190;
        local_190 = v105 - 1;
        local_1f0 = v104;
        local_198 = v5;
        v4 = v104;
    } while (v105 != 1);
    return;
}
