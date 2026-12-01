/* sub_140427520 @ 0x140427520
 * 1526 bytes, 74 blocks, 382 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14042760e sub_1402d7bd0
 *   0x140427637 sub_140324c10
 *   0x1404278ba sub_1402d7bd0
 *   0x1404278e2 sub_140324c10
 *   0x14042790e sub_1402d7bd0
 *   0x140427936 sub_140324c10
 *   0x140427963 sub_1402d7bd0
 *   0x14042798c sub_140324c10
 *   0x1404279b9 sub_1402d7bd0
 *   0x1404279e2 sub_140324c10
 *   0x140427a0d sub_1402d7bd0
 *   0x140427a35 sub_140324c10
 *   0x140427a5c sub_1402d7bd0
 *   0x140427a7d sub_140324c10
 *   0x140427aa7 sub_1402d7bd0
 *   0x140427ac9 sub_140324c10
 * structure: 33 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140427520(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140427520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[112];
    uint64_t f0xe0_64; /* pointer */
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140427520_0) == 240, "");

struct s_140427520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[300];
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140427520_32) == 304, "");

struct s_140427520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[300];
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140427520_33) == 304, "");

struct s_140427520_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140427520_34) == 252, "");

struct s_140427520_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            uint64_t f0xc_64;
            uint8_t _pad1_0x14[4];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140427520_35) == 36, "");

struct s_140427520_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140427520_36) == 12, "");

