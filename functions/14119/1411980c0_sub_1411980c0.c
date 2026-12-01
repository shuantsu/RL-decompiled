/* sub_1411980c0 @ 0x1411980c0
 * 1773 bytes, 64 blocks, 489 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119835a memset (import)
 *   0x14119850d sub_14118e240
 *   0x14119858c sub_141197440
 *   0x14119860b sub_1411973a0
 *   0x141198678 sub_1411975c0
 *   0x14119868c sub_1411975c0
 *   0x1411986a7 sub_1411977c0
 *   0x14119878d __security_check_cookie
 * structure: 37 ifs, 0 switches, 13 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1411980c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411980c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411980c0_0) == 32, "");

struct s_1411980c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411980c0_32) == 32, "");

// 0x1411980c0 sub_1411980c0 (1773 bytes)
// likely: that there is no result (heuristic)
void sub_1411980c0(struct s_1411980c0_0 *a1, uint32_t a2, void *a3, int32_t a4, uint32_t a5)
{
    uint64_t v1, v2, v3, v7, v8, v10, v11, v19, v20, v29, v33, v34, v36, v47, v50, v51, v52, v57, v61,
        v62, v66, v67, v68, v70, v74, v77, v78, v79, v81, v95, v96, v97, v102, v103, v104, v105;
    void *v4, *v9, *v31, *v35, *v48, *v63, *v69, *v71;
    int32_t v5, v12, v14, v15, v17, v23, v25, v27, v30, v37, v39, v43, v44, v53, v72, v73, v76, v85, v88,
        v91, v92;
    int64_t v6, v13, v16, v40, v46, v49, v56, v64, v83, v86, v98;
    uint32_t v18, v21, v22, v24, v26, v28, v32, v38, v41, v45, v58, v59, v60, v65, v75, v80, v82, v87,
        v94, v99, v100, v101;
    bool v42, v55, v84, v90, v93;
    uint8_t v54;
    uint16_t v89;
    struct s_1411980c0_32 *v106;
    uint8_t local_f68[48];
    uint32_t local_f38;
    uint32_t local_f34;
    uint32_t local_f30;
    uint32_t local_f2c;
    uint64_t local_f28;
    uint64_t local_f20;
    uint64_t local_f18;
    uint64_t local_f10;
    uint64_t local_f08;
    uint64_t local_f00;
    uint8_t local_ef8[8];
    uint64_t local_ef0;
    uint64_t local_ee8;
    uint64_t local_ee0;
    uint8_t local_e68[16];
    uint8_t local_e58[1536];
    uint32_t local_858;
    uint8_t local_850[1032];
    uint8_t local_448[256];
    uint8_t local_348[256];
    uint8_t local_248[256];
    uint8_t local_148[256];

    v1 = a1->f0x18_64;
    v2 = a1->f0x8_64;
    v3 = a1->f0x10_64;
    v4 = (void *)a1->f0x0_64;
    v5 = a5;
    local_f34 = a2;
    local_f20 = v2;
    v6 = a4;
    v7 = a2;
    local_f00 = (uint64_t)a1;
    v8 = (int64_t)(63 - v1) >> 3;
    *(uint64_u *)v4 = bswap64(v3 << ((uint8_t)(v1 + 1) & 0x3f));
    v9 = v4 + v8;
    local_f28 = (uint64_t)v9;
    v10 = v1 + (v8 << 3);
    local_f08 = v10;
    v11 = v3 << 1;
    if (v5 > 7) {
        local_f10 = v11 | 1;
        memset(local_e58, 0, 512, v7) /* likely */;
        local_f34 = 0;
        local_f38 = 0;
        local_f30 = 1;
        if (a4 < 1) {
            v12 = 0;
        } else {
            v13 = 0;
            v12 = 0;
            while (*(uint32_u *)(a3 + (v13 << 2)) == 0) {
                v12 = v12 + 1;
                v13 = v13 + 1;
                if (v13 >= v6) break;
            }
        }
        local_858 = v12;
        if (v12 >= a4) {
            v14 = 1;
            v15 = 0;
        } else {
            local_f18 = (uint64_t)local_850;
            v16 = v12;
            v17 = 6;
            v18 = 0;
            v19 = 0;
            v15 = 0;
            v20 = 0;
            do {
                local_f2c = v12;
                for (;;) {
                    v21 = *(uint32_u *)(a3 + (v16 << 2));
                    if (v21 == 0) {
                        v22 = v12;
                        break;
                    }
                    v23 = v21 - 1;
                    v24 = v17 >> 2;
                    v25 = v24 << 1;
                    if (v23 > v25) {
                        v26 = v23;
                    } else {
                        v27 = v23 - v24;
                        v18 = local_f38;
                        v26 = (v27 >> 31) ^ (v27 << 1);
                    }
                    v28 = v18 + 1;
                    *(uint32_u *)(local_e68 + (v19 << 2) + 528) = v26;
                    v19 = v19 + 1;
                    local_f38 = v28;
                    if (v26 > 127) {
                        *(uint32_u *)(local_e68 + (v20 << 2) - 112) = v26;
                        v18 = v28;
                        v15 = v15 + 1;
                        v20 = v20 + 1;
                    } else {
                        v29 = (uint64_t)local_e68 + ((uint64_t)v26 << 2) + 16;
                        *(uint32_u *)v29 = *(uint32_u *)v29 + 1;
                        v18 = local_f38;
                    }
                    local_f34 = local_f34 + 1;
                    v30 = v12 + 1;
                    v17 = v17 + ((v23 >= v25 ? v25 : v23) - v24);
                    v16 = v16 + 1;
                    if (v30 >= a4) {
                        v22 = v30;
                        break;
                    }
                    v12 = v30;
                }
                v31 = (void *)local_f18;
                *(uint32_u *)(v31 - 4) = v22 - local_f2c;
                if (v16 >= v6) {
                    v12 = v22;
                    goto continue_b47;
                }
                v12 = v22;
                while (*(uint32_u *)(a3 + (v16 << 2)) == 0) {
                    v12 = v12 + 1;
                    v16 = v16 + 1;
                    if (v16 >= v6) break;
                }
            continue_b47:
                v32 = local_f30 + 2;
                v18 = local_f38;
                *(uint32_u *)v31 = v12 - v22;
                local_f30 = v32;
                local_f18 = (uint64_t)v31 + 8;
            } while (v12 < a4);
            v14 = v32;
            v10 = local_f08;
        }
        v33 = (uint64_t)local_e68 + ((int64_t)v14 << 2) + 1548;
        v34 = (int64_t)(64 - v10) >> 3;
        *(uint32_u *)v33 = *(uint32_u *)v33 + (256 - v12);
        v35 = (void *)local_f28;
        *(uint64_u *)v35 = bswap64(local_f10 << ((uint8_t)v10 & 0x3f));
        local_f28 = (uint64_t)v35 + v34;
        v36 = 0;
        v37 = 0x7fffffff;
        v38 = 1;
        do {
            v39 = (uint32_t)sub_14118e240(local_e58, 128, (uint32_t)v36);
            if (v15 < 1) goto continue_b53;
            v40 = 0;
            do {
                v41 = *(uint32_u *)(local_e68 + (v40 << 2) - 112) >> ((uint8_t)v36 & 0x1f);
                v40 = v40 + 1;
                v39 = v39 + 1 + (uint32_t)(v36 + ((v41 == -1 ? (uint64_t)(uint32_t)v36 : (uint64_t)(31 - clz32(v41 + 1))) << 1));
            } while (v40 < v15);
        continue_b53:
            v42 = v39 >= v37;
            v43 = v42 ? v38 : (uint32_t)v36;
            v44 = (uint32_t)v36 + 1;
            v36 = (uint32_t)v44;
            v37 = v42 ? v37 : v39;
            v38 = v43;
        } while (v44 < 8);
        v45 = local_f34;
        v46 = sub_141197440(local_348, local_148, local_248, v45, &local_858, local_f30);
        v47 = local_f08;
        v48 = (void *)local_f28;
        v49 = (int32_t)v46;
        v50 = v47 + (v34 << 3);
        v51 = (((local_f10 << 3) | v43) << 8) | (int32_t)(v45 - 1);
        local_ee8 = v51;
        v52 = (int64_t)(75 - v50) >> 3;
        *(uint64_u *)v48 = bswap64(v51 << ((uint8_t)(v50 - 11) & 0x3f));
        local_ee0 = v47 - 12 + ((v34 + v52) << 3);
        *(ptr_u *)local_ef8 = v48 + v52;
        local_ef0 = local_f20;
        sub_1411973a0(local_ef8, (uint32_t)v46, v45);
        v53 = local_f38;
        v54 = (uint8_t)v43 & 0x1f;
        v55 = v53 < 1;
        if (!v55) {
            v56 = 0;
            do {
                v57 = (uint64_t)local_e68 + (v56 << 2) + 528;
                v58 = *(uint32_u *)v57 + shl32(1, v54);
                v59 = lshr32(v58, v54);
                v60 = v59 == 0 ? (uint64_t)(uint32_t)v43 : (uint64_t)(31 - clz32(v59));
                *(uint8_t *)(local_e68 + v56 + 2592) = v60;
                *(uint32_u *)v57 = (((uint32_t)1 << ((uint8_t)(v60 + v43) & 0x1f)) - 1) & v58;
                v56 = v56 + 1;
            } while (v56 < v53);
        }
        sub_1411975c0(local_ef8, local_448, (int64_t)v53);
        sub_1411975c0(local_ef8, local_348, v49);
        sub_1411977c0(local_ef8, local_148, local_248, v49);
        v61 = local_ee8;
        v62 = local_ee0;
        v63 = *(ptr_u *)local_ef8;
        local_f20 = local_ef0;
        if (!v55) {
            v64 = 0;
            do {
                v65 = *(uint8_t *)(local_e68 + v64 + 2592) + (uint32_t)v43;
                if (v65 != 0) {
                    *(uint64_u *)v63 = bswap64(v61 << ((uint8_t)(v62 + 1) & 0x3f));
                    v66 = (int64_t)(63 - v62) >> 3;
                    v62 = v62 + ((v66 << 3) - v65);
                    v61 = (v61 << ((uint8_t)v65 & 0x3f)) | *(uint32_u *)(local_e68 + (v64 << 2) + 528);
                    v63 = v63 + v66;
                }
                v64 = v64 + 1;
            } while (v64 < v53);
        }
        v67 = (int64_t)(63 - v62) >> 3;
        *(uint64_u *)v63 = bswap64(v61 << ((uint8_t)(v62 + 1) & 0x3f));
        v68 = v62 + (v67 << 3);
        v69 = v63 + v67;
    } else {
        v70 = (int64_t)(64 - v10) >> 3;
        *(uint64_u *)v9 = bswap64(v11 << ((uint8_t)v10 & 0x3f));
        v71 = v9 + v70;
        if (a4 < 1) {
            v72 = 0;
        } else {
            v72 = 0;
            v73 = 0;
            v74 = (uint64_t)local_ef8;
            do {
                v75 = *(uint32_u *)a3;
                if (v75 != 0) {
                    *(uint32_u *)v74 = (v75 << 16) | v73;
                    v72 = v72 + 1;
                    v74 = v74 + 4;
                }
                v76 = v73 + 1;
                a3 = a3 + 4;
                v73 = v76;
            } while (v73 < a4);
        }
        v77 = (uint64_t)local_ef8 + ((int64_t)v72 << 2);
        if ((uint64_t)local_ef8 == v77) {
            v78 = (uint64_t)local_ef8;
        } else if ((uint64_t)&local_ef8[4] == v77) {
            v78 = (uint64_t)&local_ef8[4];
        } else {
            v79 = (uint64_t)&local_ef8[4];
            do {
                v80 = *(uint32_u *)v79;
                if (v79 <= (uint64_t)local_ef8) {
                    v78 = v79;
                    goto continue_b12;
                }
                v78 = v79;
                for (;;) {
                    v81 = v78 - 4;
                    v82 = *(uint32_u *)v81;
                    if (v80 >= v82) break;
                    *(uint32_u *)v78 = v82;
                    if (v81 <= (uint64_t)local_ef8) {
                        v78 = v81;
                        break;
                    }
                    v78 = v81;
                }
            continue_b12:
                v79 = v79 + 4;
                *(uint32_u *)v78 = v80;
            } while (v79 != v77);
            v7 = local_f34;
        }
        v83 = (int64_t)v5 - 1;
        v84 = v83 < 1;
        if (v84) {
            v85 = 1;
        } else {
            v86 = 0;
            v87 = 0;
            v88 = 0;
            do {
                v89 = *(uint16_u *)(local_f68 + (v86 << 2) + 114);
                v90 = v89 == v87;
                if (v90) {
                    v91 = 0;
                } else {
                    v91 = (uint32_t)(v90 ? (uint64_t)v89 : (uint64_t)(31 - clz32(v89 - v87))) + 1;
                }
                v92 = v88 > v91 ? v88 : v91;
                v86 = v86 + 1;
                v87 = v89;
                v88 = v92;
            } while (v86 < v83);
            if (v92 != 0) {
                v78 = (uint32_t)v92;
                v85 = v92;
            } else {
                v78 = (uint32_t)v92;
                v85 = 1;
            }
        }
        v93 = (uint32_t)v7 == 0;
        if (v93) {
            v94 = 0;
        } else {
            v94 = (uint32_t)(v93 ? v78 : (uint64_t)(31 - clz32((uint32_t)v7))) + 1;
        }
        v95 = v10 + (v70 << 3) - 4 - v94;
        v96 = v85;
        v97 = (((v5 - 2) | (v3 << 4)) << ((uint8_t)v94 & 0x3f)) | v96;
        if (!v84) {
            v98 = 0;
            v99 = 0;
            do {
                v100 = *(uint32_u *)(local_f68 + (v98 << 2) + 112);
                v101 = v100 >> 16;
                v102 = (int64_t)(63 - v95) >> 3;
                v98 = v98 + 1;
                *(uint64_u *)v71 = bswap64(v97 << ((uint8_t)(v95 + 1) & 0x3f));
                v71 = v71 + v102;
                v97 = (((v97 << 8) | (uint8_t)v100) << ((uint8_t)v85 & 0x3f)) | (v101 - v99);
                v95 = v95 - 8 + ((v102 << 3) - v96);
                v99 = v101;
            } while (v98 < v83);
        }
        v103 = *(uint8_t *)(local_f68 + (v83 << 2) + 112);
        v104 = (int64_t)(63 - v95) >> 3;
        *(uint64_u *)v71 = bswap64(v97 << ((uint8_t)(v95 + 1) & 0x3f));
        v68 = v95 + ((v104 - 1) << 3);
        v61 = v103 | (v97 << 8);
        v69 = v71 + v104;
    }
    v105 = (int64_t)(63 - v68) >> 3;
    v106 = (struct s_1411980c0_32 *)local_f00;
    *(uint64_u *)v69 = bswap64(v61 << ((uint8_t)(v68 + 1) & 0x3f));
    v106->f0x18_64 = v68 + (v105 << 3);
    v106->f0x0_64 = v105 + (uint64_t)v69;
    v106->f0x8_64 = local_f20;
    v106->f0x10_64 = v61;
    return;
}
