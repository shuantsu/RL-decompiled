/* sub_14190d070 @ 0x14190d070
 * 2408 bytes, 55 blocks, 518 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14190d783 (indirect)
 *   0x14190d8fe sub_141914fd0
 *   0x14190d90d sub_141915390
 *   0x14190d918 sub_14191b350
 *   0x14190d978 sub_14191bd10
 * tail calls:
 *   sub_14191af30
 * structure: 28 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_1420a2590 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14190d070(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x70_32, f0xbc_32, f0xc0_32, f0xc4_32, f0xc8_32, f0xcc_32, f0xd0_32, f0xec_32, f0xf0_32, f0xf4_32, f0xf8_32, f0xfc_32, f0x100_32, f0x168_64, … (28 in all) */

struct s_14190d070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190d070_32) == 72, "");

// 0x14190d070 sub_14190d070 (2408 bytes)
// likely: that there is no result (heuristic)
void sub_14190d070(struct class_1420a2590 *this)
{
    int64_t v1, v95;
    uint32_t v2, v3, v28, v29, v30, v44, v55, v56, v59, v81, v82, v86, v94, v96, v97, v117;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v37, v42, v48, v52, v53, v54, v60, v68, v78, v79, v83, v87, v88, v89,
        v90, v91, v92, v98, v99, v100, v103, v106, v109, v112, v113, v114;
    void *v31, *v32, *v33, *v38, *v43, *v49, *v51, *v57, *v58, *v61, *v62, *v64, *v66, *v69, *v77;
    float v34, v35, v36, v39, v40, v41, v45, v46, v47, v50, v63, v65, v67, v70, v71, v72, v73, v74, v75,
        v76, v101, v102, v104, v105, v107, v108, v110, v111, v115, v116, v118, v119, v120, v121;
    struct s_14190d070_32 *v80, *v84, *v85, *v93;

    v1 = this->f0x250_64 - this->f0x248_64;
    if ((uint32_t)((uint64_t)v1 >> 4) < 4) {
        v2 = 0;
    } else {
        v3 = ((uint32_t)((v1 >> 4) - 4) >> 2) + 1;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = v3;
        do {
            v4 = v4 + 8;
            v5 = v5 + 48;
            v6 = v6 + 64;
            *(uint32_u *)(v6 + this->f0x248_64 - 52) = 0;
            v8 = v6 + this->f0x248_64;
            v9 = v6 + this->f0x260_64;
            *(uint32_u *)(v9 - 64) = *(uint32_u *)(v8 - 64);
            *(uint32_u *)(v9 - 60) = *(uint32_u *)(v8 - 60);
            *(uint32_u *)(v9 - 56) = *(uint32_u *)(v8 - 56);
            v10 = v5 + this->f0x290_64;
            *(uint64_u *)(v10 - 44) = 0;
            *(uint32_u *)(v10 - 48) = 0;
            *(uint16_u *)(v4 + this->f0x278_64 - 8) = (uint16_t)(this->f0xc_32 >> 5) & 0x80;
            *(uint32_u *)(v6 + this->f0x248_64 - 36) = 0;
            v11 = v6 + this->f0x248_64;
            v12 = this->f0x260_64 + v6;
            *(uint32_u *)(v12 - 48) = *(uint32_u *)(v11 - 48);
            *(uint32_u *)(v12 - 44) = *(uint32_u *)(v11 - 44);
            *(uint32_u *)(v12 - 40) = *(uint32_u *)(v11 - 40);
            v13 = v5 + this->f0x290_64;
            *(uint64_u *)(v13 - 32) = 0;
            *(uint32_u *)(v13 - 36) = 0;
            *(uint16_u *)(this->f0x278_64 + v4 - 6) = (uint16_t)(this->f0xc_32 >> 5) & 0x80;
            *(uint32_u *)(v6 + this->f0x248_64 - 20) = 0;
            v14 = v6 + this->f0x248_64;
            v15 = v6 + this->f0x260_64;
            *(uint32_u *)(v15 - 32) = *(uint32_u *)(v14 - 32);
            *(uint32_u *)(v15 - 28) = *(uint32_u *)(v14 - 28);
            *(uint32_u *)(v15 - 24) = *(uint32_u *)(v14 - 24);
            v16 = v5 + this->f0x290_64;
            *(uint64_u *)(v16 - 20) = 0;
            *(uint32_u *)(v16 - 24) = 0;
            *(uint16_u *)(this->f0x278_64 + v4 - 4) = (uint16_t)(this->f0xc_32 >> 5) & 0x80;
            *(uint32_u *)(v6 + this->f0x248_64 - 4) = 0;
            v17 = v6 + this->f0x248_64;
            v18 = v6 + this->f0x260_64;
            *(uint32_u *)(v18 - 16) = *(uint32_u *)(v17 - 16);
            *(uint32_u *)(v18 - 12) = *(uint32_u *)(v17 - 12);
            *(uint32_u *)(v18 - 8) = *(uint32_u *)(v17 - 8);
            v19 = v5 + this->f0x290_64;
            *(uint64_u *)(v19 - 8) = 0;
            *(uint32_u *)(v19 - 12) = 0;
            *(uint16_u *)(v4 + this->f0x278_64 - 2) = (uint16_t)(this->f0xc_32 >> 5) & 0x80;
            v7 = v7 - 1;
        } while (v7 != 0);
        v2 = v3 << 2;
    }
    if (v2 < (uint32_t)((uint64_t)v1 >> 4)) {
        v20 = v2;
        v21 = v20 << 1;
        v22 = v20 << 4;
        v23 = v20 * 12;
        v24 = (uint32_t)((uint64_t)v1 >> 4) - v2;
        do {
            v21 = v21 + 2;
            v22 = v22 + 16;
            v23 = v23 + 12;
            *(uint32_u *)(v22 + this->f0x248_64 - 4) = 0;
            v25 = v22 + this->f0x248_64;
            v26 = v22 + this->f0x260_64;
            *(uint32_u *)(v26 - 16) = *(uint32_u *)(v25 - 16);
            *(uint32_u *)(v26 - 12) = *(uint32_u *)(v25 - 12);
            *(uint32_u *)(v26 - 8) = *(uint32_u *)(v25 - 8);
            v27 = v23 + this->f0x290_64;
            *(uint64_u *)(v27 - 8) = 0;
            *(uint32_u *)(v27 - 12) = 0;
            *(uint16_u *)(v21 + this->f0x278_64 - 2) = (uint16_t)(this->f0xc_32 >> 5) & 0x80;
            v24 = v24 - 1;
        } while (v24 != 0);
    }
    v28 = this->f0x8_32;
    if (v28 != 1) {
        if (v28 == 2) {
            v29 = (uint32_t)((this->f0x390_64 - this->f0x388_64) >> 2);
            if (v29 != 0) {
                v30 = 0;
                do {
                    v31 = (void *)this->f0x248_64;
                    v32 = (void *)this->f0x388_64;
                    v33 = v31 + ((uint64_t)*(uint32_u *)(v32 + ((uint64_t)v30 << 2)) << 4);
                    v34 = *(float_u *)v33;
                    v35 = *(float_u *)(v33 + 4);
                    v36 = *(float_u *)(v33 + 8);
                    v37 = (uint64_t)*(uint32_u *)(v32 + ((uint64_t)(v30 + 1) << 2)) << 4;
                    v38 = v31 + v37;
                    v39 = *(float_u *)v38 - v34;
                    v40 = *(float_u *)(v38 + 4) - v35;
                    v41 = *(float_u *)(v38 + 8) - v36;
                    v42 = (uint64_t)*(uint32_u *)(v32 + ((uint64_t)(v30 + 2) << 2)) << 4;
                    v43 = v31 + v42;
                    v44 = v30 + 4;
                    v45 = *(float_u *)v43 - v34;
                    v46 = *(float_u *)(v43 + 4) - v35;
                    v47 = *(float_u *)(v43 + 8) - v36;
                    v48 = (uint64_t)*(uint32_u *)(v32 + ((uint64_t)(v30 + 3) << 2)) << 4;
                    v49 = v31 + v48;
                    v50 = ((v45 * v41 - v47 * v39) * (*(float_u *)(v49 + 4) - v35) + (v47 * v40 - v46 * v41) * (*(float_u *)v49 - v34) + (v46 * v39 - v45 * v40) * (*(float_u *)(v49 + 8) - v36)) * this->f0x70_f32 * 0.041666668f;
                    v51 = v33 + 12;
                    *(float_u *)v51 = v50 + *(float_u *)v51;
                    v52 = this->f0x248_64 + v37 + 12;
                    *(float_u *)v52 = v50 + *(float_u *)v52;
                    v53 = this->f0x248_64 + v42 + 12;
                    *(float_u *)v53 = v50 + *(float_u *)v53;
                    v54 = this->f0x248_64 + v48 + 12;
                    *(float_u *)v54 = v50 + *(float_u *)v54;
                    v30 = v44;
                } while (v30 < v29);
            }
        }
    } else {
        v55 = (uint32_t)((this->f0x390_64 - this->f0x388_64) >> 2);
        if (v55 != 0) {
            v56 = 0;
            do {
                v57 = (void *)this->f0x248_64;
                v58 = (void *)this->f0x388_64;
                v59 = v56 + 3;
                v60 = (uint64_t)*(uint32_u *)(v58 + ((uint64_t)(v56 + 1) << 2)) << 4;
                v61 = v57 + v60;
                v62 = v57 + ((uint64_t)*(uint32_u *)(v58 + ((uint64_t)v56 << 2)) << 4);
                v63 = *(float_u *)v61 - *(float_u *)v62;
                v64 = v62 + 4;
                v65 = *(float_u *)(v61 + 4) - *(float_u *)v64;
                v66 = v62 + 8;
                v67 = *(float_u *)(v61 + 8) - *(float_u *)v66;
                v68 = (uint64_t)*(uint32_u *)(v58 + ((uint64_t)(v56 + 2) << 2)) << 4;
                v69 = v57 + v68;
                v70 = *(float_u *)(v69 + 8) - *(float_u *)v66;
                v71 = *(float_u *)(v69 + 4) - *(float_u *)v64;
                v72 = *(float_u *)v69 - *(float_u *)v62;
                v73 = v70 * v65 - v71 * v67;
                v74 = v72 * v67 - v70 * v63;
                v75 = v71 * v63 - v72 * v65;
                v76 = f32_sqrt(v74 * v74 + v73 * v73 + v75 * v75) * 0.16666667f * this->f0x70_f32;
                v77 = v62 + 12;
                *(float_u *)v77 = v76 + *(float_u *)v77;
                v78 = this->f0x248_64 + v60 + 12;
                *(float_u *)v78 = v76 + *(float_u *)v78;
                v79 = this->f0x248_64 + v68 + 12;
                *(float_u *)v79 = v76 + *(float_u *)v79;
                v56 = v59;
            } while (v56 < v55);
        }
    }
    v80 = (struct s_14190d070_32 *)this->f0x168_64;
    if ((uint32_t)((v80->f0x28_64 - v80->f0x20_64) >> 2) != 0) {
        if ((uint32_t)((int64_t)(v80->f0x10_64 - v80->f0x8_64) / 12) != 0) {
            v81 = 0;
            do {
                v82 = v81 + 1;
                v83 = (uint64_t)v81 << 2;
                *(uint32_u *)(this->f0x248_64 + ((uint64_t)*(uint32_u *)(this->f0x3b8_64 + v83) << 4) + 12) = *(uint32_u *)(*(uint64_u *)(this->f0x168_64 + 32) + v83);
                v84 = (struct s_14190d070_32 *)this->f0x168_64;
                v81 = v82;
            } while (v81 < (uint32_t)((int64_t)(v84->f0x10_64 - v84->f0x8_64) / 12));
        }
    }
    v85 = (struct s_14190d070_32 *)this->f0x168_64;
    if ((uint32_t)((v85->f0x40_64 - v85->f0x38_64) >> 2) != 0) {
        if ((uint32_t)((int64_t)(v85->f0x10_64 - v85->f0x8_64) / 12) != 0) {
            v86 = 0;
            do {
                v87 = v86;
                v88 = v87 << 2;
                v89 = *(uint32_u *)(this->f0x3b8_64 + v88);
                v90 = v89 << 1;
                v91 = this->f0x278_64 + v90;
                *(uint16_u *)v91 = *(uint16_u *)v91 & 0xdf7e;
                v92 = this->f0x278_64 + v90;
                *(uint16_u *)v92 = *(uint16_u *)v92 | (*(uint16_u *)(*(uint64_u *)(this->f0x168_64 + 56) + v88) & 0x2081);
                if ((*(uint8_t *)(*(uint64_u *)(this->f0x168_64 + 56) + v88) & 1) != 0) {
                    this->vt->vf108(this, v87, this->f0x2c0_64 + v89 * 12) /* likely */;
                }
                v93 = (struct s_14190d070_32 *)this->f0x168_64;
                v94 = v86 + 1;
                v86 = v94;
            } while (v86 < (uint32_t)((int64_t)(v93->f0x10_64 - v93->f0x8_64) / 12));
        }
    }
    v95 = this->f0x250_64 - this->f0x248_64;
    if ((uint32_t)((uint64_t)v95 >> 4) < 4) {
        v96 = 0;
    } else {
        v97 = ((uint32_t)((v95 >> 4) - 4) >> 2) + 1;
        v98 = 0;
        v99 = v97;
        do {
            v100 = v98 + this->f0x248_64 + 12;
            v101 = *(float_u *)v100;
            if (!f32_lessgreater(v101, 0.0f)) {
                v102 = 0.0f;
            } else {
                v102 = 1.0f / v101;
            }
            *(float_u *)v100 = v102;
            v103 = v98 + this->f0x248_64 + 28;
            v104 = *(float_u *)v103;
            if (!f32_lessgreater(v104, 0.0f)) {
                v105 = 0.0f;
            } else {
                v105 = 1.0f / v104;
            }
            *(float_u *)v103 = v105;
            v106 = v98 + this->f0x248_64 + 44;
            v107 = *(float_u *)v106;
            if (!f32_lessgreater(v107, 0.0f)) {
                v108 = 0.0f;
            } else {
                v108 = 1.0f / v107;
            }
            *(float_u *)v106 = v108;
            v109 = v98 + this->f0x248_64 + 60;
            v110 = *(float_u *)v109;
            if (!f32_lessgreater(v110, 0.0f)) {
                v111 = 0.0f;
            } else {
                v111 = 1.0f / v110;
            }
            *(float_u *)v109 = v111;
            v98 = v98 + 64;
            v99 = v99 - 1;
        } while (v99 != 0);
        v96 = v97 << 2;
    }
    if (v96 < (uint32_t)((uint64_t)v95 >> 4)) {
        v112 = (uint64_t)v96 << 4;
        v113 = (uint32_t)((uint64_t)v95 >> 4) - v96;
        do {
            v114 = v112 + this->f0x248_64 + 12;
            v115 = *(float_u *)v114;
            if (!f32_lessgreater(v115, 0.0f)) {
                v116 = 0.0f;
            } else {
                v116 = 1.0f / v115;
            }
            *(float_u *)v114 = v116;
            v112 = v112 + 16;
            v113 = v113 - 1;
        } while (v113 != 0);
    }
    v117 = this->f0x8_32;
    if (v117 != 1) {
        if (v117 == 2) {
            sub_141915390(this);
        }
    } else {
        sub_141914fd0(this);
    }
    sub_14191b350(this, 0.0);
    v118 = this->f0xbc_f32 - this->f0xc8_f32;
    v119 = this->f0xc0_f32 - this->f0xcc_f32;
    v120 = this->f0xc4_f32 - this->f0xd0_f32;
    v121 = f32_sqrt(v118 * v118 + v119 * v119 + v120 * v120) * this->f0x3f4_f32;
    this->f0x3f0_f32 = v121;
    this->f0x3f8_32 = (uint32_t)sub_14191bd10(this, (void *)this + 188, v121);
    this->f0xec_32 = this->f0xbc_32;
    this->f0xf0_32 = this->f0xc0_32;
    this->f0xf4_32 = this->f0xc4_32;
    this->f0xf8_32 = this->f0xc8_32;
    this->f0xfc_32 = this->f0xcc_32;
    this->f0x100_32 = this->f0xd0_32;
    sub_14191af30(this, this->f0x248_64); return;
}
