/* sub_14191be20 @ 0x14191be20
 * 2951 bytes, 68 blocks, 604 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14191be54 sub_141942e40
 *   0x14191be6b (indirect)
 *   0x14191be78 (indirect)
 *   0x14191beb2 (indirect)
 *   0x14191bec0 (indirect)
 *   0x14191bf48 sub_1417bdbe0
 *   0x14191c023 sub_1417bd820
 *   0x14191c343 sub_14191b350
 *   0x14191c35c sub_141942e80
 *   0x14191c371 (indirect)
 *   0x14191c37a (indirect)
 *   0x14191c385 sub_14190c000
 *   0x14191c392 sub_14190eae0
 *   0x14191c514 sub_141912190
 *   0x14191c51c sub_14190f880
 *   0x14191c524 sub_141910400
 *   0x14191c680 sub_14191af30
 *   0x14191c81c sub_1417ead80
 *   0x14191c89f sub_141942ef0
 *   0x14191c8e4 sub_1417bdbe0
 * structure: 37 ifs, 0 switches, 11 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_1420a2590 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_14191be20(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x68_32, f0x78_32, f0x230_8, f0x248_64, f0x250_64, f0x260_64, f0x278_64, f0x290_64, f0x2a8_64, f0x2c0_64, f0x368_64, f0x370_64, f0x558_64 */

struct s_141942e80_0; /* likely: accessed elsewhere (types.h) */

struct s_14191be20_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191be20_32) == 12, "");

struct s_1417bd820_0; /* likely: accessed elsewhere (types.h) */

struct s_14191be20_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191be20_33) == 48, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

struct s_141942ef0_1; /* likely: accessed elsewhere (types.h) */

struct s_14191be20_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191be20_34) == 12, "");

struct s_14191be20_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191be20_35) == 12, "");

