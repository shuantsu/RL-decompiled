/* class_141bab108::class_141bab108 @ 0x1404a8e80
 * name: class_141bab108::class_141bab108 (vtable); C name class_141bab108__ctor
 * 1346 bytes, 79 blocks, 366 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c2320, unwind sub_1419c2330
 * calls:
 *   0x1404a8edf sub_1402d7bd0
 *   0x1404a8f00 sub_140324c10
 *   0x1404a9002 sub_140324820
 *   0x1404a9042 sub_140324c10
 *   0x1404a9063 sub_1402d7bd0
 *   0x1404a9083 sub_140324c10
 *   0x1404a90a0 memset (import)
 *   0x1404a9116 sub_1402d7bd0
 *   0x1404a913a sub_140324c10
 *   0x1404a9187 sub_1402d7bd0
 *   0x1404a91ab sub_140324c10
 *   0x1404a9206 sub_1402d7bd0
 *   0x1404a922a sub_140324c10
 *   0x1404a9277 sub_1402d7bd0
 *   0x1404a929b sub_140324c10
 *   0x1404a92eb sub_1402d7bd0
 *   0x1404a930e sub_140324c10
 *   0x1404a9356 sub_1402d7bd0
 *   0x1404a9379 sub_140324c10
 * structure: 43 ifs, 0 switches, 9 loops, 6 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bab108 g_141bab108 stored
 * constructor candidate of class_141bab108 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141bab108__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404a8e80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a8e80_1) == 44, "");

struct class_141bab108; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x18_64, f0x1c_32, f0x20_64, f0x28_32, f0x28_64, f0x2c_32 */

struct s_1404a8e80_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1404a8e80_2) == 60, "");

// 0x1404a8e80 class_141bab108__ctor (1346 bytes)
// likely: the result (heuristic)
struct class_141bab108 *class_141bab108__ctor(struct class_141bab108 *this, struct s_1404a8e80_1 *a2, struct s_1404a8e80_2 *a3)
{
    int32_t v1, v2, v6, v13, v14, v15, v16, v22, v23, v24, v25, v30, v31, v32, v36, v38, v39, v40, v42,
        v47, v49, v50, v51, v53, v59, v61, v62, v63, v65, v70, v72, v73, v74, v76, v82, v84, v85, v86,
        v88, v93, v95, v96, v97, v99;
    uint64_t v3, v4, v5, v7, v12, v17, v18, v19, v20, v21, v26, v27, v28, v29, v33, v34, v43, v44, v45,
        v54, v55, v56, v57, v66, v67, v68, v77, v78, v79, v80, v89, v90, v91, v100, v101;
    float v8, v9, v10, v11;
    void *v35, *v37, *v41, *v46, *v48, *v52, *v58, *v60, *v64, *v69, *v71, *v75, *v81, *v83, *v87, *v92,
        *v94, *v98;

