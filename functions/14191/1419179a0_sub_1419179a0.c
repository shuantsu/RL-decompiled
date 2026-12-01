/* sub_1419179a0 @ 0x1419179a0
 * 1439 bytes, 79 blocks, 394 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419179ef (indirect)
 *   0x141917a09 memset (import)
 *   0x141917a88 sub_1417db770
 *   0x141917b86 sub_14174ee30
 *   0x141917c0b (indirect)
 *   0x141917c40 (indirect)
 *   0x141917d07 sub_141753c30
 *   0x141917d8e (indirect)
 *   0x141917dc3 (indirect)
 *   0x141917f1c __security_check_cookie
 * structure: 47 ifs, 0 switches, 15 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_1420a2590 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1419179a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x248_64, f0x250_64, f0x338_64, f0x340_64, f0x388_64, f0x390_64, f0x550_64 */

struct s_1419179a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419179a0_32) == 96, "");

// 0x1419179a0 sub_1419179a0 (1439 bytes)
// likely: the result (heuristic)
uint64_t sub_1419179a0(struct class_1420a2590 *this)
{
    void *v1, *v9, *v12, *v18, *v19, *v21, *v23, *v31, *v32, *v34, *v35, *v37, *v40, *v44, *v45, *v47,
        *v50, *v54, *v62, *v64, *v66, *v69, *v78, *v88, *v99;
    struct s_1419179a0_32 *v2, *v4;
    int64_t v3, v41, v70, v74, v75;
    uint64_t v5, v7, v8, v11, v13, v14, v15, v16, v17, v20, v24, v25, v26, v27, v33, v36, v38, v39, v42,
        v43, v48, v49, v52, v55, v56, v57, v58, v63, v65, v67, v68, v71, v72, v73, v76, v79, v80, v81,
        v82, v85, v87, v89, v91, v98;
    uint32_t v6, v22, v29, v30, v46, v51, v53, v60, v61, v77, v83, v84, v90, v92, v93, v94, v95, v96,
        v97, v100;
    bool v10, v28, v59;
    uint8_t v86;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[16];
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_4c[20];

    if (this->f0x550_64 == 0) {
        v1 = *(ptr_u *)&g_1425578d0;
        v2 = (struct s_1419179a0_32 *)VCALL(v1, 2)(v1, 96, 293) /* likely */;
        local_70 = (uint64_t)v2;
        if (v2 != NULL) {
            memset(v2, 0, 96) /* likely */;
            v2->f0x0_64 = 0;
            v2->f0x8_64 = 0;
            v2->f0x10_64 = 0;
            v2->f0x18_64 = 0;
            v2->f0x20_64 = 0;
            v2->f0x28_64 = 0;
            v2->f0x30_64 = 0;
            v2->f0x38_64 = 0;
            v2->f0x40_64 = 0;
            v2->f0x48_64 = 0;
            v2->f0x50_64 = 0;
            v2->f0x58_64 = 0;
        }
        this->f0x550_64 = (uint64_t)v2;
    }
    v3 = this->f0x250_64 - this->f0x248_64;
    v4 = (struct s_1419179a0_32 *)this->f0x550_64;
    v5 = v3 >> 4;
    v6 = (uint32_t)((this->f0x390_64 - this->f0x388_64) >> 2) >> 2;
    *(uint64_u *)local_78 = 0;
    sub_1417db770(v4, (uint32_t)((uint64_t)v3 >> 4), local_78);
    if ((uint32_t)((uint64_t)v3 >> 4) != 0) {
        v7 = 0;
        v8 = (uint32_t)((uint64_t)v3 >> 4);
        do {
            v7 = v7 + 8;
            *(uint32_u *)(v4->f0x0_64 + v7 - 4) = 0;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    v9 = (void *)this->f0x388_64;
    v10 = v6 == 0;
    if (!v10) {
        v11 = v6;
        do {
            v12 = v9;
            v13 = 4;
            do {
                v9 = v12 + 4;
                v14 = v4->f0x0_64 + ((uint64_t)*(uint32_u *)v12 << 3) + 4;
                *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
                v12 = v9;
                v13 = v13 - 1;
            } while (v13 != 0);
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    *(uint32_u *)v4->f0x0_64 = 0;
    if ((uint32_t)((uint64_t)v3 >> 4) >= 2) {
        v15 = 0;
        v16 = 8;
        v17 = (uint32_t)(v5 - 1);
        do {
            v18 = (void *)v4->f0x0_64;
            v15 = v15 + 8;
            v16 = v16 + 8;
            v19 = v18 + v15;
            *(uint32_u *)(v18 + v16 - 8) = *(uint32_u *)(v19 - 4) + *(uint32_u *)(v19 - 8);
            *(uint32_u *)(v4->f0x0_64 + v15 - 4) = 0;
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    v20 = v4->f0x0_64 + ((uint64_t)(uint32_t)(v5 - 1) << 3);
    v21 = (void *)(v20 + 4);
    v22 = *(uint32_u *)v21 + *(uint32_u *)v20;
    *(uint32_u *)v21 = 0;
    v23 = (void *)v4->f0x20_64;
    v24 = v4->f0x18_64;
    v25 = (uint64_t)v23 - v24;
    v26 = (int64_t)v25 >> 2;
    if (v22 <= (uint32_t)(v25 >> 2)) {
        if (v22 < (uint32_t)(v25 >> 2)) {
            v4->f0x20_64 = (uint64_t)v23 - (((uint64_t)v23 - (v24 + ((uint64_t)v22 << 2))) & 0xfffffffffffffffc);
        }
    } else {
        v27 = v22 - (uint32_t)(v25 >> 2);
        v28 = v22 == (uint32_t)(v25 >> 2);
        if (!v28) {
            if (v24 != 0) {
                v29 = (int64_t)(v4->f0x28_64 - v24) >> 2;
            } else {
                v29 = 0;
            }
            v30 = v26 + v27;
            if (v29 < v30) {
                sub_14174ee30((void *)v4 + 24, v30 << 1);
                v23 = (void *)(v4->f0x18_64 + (v26 << 2));
            }
            v31 = v23 - 4;
            v32 = (void *)(v4->f0x20_64 - 4);
            v33 = v27 << 2;
            v34 = v32 + v33;
            while (v32 != v31) {
                v35 = v32 - 4;
                *(uint32_u *)v34 = *(uint32_u *)v32;
                v32 = v35;
                v34 = v34 - 4;
            }
            if (!v28) {
                while (v27 != 0) {
                    *(uint32_u *)v23 = 0;
                    v27 = v27 - 1;
                    v23 = v23 + 4;
                }
            }
            v4->f0x20_64 = v4->f0x20_64 + v33;
        }
    }
    v36 = v4->f0x18_64;
    if (v36 == v4->f0x20_64) {
        if (v36 != 0) {
            v37 = *(ptr_u *)&g_1425578d0;
            VCALL(v37, 5)(v37, v36) /* likely */;
        }
        v4->f0x18_64 = 0;
        v4->f0x20_64 = 0;
        v4->f0x28_64 = 0;
    }
    v38 = v4->f0x20_64;
    if (v4->f0x28_64 > v38) {
        v39 = v4->f0x18_64;
        v40 = *(ptr_u *)&g_1425578d0;
        v41 = v38 - v39;
        v42 = VCALL(v40, 4)(v40, v39, (uint64_t)(uint32_t)((uint64_t)v41 >> 2) << 2) /* likely */;
        v4->f0x18_64 = v42;
        v43 = v42 + (v41 >> 2 << 2);
        v4->f0x20_64 = v43;
        v4->f0x28_64 = v43;
    }
    v44 = (void *)this->f0x388_64;
    if (v10) {
        v45 = NULL;
    } else {
        v46 = 0;
        do {
            v47 = v44;
            v48 = 4;
            do {
                v44 = v47 + 4;
                v49 = v4->f0x0_64 + ((uint64_t)*(uint32_u *)v47 << 3);
                v50 = (void *)(v49 + 4);
                v51 = *(uint32_u *)v50;
                v52 = *(uint32_u *)v49 + v51;
                *(uint32_u *)v50 = v51 + 1;
                *(uint32_u *)(v4->f0x18_64 + (v52 << 2)) = v46;
                v47 = v44;
                v48 = v48 - 1;
            } while (v48 != 0);
            v53 = v46 + 1;
            v46 = v53;
        } while (v46 < v6);
        v45 = (void *)(uint64_t)v53;
    }
    v54 = (void *)v4->f0x50_64;
    v55 = v4->f0x48_64;
    v56 = (uint64_t)v54 - v55;
    v57 = (int64_t)v56 >> 3;
    if (v6 <= (uint32_t)(v56 >> 3)) {
        if (v6 < (uint32_t)(v56 >> 3)) {
            v4->f0x50_64 = (uint64_t)v54 - (((uint64_t)v54 - (v55 + ((uint64_t)v6 << 3))) & 0xfffffffffffffff8);
        }
    } else {
        v58 = v6 - (uint32_t)(v56 >> 3);
        v59 = v6 == (uint32_t)(v56 >> 3);
        if (!v59) {
            if (v55 != 0) {
                v60 = (int64_t)(v4->f0x58_64 - v55) >> 3;
            } else {
                v60 = 0;
            }
            v61 = v57 + v58;
            if (v60 < v61) {
                sub_141753c30((void *)v4 + 72, v61 << 1);
                v54 = (void *)(v4->f0x48_64 + (v57 << 3));
            }
            v45 = v54 - 8;
            v62 = (void *)(v4->f0x50_64 - 8);
            v63 = v58 << 3;
            v44 = v62 + v63;
            while (v62 != v45) {
                v64 = v62 - 8;
                *(uint64_u *)v44 = *(uint64_u *)v62;
                v44 = v44 - 8;
                v62 = v64;
            }
            if (!v59) {
                while (v58 != 0) {
                    *(uint64_u *)v54 = 0;
                    v58 = v58 - 1;
                    v54 = v54 + 8;
                }
            }
            v4->f0x50_64 = v4->f0x50_64 + v63;
        }
    }
    v65 = v4->f0x48_64;
    if (v65 == v4->f0x50_64) {
        if (v65 != 0) {
            v66 = *(ptr_u *)&g_1425578d0;
            VCALL(v66, 5)(v66, v65, v44, v45) /* likely */;
        }
        v4->f0x48_64 = 0;
        v4->f0x50_64 = 0;
        v4->f0x58_64 = 0;
    }
    v67 = v4->f0x50_64;
    if (v4->f0x58_64 > v67) {
        v68 = v4->f0x48_64;
        v69 = *(ptr_u *)&g_1425578d0;
        v70 = v67 - v68;
        v71 = VCALL(v69, 4)(v69, v68, (uint64_t)(uint32_t)((uint64_t)v70 >> 3) << 3) /* likely */;
        v4->f0x48_64 = v71;
        v72 = v71 + (v70 >> 3 << 3);
        v4->f0x50_64 = v72;
        v4->f0x58_64 = v72;
    }
    v73 = this->f0x338_64;
    v74 = this->f0x340_64 - v73;
    *(uint32_u *)local_78 = 0;
    v75 = v74 / 48;
    local_70 = v75;
    if ((uint32_t)v75 == 0) {
        return (uint64_t)((int64_t)mulhi_s64((uint64_t)v74, 0x2aaaaaaaaaaaaaab) >> 3) >> 63;
    }
    v76 = v73 - (uint64_t)local_68;
    v77 = 0;
    do {
        v78 = (void *)v4->f0x0_64;
        v79 = (uint64_t)local_68;
        v80 = (uint64_t)&local_58;
        v81 = 4;
        do {
            v82 = *(uint64_u *)(v78 + ((uint64_t)*(uint32_u *)(v76 + v79) << 3));
            *(uint64_u *)v80 = v82;
            v79 = v79 + 4;
            v80 = v80 + 8;
            v81 = v81 - 1;
        } while (v81 != 0);
        v83 = local_54;
        if (v83 == 0) {
            v84 = 0xffffffff;
            goto continue_b77;
        }
        v85 = local_58;
        v86 = 0;
        v87 = 0;
        v84 = 0xffffffff;
        while (v86 == 0) {
            v88 = (void *)v4->f0x18_64;
            v89 = (uint32_t)(v87 + v85);
            v90 = *(uint32_u *)(v88 + (v89 << 2));
            v86 = 1;
            v91 = (uint64_t)local_4c;
            v92 = 1;
            while (v86 != 0) {
                v93 = *(uint32_u *)v91;
                v86 = 0;
                if (v93 == 0) goto continue_b74;
                v94 = 0;
                do {
                    if (v86 != 0) break;
                    v86 = *(uint32_u *)(v88 + ((uint64_t)(*(uint32_u *)(v91 - 4) + v94) << 2)) == v90 ? 1 : (uint32_t)v86;
                    v95 = v94 + 1;
                    v94 = v95;
                } while (v94 < v93);
            continue_b74:
                v96 = v92 + 1;
                if (v96 >= 4) break;
                v91 = v91 + 8;
                v92 = v96;
            }
            v97 = (uint32_t)v87 + 1;
            if (v97 >= v83) {
                v84 = v90;
                break;
            }
            v87 = v97;
            v84 = v90;
        }
        v77 = *(uint32_u *)local_78;
        v75 = local_70;
    continue_b77:
        v98 = (uint64_t)v84 << 3;
        *(uint32_u *)(v98 + v4->f0x48_64) = 0xffffffff;
        v99 = (void *)v4->f0x48_64;
        *(uint32_u *)(v99 + v98 + 4) = v77;
        v100 = v77 + 1;
        *(uint32_u *)local_78 = v100;
        v76 = v76 + 48;
        v77 = v100;
    } while (v77 < (uint32_t)v75);
    return (uint64_t)v99;
}