// 0x14191be20 sub_14191be20 (2951 bytes)
// likely: the result (heuristic)
uint64_t sub_14191be20(struct class_1420a2590 *this, uint128_t a2)
{
    struct s_141942e80_0 *v1;
    void *v2, *v114, *v126, *v127;
    bool v3;
    uint64_t v4, v7, v8, v9, v10, v11, v15, v17, v18, v20, v31, v32, v33, v34, v35, v38, v39, v40, v43,
        v44, v45, v48, v49, v50, v53, v54, v55, v56, v57, v58, v59, v62, v67, v68, v69, v74, v75, v76,
        v77, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v99, v100, v101, v102,
        v106, v113, v116, v118, v119, v120, v125, v128;
    float v5, v13, v14, v22, v23, v24, v25, v26, v36, v37, v41, v42, v46, v47, v51, v52, v60, v61, v103,
        v104, v105, v107, v108, v109, v110, v111, v112, v122, v123, v124;
    uint32_t v6, v16, v27, v29, v30, v65, v66, v70, v71, v72, v73, v78, v79, v80, v82, v83, v98, v129;
    struct s_14191be20_32 *v12;
    struct s_1417bd820_0 *v19;
    struct s_14191be20_33 *v21;
    int64_t v28, v64, v81, v117;
    struct class_14207d4d0 *v63;
    struct s_14191be20_34 *v115;
    struct s_14191be20_35 *v121;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141942e80_0 *)this->f0x558_64;
    if (v1 == NULL) {
        return (uint64_t)ret_addr;
    }
    v2 = (void *)sub_141942e40(v1);
    v3 = !(as_f32((uint32_t)a2) > 0.0f);
    if (!v3) {
        if ((uint8_t)VCALL(v2, 14)(v2) /* likely */ != 0) {
            v4 = this->vt->vf90(this) /* likely */;
            if ((uint8_t)v4 != 0) {
                return v4;
            }
        }
    }
    VCALL(v2, 1)(v2, &local_e8) /* likely */;
    VCALL(v2, 2)(v2, &local_b8) /* likely */;
    if (!f32_lessgreater(as_f32((uint32_t)a2), 0.0f)) {
        v5 = 0.0f;
    } else {
        v5 = 1.0f / as_f32((uint32_t)a2);
    }
    v6 = (uint32_t)((this->f0x250_64 - this->f0x248_64) >> 4);
    if (v6 != 0) {
        v7 = 0;
        v8 = 0;
        v9 = v6;
        do {
            v10 = v7 + this->f0x260_64;
            v11 = v7 + this->f0x248_64;
            *(uint32_u *)v11 = *(uint32_u *)v10;
            *(uint32_u *)(v11 + 4) = *(uint32_u *)(v10 + 4);
            *(uint32_u *)(v11 + 8) = *(uint32_u *)(v10 + 8);
            v12 = (struct s_14191be20_32 *)sub_1417bdbe0(&local_b8, local_c8, this->f0x2c0_64 + v8);
            v13 = as_f32(local_e4) + v12->f0x4_f32;
            v14 = as_f32(local_e0) + v12->f0x8_f32;
            v15 = v7 + this->f0x260_64;
            *(float_u *)v15 = as_f32(local_e8) + v12->f0x0_f32;
            *(float_u *)(v15 + 4) = v13;
            *(float_u *)(v15 + 8) = v14;
            v7 = v7 + 16;
            v8 = v8 + 12;
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    if ((uint32_t)((int64_t)(this->f0x370_64 - this->f0x368_64) / 40) != 0) {
        v16 = 0;
        do {
            v17 = v16;
            v18 = this->f0x368_64 + v17 * 40;
            if ((*(uint8_t *)(this->f0x278_64 + ((uint64_t)*(uint32_u *)(v18 + 12) << 1)) & 5) != 1) goto continue_b15;
            v19 = *(ptr_u *)(v18 + 32);
            v20 = (v17 << 4) + this->f0x260_64;
            if (v19 == NULL) {
                *(uint32_u *)v20 = *(uint32_u *)v18;
                *(uint32_u *)(v20 + 4) = *(uint32_u *)(v18 + 4);
                *(uint32_u *)(v20 + 8) = *(uint32_u *)(v18 + 8);
            } else {
                v21 = (struct s_14191be20_33 *)sub_1417bd820(v19);
                v22 = *(float_u *)(v18 + 4);
                v23 = *(float_u *)v18;
                v24 = *(float_u *)(v18 + 8);
                v25 = v23 * v21->f0xc_f32 + v22 * v21->f0x10_f32 + v24 * v21->f0x14_f32 + v21->f0x28_f32;
                v26 = v23 * v21->f0x18_f32 + v22 * v21->f0x1c_f32 + v24 * v21->f0x20_f32 + v21->f0x2c_f32;
                *(float_u *)v20 = v22 * v21->f0x4_f32 + v23 * v21->f0x0_f32 + v24 * v21->f0x8_f32 + v21->f0x24_f32;
                *(float_u *)(v20 + 4) = v25;
                *(float_u *)(v20 + 8) = v26;
            }
        continue_b15:
            v27 = v16 + 1;
            v16 = v27;
        } while (v16 < (uint32_t)((int64_t)(this->f0x370_64 - this->f0x368_64) / 40));
    }
    v28 = this->f0x250_64 - this->f0x248_64;
    if ((uint32_t)((uint64_t)v28 >> 4) < 4) {
        v29 = 0;
    } else {
        v30 = ((uint32_t)((v28 >> 4) - 4) >> 2) + 1;
        v31 = 0;
        v32 = 0;
        v33 = v30;
        do {
            v34 = v31 + this->f0x260_64;
            v35 = v31 + this->f0x248_64;
            v36 = *(float_u *)(v34 + 8) - *(float_u *)(v35 + 8);
            v37 = (*(float_u *)(v34 + 4) - *(float_u *)(v35 + 4)) * v5;
            v38 = v32 + this->f0x290_64;
            *(float_u *)v38 = (*(float_u *)v34 - *(float_u *)v35) * v5;
            *(float_u *)(v38 + 4) = v37;
            *(float_u *)(v38 + 8) = v36 * v5;
            v39 = v31 + this->f0x260_64;
            v40 = this->f0x248_64 + v31;
            v41 = *(float_u *)(v39 + 24) - *(float_u *)(v40 + 24);
            v42 = (*(float_u *)(v39 + 20) - *(float_u *)(v40 + 20)) * v5;
            v43 = v32 + this->f0x290_64;
            *(float_u *)(v43 + 12) = (*(float_u *)(v39 + 16) - *(float_u *)(v40 + 16)) * v5;
            *(float_u *)(v43 + 16) = v42;
            *(float_u *)(v43 + 20) = v41 * v5;
            v44 = v31 + this->f0x260_64;
            v45 = v31 + this->f0x248_64;
            v46 = *(float_u *)(v44 + 40) - *(float_u *)(v45 + 40);
            v47 = (*(float_u *)(v44 + 36) - *(float_u *)(v45 + 36)) * v5;
            v48 = v32 + this->f0x290_64;
            *(float_u *)(v48 + 24) = (*(float_u *)(v44 + 32) - *(float_u *)(v45 + 32)) * v5;
            *(float_u *)(v48 + 28) = v47;
            *(float_u *)(v48 + 32) = v46 * v5;
            v49 = v31 + this->f0x260_64;
            v50 = v31 + this->f0x248_64;
            v51 = *(float_u *)(v49 + 56) - *(float_u *)(v50 + 56);
            v52 = (*(float_u *)(v49 + 52) - *(float_u *)(v50 + 52)) * v5;
            v53 = v32 + this->f0x290_64;
            *(float_u *)(v53 + 36) = (*(float_u *)(v49 + 48) - *(float_u *)(v50 + 48)) * v5;
            *(float_u *)(v53 + 40) = v52;
            *(float_u *)(v53 + 44) = v51 * v5;
            v31 = v31 + 64;
            v32 = v32 + 48;
            v33 = v33 - 1;
        } while (v33 != 0);
        v29 = v30 << 2;
    }
    if (v29 < (uint32_t)((uint64_t)v28 >> 4)) {
        v54 = v29;
        v55 = v54 << 4;
        v56 = v54 * 12;
        v57 = (uint32_t)((uint64_t)v28 >> 4) - v29;
        do {
            v58 = v55 + this->f0x260_64;
            v59 = v55 + this->f0x248_64;
            v60 = (*(float_u *)(v58 + 4) - *(float_u *)(v59 + 4)) * v5;
            v61 = (*(float_u *)(v58 + 8) - *(float_u *)(v59 + 8)) * v5;
            v62 = v56 + this->f0x290_64;
            *(float_u *)v62 = (*(float_u *)v58 - *(float_u *)v59) * v5;
            *(float_u *)(v62 + 4) = v60;
            *(float_u *)(v62 + 8) = v61;
            v55 = v55 + 16;
            v56 = v56 + 12;
            v57 = v57 - 1;
        } while (v57 != 0);
    }
    this->f0x230_8 = 1;
    sub_14191b350(this, a2);
    v4 = sub_141942e80(this->f0x558_64, a2, &shadow_0, local_d8);
    if (shadow_0 == 0) {
        return v4;
    }
    v63 = (struct class_14207d4d0 *)this->vt->vf2(this) /* likely */;
    if (v63->vt->vf2(v63) /* likely */ == 0) {
        sub_14190c000(this);
    }
    sub_14190eae0(this, local_d8);
    v64 = this->f0x250_64 - this->f0x248_64;
    if ((uint32_t)((uint64_t)v64 >> 4) < 4) {
        v65 = 0;
    } else {
        v66 = ((uint32_t)((v64 >> 4) - 4) >> 2) + 1;
        v67 = 0;
        v68 = 0;
        v69 = v66;
        do {
            if ((*(uint16_u *)(v67 + this->f0x278_64) & 0x802) == 0) {
                v70 = *(uint32_u *)(v68 + this->f0x248_64 + 12);
            } else {
                v70 = 0;
            }
            *(uint32_u *)(v68 + this->f0x260_64 + 12) = v70;
            if ((*(uint16_u *)(v67 + this->f0x278_64 + 2) & 0x802) == 0) {
                v71 = *(uint32_u *)(v68 + this->f0x248_64 + 28);
            } else {
                v71 = 0;
            }
            *(uint32_u *)(v68 + this->f0x260_64 + 28) = v71;
            if ((*(uint16_u *)(v67 + this->f0x278_64 + 4) & 0x802) == 0) {
                v72 = *(uint32_u *)(v68 + this->f0x248_64 + 44);
            } else {
                v72 = 0;
            }
            *(uint32_u *)(v68 + this->f0x260_64 + 44) = v72;
            if ((*(uint16_u *)(v67 + this->f0x278_64 + 6) & 0x802) == 0) {
                v73 = *(uint32_u *)(v68 + this->f0x248_64 + 60);
            } else {
                v73 = 0;
            }
            *(uint32_u *)(v68 + this->f0x260_64 + 60) = v73;
            v67 = v67 + 8;
            v68 = v68 + 64;
            v69 = v69 - 1;
        } while (v69 != 0);
        v65 = v66 << 2;
    }
    if (v65 < (uint32_t)((uint64_t)v64 >> 4)) {
        v74 = v65;
        v75 = v74 << 1;
        v76 = v74 << 4;
        v77 = (uint32_t)((uint64_t)v64 >> 4) - v65;
        do {
            if ((*(uint16_u *)(v75 + this->f0x278_64) & 0x802) == 0) {
                v78 = *(uint32_u *)(v76 + this->f0x248_64 + 12);
            } else {
                v78 = 0;
            }
            *(uint32_u *)(v76 + this->f0x260_64 + 12) = v78;
            v75 = v75 + 2;
            v76 = v76 + 16;
            v77 = v77 - 1;
        } while (v77 != 0);
    }
    if (this->f0x78_32 != 0) {
        v79 = 0;
        do {
            if (!v3) {
                sub_141912190(this, a2);
            }
            sub_14190f880(this);
            sub_141910400(this);
            v80 = v79 + 1;
            v79 = v80;
        } while (v79 < this->f0x78_32);
    }
    v81 = this->f0x250_64 - this->f0x248_64;
    if ((uint32_t)((uint64_t)v81 >> 4) < 4) {
        v82 = 0;
    } else {
        v83 = ((uint32_t)((v81 >> 4) - 4) >> 2) + 1;
        v84 = 0;
        v85 = v83;
        do {
            v84 = v84 + 64;
            v86 = v84 + this->f0x260_64;
            v87 = v84 + this->f0x248_64;
            *(uint32_u *)(v87 - 64) = *(uint32_u *)(v86 - 64);
            *(uint32_u *)(v87 - 60) = *(uint32_u *)(v86 - 60);
            *(uint32_u *)(v87 - 56) = *(uint32_u *)(v86 - 56);
            v88 = v84 + this->f0x260_64;
            v89 = v84 + this->f0x248_64;
            *(uint32_u *)(v89 - 48) = *(uint32_u *)(v88 - 48);
            *(uint32_u *)(v89 - 44) = *(uint32_u *)(v88 - 44);
            *(uint32_u *)(v89 - 40) = *(uint32_u *)(v88 - 40);
            v90 = v84 + this->f0x260_64;
            v91 = v84 + this->f0x248_64;
            *(uint32_u *)(v91 - 32) = *(uint32_u *)(v90 - 32);
            *(uint32_u *)(v91 - 28) = *(uint32_u *)(v90 - 28);
            *(uint32_u *)(v91 - 24) = *(uint32_u *)(v90 - 24);
            v92 = v84 + this->f0x260_64;
            v93 = v84 + this->f0x248_64;
            *(uint32_u *)(v93 - 16) = *(uint32_u *)(v92 - 16);
            *(uint32_u *)(v93 - 12) = *(uint32_u *)(v92 - 12);
            *(uint32_u *)(v93 - 8) = *(uint32_u *)(v92 - 8);
            v85 = v85 - 1;
        } while (v85 != 0);
        v82 = v83 << 2;
    }
    if (v82 < (uint32_t)((uint64_t)v81 >> 4)) {
        v94 = (uint64_t)v82 << 4;
        v95 = (uint32_t)((uint64_t)v81 >> 4) - v82;
        do {
            v94 = v94 + 16;
            v96 = v94 + this->f0x260_64;
            v97 = v94 + this->f0x248_64;
            *(uint32_u *)(v97 - 16) = *(uint32_u *)(v96 - 16);
            *(uint32_u *)(v97 - 12) = *(uint32_u *)(v96 - 12);
            *(uint32_u *)(v97 - 8) = *(uint32_u *)(v96 - 8);
            v95 = v95 - 1;
        } while (v95 != 0);
    }
    sub_14191af30(this, this->f0x248_64);
    v98 = (uint32_t)((this->f0x250_64 - this->f0x248_64) >> 4);
    if (v98 != 0) {
        v99 = 0;
        v100 = 0;
        v101 = 0;
        v102 = v98;
        do {
            v103 = as_f32(local_b4);
            v104 = as_f32(local_b8);
            v105 = as_f32(local_b0);
            v106 = v99 + this->f0x260_64;
            v107 = *(float_u *)v106 - as_f32(local_e8);
            v108 = *(float_u *)(v106 + 4) - as_f32(local_e4);
            v109 = *(float_u *)(v106 + 8) - as_f32(local_e0);
            v110 = v103 * v108 + v104 * v107 + v105 * v109;
            v111 = as_f32(local_ac);
            v112 = v111 * v111 - 0.5f;
            v113 = v100 + this->f0x2c0_64;
            *(float_u *)v113 = (v107 * v112 - v111 * (v103 * v109 - v105 * v108) + v104 * v110) * 2.0f;
            *(float_u *)(v113 + 4) = (v108 * v112 - v111 * (v105 * v107 - v104 * v109) + v103 * v110) * 2.0f;
            *(float_u *)(v113 + 8) = (v109 * v112 - v111 * (v104 * v108 - v103 * v107) + v105 * v110) * 2.0f;
            v114 = (void *)this->f0x2a8_64;
            v115 = (struct s_14191be20_34 *)sub_1417ead80(&local_b8, local_c8, v114 + v101);
            v116 = v100 + (uint64_t)v114;
            *(uint32_u *)v116 = v115->f0x0_32;
            *(uint32_u *)(v116 + 4) = v115->f0x4_32;
            *(uint32_u *)(v116 + 8) = v115->f0x8_32;
            v99 = v99 + 16;
            v100 = v100 + 12;
            v101 = v101 + 12;
            v102 = v102 - 1;
        } while (v102 != 0);
    }
    sub_141942ef0(this->f0x558_64, this->f0x2c0_64, (int64_t)(this->f0x250_64 - this->f0x248_64) >> 4, 12, this->f0x68_32);
    v117 = this->f0x250_64 - this->f0x248_64;
    if ((uint32_t)((uint64_t)v117 >> 4) == 0) {
        v4 = v117 >> 4;
    } else {
        v118 = 0;
        v119 = 0;
        v120 = (uint32_t)((uint64_t)v117 >> 4);
        do {
            v121 = (struct s_14191be20_35 *)sub_1417bdbe0(&local_b8, local_c8, this->f0x2c0_64 + v118);
            v122 = as_f32(local_e8) + v121->f0x0_f32;
            v123 = as_f32(local_e4) + v121->f0x4_f32;
            v124 = as_f32(local_e0) + v121->f0x8_f32;
            v125 = v119 + this->f0x260_64;
            *(float_u *)v125 = v122;
            v126 = (void *)(v125 + 4);
            *(float_u *)v126 = v123;
            v127 = (void *)(v125 + 8);
            *(float_u *)v127 = v124;
            v128 = v119 + this->f0x248_64;
            *(float_u *)v128 = v122;
            *(uint32_u *)(v128 + 4) = *(uint32_u *)v126;
            v129 = *(uint32_u *)v127;
            *(uint32_u *)(v128 + 8) = v129;
            v118 = v118 + 12;
            v119 = v119 + 16;
            v120 = v120 - 1;
        } while (v120 != 0);
        v4 = v129;
    }
    return v4;
}