// 0x140427520 sub_140427520 (1526 bytes)
// likely: that there is no result (heuristic)
void sub_140427520(struct s_140427520_0 *a1, int32_t a2, void *a3, int32_t a4)
{
    void *v1, *v18, *v41, *v42, *v43;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v20, v59, v65;
    int64_t v9, v22, v30;
    int32_t v10, v21, v23, v24, v25, v29, v67, v68, v69, v70, v73, v74, v75, v78, v79, v80, v83, v84,
        v85, v88, v89, v90, v93, v94, v95, v98, v99, v100;
    uint8_t v11;
    float v12, v13, v14, v15, v16, v17, v35, v36, v37, v38, v39, v40, v45, v46, v47, v48, v49, v50, v52,
        v53, v54, v55, v56, v57, v60, v66;
    uint64_t v19, v26, v27, v31, v32, v34, v44, v51, v58, v61, v63, v64, v71, v72, v76, v77, v81, v82,
        v86, v87, v91, v92, v96, v97, v101, v102;
    struct s_140427520_34 *v28;
    struct s_140427520_35 *v33;
    struct s_140427520_36 *v62;
    uint64_t local_9c;
    uint32_t local_94;

    v1 = (void *)a1->f0x68_64;
    v2 = a1->f0xe8_32;
    local_94 = 0;
    *(uint32_u *)(v1 + ((int64_t)a2 << 6) + 48) = v2;
    if (a4 < 1) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
    } else {
        v9 = 0;
        v10 = 0;
        v11 = 0;
        v12 = 0.0f;
        v13 = 0.0f;
        v14 = 0.0f;
        v15 = 0.0f;
        v16 = 0.0f;
        v17 = 0.0f;
        v8 = 0;
        do {
            v18 = a3 + (v9 << 3);
            v19 = *(uint64_u *)v18 + 300;
            v20 = *(uint32_u *)v19;
            if (v20 != -1) {
                if (v9 < 1) {
                    v21 = 0;
                } else {
                    v22 = 0;
                    v21 = 0;
                    while (*(uint32_u *)(*(uint64_u *)(a3 + (v22 << 3)) + 300) != v20) {
                        v21 = v21 + 1;
                        v22 = v22 + 1;
                        if (v22 >= v9) break;
                    }
                }
                if (v21 >= v10) {
                    v23 = a1->f0xe8_32;
                    v24 = a1->f0xec_32;
                    v25 = v23 + 1;
                    a1->f0xe8_32 = v25;
                    if (v25 > v24) {
                        v26 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v24, 4);
                        a1->f0xec_32 = v26;
                        v27 = a1->f0xe0_64;
                        if (v27 != 0 || (int32_t)v26 >= 1) {
                            a1->f0xe0_64 = sub_140324c10(v27, (uint32_t)(v26 << 2), 8) /* likely */;
                        }
                    }
                    *(uint32_u *)(a1->f0xe0_64 + ((int64_t)v23 << 2)) = *(uint32_u *)v19;
                }
            }
            v28 = *(ptr_u *)v18;
            v29 = v28->f0xf8_32;
            if (v29 < 4) {
                if (v29 < 1) goto continue_b37;
                v30 = 0;
            } else {
                v31 = v28->f0xf0_64;
                v32 = ((uint64_t)((int64_t)v29 - 4) >> 2) + 1;
                v30 = v32 << 2;
                v33 = (struct s_140427520_35 *)(((v31 == 0 ? (uint64_t)v28 + 48 : 0) | v31) + 12);
                do {
                    if (v11 == 0) {
                        v34 = *(uint64_u *)((void *)v33 - 12);
                        v35 = *(float_u *)((void *)v33 - 4);
                        local_9c = v34;
                        v36 = as_f32((uint32_t)(v34 >> 32));
                        v11 = 1;
                        v37 = as_f32((uint32_t)v34);
                        v38 = as_f32((uint32_t)v34);
                        v39 = v36;
                        v40 = v35;
                    } else {
                        v41 = (void *)v33 - 12;
                        v42 = (void *)v33 - 8;
                        v43 = (void *)v33 - 4;
                        v37 = f32_max_x86(v12, *(float_u *)v41);
                        v36 = f32_max_x86(v13, *(float_u *)v42);
                        v35 = f32_max_x86(v14, *(float_u *)v43);
                        v38 = f32_min_x86(v15, *(float_u *)v41);
                        v39 = f32_min_x86(v16, *(float_u *)v42);
                        v40 = f32_min_x86(v17, *(float_u *)v43);
                    }
                    if (v11 == 0) {
                        v44 = v33->f0x0_64;
                        v45 = v33->f0x8_f32;
                        local_9c = v44;
                        v46 = as_f32((uint32_t)(v44 >> 32));
                        v11 = 1;
                        v47 = as_f32((uint32_t)v44);
                        v48 = as_f32((uint32_t)v44);
                        v49 = v46;
                        v50 = v45;
                    } else {
                        v47 = f32_max_x86(v37, v33->f0x0_f32);
                        v46 = f32_max_x86(v36, v33->f0x4_f32);
                        v45 = f32_max_x86(v35, v33->f0x8_f32);
                        v48 = f32_min_x86(v38, v33->f0x0_f32);
                        v49 = f32_min_x86(v39, v33->f0x4_f32);
                        v50 = f32_min_x86(v40, v33->f0x8_f32);
                    }
                    if (v11 == 0) {
                        v51 = v33->f0xc_64;
                        v52 = v33->f0x14_f32;
                        local_9c = v51;
                        v53 = as_f32((uint32_t)(v51 >> 32));
                        v11 = 1;
                        v54 = as_f32((uint32_t)v51);
                        v55 = v52;
                        v56 = as_f32((uint32_t)v51);
                        v57 = v53;
                    } else {
                        v52 = f32_max_x86(v45, v33->f0x14_f32);
                        v54 = f32_min_x86(v48, v33->f0xc_f32);
                        v53 = f32_min_x86(v49, v33->f0x10_f32);
                        v55 = f32_min_x86(v50, v33->f0x14_f32);
                        v56 = f32_max_x86(v47, v33->f0xc_f32);
                        v57 = f32_max_x86(v46, v33->f0x10_f32);
                    }
                    if (v11 == 0) {
                        v58 = v33->f0x18_64;
                        v59 = v33->f0x20_32;
                        local_9c = v58;
                        v13 = as_f32((uint32_t)(v58 >> 32));
                        v11 = 1;
                        v12 = as_f32((uint32_t)v58);
                        v14 = as_f32(v59);
                        v15 = as_f32((uint32_t)v58);
                        v16 = v13;
                        v17 = as_f32(v59);
                        v8 = v59;
                    } else {
                        v60 = f32_max_x86(v52, v33->f0x20_f32);
                        v12 = f32_max_x86(v56, v33->f0x18_f32);
                        v13 = f32_max_x86(v57, v33->f0x1c_f32);
                        v14 = v60;
                        v15 = f32_min_x86(v54, v33->f0x18_f32);
                        v16 = f32_min_x86(v53, v33->f0x1c_f32);
                        v17 = f32_min_x86(v55, v33->f0x20_f32);
                        v8 = as_u32(v60);
                    }
                    v33 = (void *)v33 + 48;
                    v32 = v32 - 1;
                } while (v32 != 0);
                if (v30 >= v29) goto continue_b37;
            }
            v61 = v28->f0xf0_64;
            v62 = (struct s_140427520_36 *)(((v61 == 0 ? (uint64_t)v28 + 48 : 0) | v61) + v30 * 12);
            v63 = v29 - v30;
            do {
                if (v11 == 0) {
                    v64 = v62->f0x0_64;
                    v65 = v62->f0x8_32;
                    local_9c = v64;
                    v16 = as_f32((uint32_t)(v64 >> 32));
                    v11 = 1;
                    v14 = as_f32(v65);
                    v15 = as_f32((uint32_t)v64);
                    v17 = as_f32(v65);
                    v12 = as_f32((uint32_t)v64);
                    v13 = v16;
                    v8 = v65;
                } else {
                    v66 = f32_max_x86(v14, v62->f0x8_f32);
                    v14 = v66;
                    v15 = f32_min_x86(v15, v62->f0x0_f32);
                    v16 = f32_min_x86(v16, v62->f0x4_f32);
                    v17 = f32_min_x86(v17, v62->f0x8_f32);
                    v12 = f32_max_x86(v12, v62->f0x0_f32);
                    v13 = f32_max_x86(v13, v62->f0x4_f32);
                    v8 = as_u32(v66);
                }
                v62 = (void *)v62 + 12;
                v63 = v63 - 1;
            } while (v63 != 0);
        continue_b37:
            v67 = v10 + 1;
            v9 = v9 + 1;
            v10 = v67;
        } while (v10 < a4);
        v3 = as_u32(v15);
        v4 = as_u32(v16);
        v5 = as_u32(v17);
        v6 = as_u32(v12);
        v7 = as_u32(v13);
    }
    v68 = a1->f0xe8_32;
    v69 = a1->f0xec_32;
    v70 = v68 + 1;
    a1->f0xe8_32 = v70;
    if (v70 > v69) {
        v71 = sub_1402d7bd0((uint32_t)v70, (uint32_t)v69, 4);
        a1->f0xec_32 = v71;
        v72 = a1->f0xe0_64;
        if (v72 != 0 || (int32_t)v71 >= 1) {
            a1->f0xe0_64 = sub_140324c10(v72, (uint32_t)(v71 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(a1->f0xe0_64 + ((int64_t)v68 << 2)) = 0xffffffff;
    v73 = a1->f0xe8_32;
    v74 = a1->f0xec_32;
    v75 = v73 + 1;
    a1->f0xe8_32 = v75;
    if (v75 > v74) {
        v76 = sub_1402d7bd0((uint32_t)v75, (uint32_t)v74, 4);
        a1->f0xec_32 = v76;
        v77 = a1->f0xe0_64;
        if (v77 != 0 || (int32_t)v76 >= 1) {
            a1->f0xe0_64 = sub_140324c10(v77, (uint32_t)(v76 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(a1->f0xe0_64 + ((int64_t)v73 << 2)) = v3;
    v78 = a1->f0xe8_32;
    v79 = a1->f0xec_32;
    v80 = v78 + 1;
    a1->f0xe8_32 = v80;
    if (v80 > v79) {
        v81 = sub_1402d7bd0((uint32_t)v80, (uint32_t)v79, 4);
        a1->f0xec_32 = v81;
        v82 = a1->f0xe0_64;
        if (v82 != 0 || (int32_t)v81 >= 1) {
            a1->f0xe0_64 = sub_140324c10(v82, (uint32_t)(v81 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(a1->f0xe0_64 + ((int64_t)v78 << 2)) = v4;
    v83 = a1->f0xe8_32;
    v84 = a1->f0xec_32;
    v85 = v83 + 1;
    a1->f0xe8_32 = v85;
    if (v85 > v84) {
        v86 = sub_1402d7bd0((uint32_t)v85, (uint32_t)v84, 4);
        a1->f0xec_32 = v86;
        v87 = a1->f0xe0_64;
        if (v87 != 0 || (int32_t)v86 >= 1) {
            a1->f0xe0_64 = sub_140324c10(v87, (uint32_t)(v86 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(a1->f0xe0_64 + ((int64_t)v83 << 2)) = v5;
    v88 = a1->f0xe8_32;
    v89 = a1->f0xec_32;
    v90 = v88 + 1;
    a1->f0xe8_32 = v90;
    if (v90 > v89) {
        v91 = sub_1402d7bd0((uint32_t)v90, (uint32_t)v89, 4);
        a1->f0xec_32 = v91;
        v92 = a1->f0xe0_64;
        if (v92 != 0 || (int32_t)v91 >= 1) {
            a1->f0xe0_64 = sub_140324c10(v92, (uint32_t)(v91 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(a1->f0xe0_64 + ((int64_t)v88 << 2)) = v6;
    v93 = a1->f0xe8_32;
    v94 = a1->f0xec_32;
    v95 = v93 + 1;
    a1->f0xe8_32 = v95;
    if (v95 > v94) {
        v96 = sub_1402d7bd0((uint32_t)v95, (uint32_t)v94, 4);
        a1->f0xec_32 = v96;
        v97 = a1->f0xe0_64;
        if (v97 != 0 || (int32_t)v96 >= 1) {
            a1->f0xe0_64 = sub_140324c10(v97, (uint32_t)(v96 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(a1->f0xe0_64 + ((int64_t)v93 << 2)) = v7;
    v98 = a1->f0xe8_32;
    v99 = a1->f0xec_32;
    v100 = v98 + 1;
    a1->f0xe8_32 = v100;
    if (v100 > v99) {
        v101 = sub_1402d7bd0((uint32_t)v100, (uint32_t)v99, 4);
        a1->f0xec_32 = v101;
        v102 = a1->f0xe0_64;
        if (v102 != 0 || (int32_t)v101 >= 1) {
            a1->f0xe0_64 = sub_140324c10(v102, (uint32_t)(v101 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(a1->f0xe0_64 + ((int64_t)v98 << 2)) = v8;
    return;
}