    this->vt = (void *)&g_141bab108;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    v1 = a2->f0x8_32 + this->f0x18_32;
    this->f0x18_32 = v1;
    v2 = this->f0x1c_32;
    if (v1 > v2) {
        v3 = sub_1402d7bd0((uint32_t)v1, (uint32_t)v2, 12);
        this->f0x1c_32 = v3;
        v4 = this->f0x10_64;
        if (v4 != 0 || (int32_t)v3 >= 1) {
            this->f0x10_64 = sub_140324c10(v4, (uint32_t)(v3 * 3) << 2, 8) /* likely */;
        }
    }
    if ((int32_t)a2->f0x8_32 >= 1) {
        v5 = 0;
        v6 = 0;
        do {
            v7 = a2->f0x0_64 + v5;
            v8 = *(float_u *)(v7 + 8);
            v9 = *(float_u *)(v7 + 4);
            v10 = *(float_u *)v7;
            v11 = v10 * a3->f0x8_f32 + v9 * a3->f0x18_f32 + v8 * a3->f0x28_f32 + a3->f0x38_f32;
            v12 = v5 + this->f0x10_64;
            *(float_u *)v12 = v10 * a3->f0x0_f32 + v9 * a3->f0x10_f32 + v8 * a3->f0x20_f32 + a3->f0x30_f32;
            *(float_u *)((void *)v12 + 4) = v10 * a3->f0x4_f32 + v9 * a3->f0x14_f32 + v8 * a3->f0x24_f32 + a3->f0x34_f32;
            *(float_u *)(v12 + 8) = v11;
            v13 = v6 + 1;
            v5 = v5 + 12;
            v6 = v13;
        } while (v6 < (int32_t)a2->f0x8_32);
    }
    this->f0x8_32 = 0;
    v14 = a2->f0x8_32;
    v15 = (int32_t)a2->f0x28_32 / 3;
    v16 = this->f0x28_32;
    if (v16 >= 1) {
        v17 = 0;
        v18 = v16;
        do {
            v19 = this->f0x20_64 + v17;
            *(uint64_u *)(v19 + 8) = 0;
            v20 = *(uint64_u *)v19;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
                *(uint64_u *)v19 = 0;
            }
            v17 = v17 + 16;
            v18 = v18 - 1;
        } while (v18 != 0);
    }
    this->f0x28_32 = 0;
    if (this->f0x2c_32 != (uint32_t)v14) {
        this->f0x2c_32 = v14;
        v21 = this->f0x20_64;
        if (v21 != 0 || v14 >= 1) {
            this->f0x20_64 = sub_140324c10(v21, (uint32_t)(v14 << 4), 8) /* likely */;
        }
    }
    v22 = this->f0x28_32;
    v23 = v22 + v14;
    this->f0x28_32 = v23;
    v24 = this->f0x2c_32;
    if (v23 > v24) {
        v25 = (uint32_t)sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 16);
        this->f0x2c_32 = v25;
        v26 = this->f0x20_64;
        if (v26 != 0 || v25 >= 1) {
            this->f0x20_64 = sub_140324c10(v26, (uint32_t)(v25 << 4), 8) /* likely */;
        }
    }
    memset(((int64_t)v22 << 4) + this->f0x20_64, 0, (int64_t)v14 << 4) /* likely */;
    if (v15 < 1) {
        return this;
    }
    v27 = 0;
    v28 = v15;
    do {
        v29 = a2->f0x20_64 + v27;
        v30 = *(uint32_u *)v29;
        v31 = *(uint32_u *)(v29 + 8);
        v32 = *(uint32_u *)(v29 + 4);
        v33 = (int64_t)v30 << 4;
        v34 = this->f0x20_64 + v33;
        v35 = (void *)(v34 + 8);
        v36 = *(uint32_u *)v35;
        if (v36 >= 1) {
            v37 = *(ptr_u *)v34;
            v38 = 0;
            do {
                if (*(uint32_u *)v37 == (uint32_t)v31) goto L_b32;
                v39 = v38 + 1;
                v37 = v37 + 4;
                v38 = v39;
            } while (v38 < v36);
        }
        v40 = v36 + 1;
        *(uint32_u *)v35 = v40;
        v41 = (void *)(v34 + 12);
        v42 = *(uint32_u *)v41;
        if (v40 > v42) {
            v43 = sub_1402d7bd0((uint32_t)v40, (uint32_t)v42, 4);
            *(uint32_u *)v41 = v43;
            v44 = *(uint64_u *)v34;
            if (v44 != 0 || (int32_t)v43 >= 1) {
                *(uint64_u *)v34 = sub_140324c10(v44, (uint32_t)(v43 << 2), 8) /* likely */;
            }
        }
        *(uint32_u *)(*(uint64_u *)v34 + ((int64_t)v36 << 2)) = v31;
    L_b32:
        v45 = this->f0x20_64 + v33;
        v46 = (void *)(v45 + 8);
        v47 = *(uint32_u *)v46;
        if (v47 >= 1) {
            v48 = *(ptr_u *)v45;
            v49 = 0;
            do {
                if (*(uint32_u *)v48 == (uint32_t)v32) goto L_b41;
                v50 = v49 + 1;
                v48 = v48 + 4;
                v49 = v50;
            } while (v49 < v47);
        }
        v51 = v47 + 1;
        *(uint32_u *)v46 = v51;
        v52 = (void *)(v45 + 12);
        v53 = *(uint32_u *)v52;
        if (v51 > v53) {
            v54 = sub_1402d7bd0((uint32_t)v51, (uint32_t)v53, 4);
            *(uint32_u *)v52 = v54;
            v55 = *(uint64_u *)v45;
            if (v55 != 0 || (int32_t)v54 >= 1) {
                *(uint64_u *)v45 = sub_140324c10(v55, (uint32_t)(v54 << 2), 8) /* likely */;
            }
        }
        *(uint32_u *)(*(uint64_u *)v45 + ((int64_t)v47 << 2)) = v32;
    L_b41:
        v56 = (int64_t)v31 << 4;
        v57 = this->f0x20_64 + v56;
        v58 = (void *)(v57 + 8);
        v59 = *(uint32_u *)v58;
        if (v59 >= 1) {
            v60 = *(ptr_u *)v57;
            v61 = 0;
            do {
                if (*(uint32_u *)v60 == (uint32_t)v30) goto L_b50;
                v62 = v61 + 1;
                v60 = v60 + 4;
                v61 = v62;
            } while (v61 < v59);
        }
        v63 = v59 + 1;
        *(uint32_u *)v58 = v63;
        v64 = (void *)(v57 + 12);
        v65 = *(uint32_u *)v64;
        if (v63 > v65) {
            v66 = sub_1402d7bd0((uint32_t)v63, (uint32_t)v65, 4);
            *(uint32_u *)v64 = v66;
            v67 = *(uint64_u *)v57;
            if (v67 != 0 || (int32_t)v66 >= 1) {
                *(uint64_u *)v57 = sub_140324c10(v67, (uint32_t)(v66 << 2), 8) /* likely */;
            }
        }
        *(uint32_u *)(*(uint64_u *)v57 + ((int64_t)v59 << 2)) = v30;
    L_b50:
        v68 = this->f0x20_64 + v56;
        v69 = (void *)(v68 + 8);
        v70 = *(uint32_u *)v69;
        if (v70 >= 1) {
            v71 = *(ptr_u *)v68;
            v72 = 0;
            do {
                if (*(uint32_u *)v71 == (uint32_t)v32) goto L_b59;
                v73 = v72 + 1;
                v71 = v71 + 4;
                v72 = v73;
            } while (v72 < v70);
        }
        v74 = v70 + 1;
        *(uint32_u *)v69 = v74;
        v75 = (void *)(v68 + 12);
        v76 = *(uint32_u *)v75;
        if (v74 > v76) {
            v77 = sub_1402d7bd0((uint32_t)v74, (uint32_t)v76, 4);
            *(uint32_u *)v75 = v77;
            v78 = *(uint64_u *)v68;
            if (v78 != 0 || (int32_t)v77 >= 1) {
                *(uint64_u *)v68 = sub_140324c10(v78, (uint32_t)(v77 << 2), 8) /* likely */;
            }
        }
        *(uint32_u *)(*(uint64_u *)v68 + ((int64_t)v70 << 2)) = v32;
    L_b59:
        v79 = (int64_t)v32 << 4;
        v80 = this->f0x20_64 + v79;
        v81 = (void *)(v80 + 8);
        v82 = *(uint32_u *)v81;
        if (v82 >= 1) {
            v83 = *(ptr_u *)v80;
            v84 = 0;
            do {
                if (*(uint32_u *)v83 == (uint32_t)v30) goto L_b68;
                v85 = v84 + 1;
                v83 = v83 + 4;
                v84 = v85;
            } while (v84 < v82);
        }
        v86 = v82 + 1;
        *(uint32_u *)v81 = v86;
        v87 = (void *)(v80 + 12);
        v88 = *(uint32_u *)v87;
        if (v86 > v88) {
            v89 = sub_1402d7bd0((uint32_t)v86, (uint32_t)v88, 4);
            *(uint32_u *)v87 = v89;
            v90 = *(uint64_u *)v80;
            if (v90 != 0 || (int32_t)v89 >= 1) {
                *(uint64_u *)v80 = sub_140324c10(v90, (uint32_t)(v89 << 2), 8) /* likely */;
            }
        }
        *(uint32_u *)(*(uint64_u *)v80 + ((int64_t)v82 << 2)) = v30;
    L_b68:
        v91 = this->f0x20_64 + v79;
        v92 = (void *)(v91 + 8);
        v93 = *(uint32_u *)v92;
        if (v93 >= 1) {
            v94 = *(ptr_u *)v91;
            v95 = 0;
            do {
                if (*(uint32_u *)v94 == (uint32_t)v31) goto continue_b77;
                v96 = v95 + 1;
                v94 = v94 + 4;
                v95 = v96;
            } while (v95 < v93);
        }
        v97 = v93 + 1;
        *(uint32_u *)v92 = v97;
        v98 = (void *)(v91 + 12);
        v99 = *(uint32_u *)v98;
        if (v97 > v99) {
            v100 = sub_1402d7bd0((uint32_t)v97, (uint32_t)v99, 4);
            *(uint32_u *)v98 = v100;
            v101 = *(uint64_u *)v91;
            if (v101 != 0 || (int32_t)v100 >= 1) {
                *(uint64_u *)v91 = sub_140324c10(v101, (uint32_t)(v100 << 2), 8) /* likely */;
            }
        }
        *(uint32_u *)(*(uint64_u *)v91 + ((int64_t)v93 << 2)) = v31;
    continue_b77:
        v27 = v27 + 12;
        v28 = v28 - 1;
    } while (v28 != 0);
    return this;
}
