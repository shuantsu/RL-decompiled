/* sub_141750310 @ 0x141750310
 * 2181 bytes, 103 blocks, 581 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb420, unwind sub_1419fb42c, unwind sub_1419fb438, unwind sub_1419fb444
 * calls:
 *   0x141750359 sub_141753460
 *   0x141750369 sub_1417511a0
 *   0x141750399 sub_141751310
 *   0x1417503b7 sub_141751930
 *   0x1417503bf sub_141751f70
 *   0x1417503d5 sub_141751600
 *   0x1417503ea sub_141751930
 *   0x1417503f2 sub_1417528f0
 *   0x141750450 sub_1417532e0
 *   0x1417504e1 sub_14174ae70
 *   0x1417504ea sub_141776f60
 *   0x1417504f3 sub_141777fc0
 *   0x1417505ca sub_141753c30
 *   0x14175063a (indirect)
 *   0x14175065f (indirect)
 *   0x141750709 (indirect)
 *   0x141750783 (indirect)
 *   0x1417507a8 (indirect)
 *   0x141750847 sub_14174ee30
 *   0x14175089e sub_141753c30
 *   0x1417508fa sub_14174cea0
 *   0x1417509ab (indirect)
 *   0x141750a03 (indirect)
 *   0x141750a91 sub_14174ee30
 *   0x141750aba (indirect)
 *   0x141750ad2 (indirect)
 *   0x141750ae9 (indirect)
 *   0x141750b01 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x141750b1a (indirect)
 *   0x141750b3f (indirect)
 *   0x141750b61 (indirect)
 *   0x141750b75 __security_check_cookie
 * structure: 58 ifs, 0 switches, 13 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_1420711e8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_141750310(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141750310_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141750310_1) == 68, "");

struct class_1420711e8; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0x370_64, f0x378_64, f0x388_64, f0x390_64, f0x3a0_64, f0x3a8_64, f0x3c8_32, f0x3cc_32, f0x3d0_32, … (17 in all) */

struct s_141750310_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141750310_32) == 24, "");

struct s_141750310_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141750310_33) == 24, "");

// 0x141750310 sub_141750310 (2181 bytes)
// likely: the result (heuristic)
int8_t sub_141750310(struct class_1420711e8 *this, struct s_141750310_1 *a2)
{
    uint64_t v1, v6, v11, v12, v13, v21, v25, v26, v27, v33, v34, v36, v41, v42, v46, v48, v54, v55, v62,
        v63, v64, v68, v69, v70, v75, v76, v77, v83, v86, v88, v94, v97, v99, v101, v103, v105;
    uint32_t v2, v3, v5, v7, v8, v15, v16, v38, v58, v60, v61, v65, v66, v72, v78, v79, v81, v82, v90,
        v91, v92, v93, v95;
    uint8_t v4, v9;
    struct s_141750310_33 *v10;
    void *v14, *v20, *v22, *v23, *v24, *v28, *v30, *v31, *v32, *v39, *v40, *v43, *v44, *v45, *v47, *v49,
        *v51, *v52, *v53, *v67, *v71, *v74, *v84, *v85, *v87, *v89, *v96, *v98, *v100, *v102, *v104, *v106;
    int64_t v17, v18, v29, v35, v50, v59, v80;
    bool v19, v37;
    int32_t v56;
    struct s_141750310_32 *v57;
    struct class_1420711e8 *v73;
    uint32_t local_438;
    uint32_t local_434;
    uint8_t local_430[16];
    uint64_t local_420;
    uint8_t local_418[16];
    uint64_t local_408;
    uint64_t local_400;
    uint64_t local_3f8;
    uint8_t local_3f0[16];
    uint64_t local_3e0;
    uint8_t local_3d8[8];
    uint64_t local_3d0;
    uint64_t local_3c8;
    uint64_t local_3b0;
    uint128_t local_3a8;
    uint8_t local_398[16];
    uint64_t local_388;
    uint8_t local_378[816];

    local_3d0 = 0xfffffffffffffffe;
    local_3f8 = (uint64_t)this;
    v1 = sub_141753460(a2);
    if ((uint32_t)v1 != 0) {
        return 0;
    }
    sub_1417511a0(this);
    v2 = a2->f0x0_32;
    this->f0x3c8_32 = v2;
    this->f0x3d0_32 = a2->f0x3c_32;
    v3 = a2->f0x38_32;
    this->f0x3d4_32 = v3;
    if (v2 != 1) {
        if (v2 != 2) {
            v1 = v3;
            return 0;
        }
        v1 = sub_141751600(this, a2);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
        sub_141751930(this, 0, 0.0);
        sub_1417528f0(this);
    } else {
        v1 = sub_141751310(this, a2);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
        sub_141751930(this, (uint8_t)(a2->f0x40_32 >> 9) & 1, a2->f0x3c_32);
        sub_141751f70(this);
    }
    v4 = (uint8_t)(this->f0x3cc_32 >> 8) & 1;
    local_400 = (uint64_t)&this->f0x68_64;
    sub_1417532e0(&local_3c8, this->f0x3c8_32, v4, (void *)this + 904, (void *)this + 928, (void *)this + 104, (void *)this + 128, (void *)this + 152);
    v5 = a2->f0x38_32;
    if (v5 != 0) {
        v6 = this->f0x3a0_64;
        v7 = (int64_t)(this->f0x390_64 - this->f0x388_64) / 12;
        sub_14174ae70((void *)this + 176, v5, (int64_t)(this->f0x3a8_64 - v6) >> 6, v6, v6 + 4, 64, v6 + 32, 64, v7, this->f0x388_64, 12);
    }
    sub_141776f60(&local_3c8);
    sub_141777fc0(&local_3c8);
    if ((uint32_t)((this->f0xa0_64 - this->f0x98_64) >> 3) != 0) {
        v8 = 0;
        v9 = __clobbered_r9;
        do {
            v10 = *(ptr_u *)(this->f0x98_64 + ((uint64_t)v8 << 3));
            v9 = 1;
            if ((uint32_t)((v10->f0x10_64 - v10->f0x8_64) >> 2) != 0) {
                v11 = 0;
                do {
                    v12 = (uint64_t)(uint32_t)v11 << 2;
                    v13 = v10->f0x8_64 + v12;
                    *(uint32_u *)v13 = *(uint32_u *)(this->f0x68_64 + ((uint64_t)*(uint32_u *)v13 << 2));
                    if ((uint32_t)v11 != 0) {
                        v14 = (void *)v10->f0x8_64;
                        v9 = *(uint32_u *)(v14 + ((uint64_t)(uint32_t)(v11 - 1) << 2)) + 1 != *(uint32_u *)(v14 + v12) ? 0 : (uint32_t)v9;
                    }
                    v15 = (uint32_t)v11 + 1;
                    v11 = v15;
                } while (v15 < (uint32_t)((v10->f0x10_64 - v10->f0x8_64) >> 2));
                if (v9 == 0) goto continue_b17;
            }
            v10->f0x0_32 = v10->f0x0_32 | 2;
        continue_b17:
            v16 = v8 + 1;
            v8 = v16;
        } while (v8 < (uint32_t)((this->f0xa0_64 - this->f0x98_64) >> 3));
    }
    v17 = this->f0xa0_64 - this->f0x98_64;
    *(uint64_u *)local_3d8 = v17 >> 3;
    *(uint128_u *)local_418 = 0;
    local_408 = 0;
    v18 = this->f0xa0_64 - this->f0x98_64;
    v19 = (uint32_t)((uint64_t)v18 >> 3) == 0;
    if (!v19) {
        sub_141753c30(local_418, (uint32_t)(v18 >> 3 << 1));
        v20 = *(ptr_u *)local_418;
        v21 = local_408;
        v22 = v20 - 8;
        v23 = *(ptr_u *)&local_418[8];
        v24 = v23 - 8;
        v25 = (uint32_t)((uint64_t)v18 >> 3);
        v26 = (uint64_t)v23 + (v25 << 3);
        v27 = v26 - 8;
        if (v24 != v22) {
            v27 = v27 - (uint64_t)v24;
            do {
                *(uint64_u *)(v24 + v27) = *(uint64_u *)v24;
                v24 = v24 - 8;
            } while (v24 != v22);
        }
        if (!v19) {
            v28 = v20;
            while (v25 != 0) {
                *(uint64_u *)v28 = 0;
                v25 = v25 - 1;
                v28 = v28 + 8;
            }
        }
        *(uint64_u *)&local_418[8] = v26;
        if ((uint64_t)v20 != v26) {
            if (v21 > v26) {
                v29 = v26 - (uint64_t)v20;
                v30 = *(ptr_u *)&g_1425578d0;
                v20 = (void *)VCALL(v30, 4)(v30, v20, (uint64_t)(uint32_t)((uint64_t)v29 >> 3) << 3, v22) /* likely */;
                *(ptr_u *)local_418 = v20;
                v31 = v20 + (v29 >> 3 << 3);
                *(ptr_u *)&local_418[8] = v31;
                local_408 = (uint64_t)v31;
            }
            goto L_b32;
        }
        if (v20 != NULL) {
            v32 = *(ptr_u *)&g_1425578d0;
            VCALL(v32, 5)(v32, v20, v27, v22) /* likely */;
        }
    }
    *(uint128_u *)local_418 = 0;
    local_408 = 0;
    v20 = *(ptr_u *)local_418;
L_b32:
    if ((uint32_t)((uint64_t)v17 >> 3) != 0) {
        v33 = 0;
        v34 = (uint32_t)((uint64_t)v17 >> 3);
        do {
            *(uint64_u *)(v20 + v33) = *(uint64_u *)(v33 + this->f0x98_64);
            v33 = v33 + 8;
            v34 = v34 - 1;
        } while (v34 != 0);
    }
    this->f0xa0_64 = this->f0x98_64;
    v35 = this->f0x88_64 - this->f0x80_64;
    v36 = v35 >> 2;
    *(uint128_u *)local_430 = 0;
    local_420 = 0;
    v37 = (uint32_t)((uint64_t)v35 >> 2) == 0;
    if (!v37) {
        v38 = v36 << 1;
        if (v38 == 0) {
            v39 = *(ptr_u *)local_430;
            v40 = *(ptr_u *)&local_430[8];
            v41 = 0;
        } else {
            v42 = (uint64_t)v38 << 2;
            v43 = *(ptr_u *)&g_1425578d0;
            v39 = (void *)VCALL(v43, 2)(v43, v42, 289) /* likely */;
            v41 = v42 + (uint64_t)v39;
            local_420 = v41;
            *(ptr_u *)local_430 = v39;
            v40 = v39;
        }
        v44 = v39 - 4;
        v45 = v40 - 4;
        v46 = (uint32_t)((uint64_t)v35 >> 2);
        v47 = v40 + (v46 << 2);
        v48 = (uint64_t)v47 - 4;
        if (v45 != v44) {
            v48 = v48 - (uint64_t)v45;
            do {
                *(uint32_u *)(v45 + v48) = *(uint32_u *)v45;
                v45 = v45 - 4;
            } while (v45 != v44);
        }
        if (!v37) {
            v49 = v39;
            while (v46 != 0) {
                *(uint32_u *)v49 = 0;
                v46 = v46 - 1;
                v49 = v49 + 4;
            }
        }
        *(ptr_u *)&local_430[8] = v47;
        if (v39 != v47) {
            if (v41 <= (uint64_t)v47) goto L_b50;
            v50 = (uint64_t)v47 - (uint64_t)v39;
            v51 = *(ptr_u *)&g_1425578d0;
            v39 = (void *)VCALL(v51, 4)(v51, v39, (uint64_t)(uint32_t)((uint64_t)v50 >> 2) << 2, v44) /* likely */;
            *(ptr_u *)local_430 = v39;
            v52 = v39 + (v50 >> 2 << 2);
            *(ptr_u *)&local_430[8] = v52;
            local_420 = (uint64_t)v52;
            goto L_b50;
        }
        if (v39 != NULL) {
            v53 = *(ptr_u *)&g_1425578d0;
            VCALL(v53, 5)(v53, v39, v48, v44) /* likely */;
        }
    }
    *(uint128_u *)local_430 = 0;
    local_420 = 0;
    v39 = *(ptr_u *)local_430;
L_b50:
    if (!v37) {
        v54 = 0;
        v55 = (uint32_t)((uint64_t)v35 >> 2);
        do {
            *(uint32_u *)(v39 + v54) = *(uint32_u *)(v54 + this->f0x80_64);
            v54 = v54 + 4;
            v55 = v55 - 1;
        } while (v55 != 0);
    }
    this->f0x88_64 = this->f0x80_64;
    v56 = v36 - 1;
    local_438 = v56;
    if (v56 < 0) {
        v57 = (void *)this + 104;
    } else {
        v58 = (uint32_t)((uint64_t)v35 >> 2) - 1;
        local_434 = v58;
        v59 = v56;
        v60 = v56;
        v61 = v58;
        v62 = (uint32_t)(v56 + 1);
        do {
            v63 = this->f0xa0_64 - this->f0x98_64;
            v64 = this->f0x88_64;
            if (this->f0x90_64 <= v64) {
                sub_14174ee30((void *)this + 128, (uint32_t)(((int64_t)(v64 - this->f0x80_64) >> 2 << 1) + 2));
                v39 = *(ptr_u *)local_430;
            }
            *(uint32_u *)this->f0x88_64 = (uint32_t)(v63 >> 3);
            this->f0x88_64 = this->f0x88_64 + 4;
            v65 = *(uint32_u *)(v39 + (v59 << 2));
            if (v60 == v61) {
                v66 = *(uint32_u *)local_3d8;
            } else {
                v66 = *(uint32_u *)(v39 + (v62 << 2));
            }
            if (v65 >= v66) goto continue_b67;
            v67 = (void *)(*(uint64_u *)local_418 + ((uint64_t)v65 << 3));
            v68 = v66 - v65;
            do {
                v69 = *(uint64_u *)v67;
                v70 = this->f0xa0_64;
                if (this->f0xa8_64 <= v70) {
                    sub_141753c30((void *)this + 152, (uint32_t)(((int64_t)(v70 - this->f0x98_64) >> 3 << 1) + 2));
                }
                *(uint64_u *)this->f0xa0_64 = v69;
                this->f0xa0_64 = this->f0xa0_64 + 8;
                if (v59 == 0) {
                    v71 = *(ptr_u *)v67;
                    *(uint32_u *)v71 = *(uint32_u *)v71 | 1;
                }
                v67 = v67 + 8;
                v68 = v68 - 1;
            } while (v68 != 0);
            v60 = local_438;
            v39 = *(ptr_u *)local_430;
            v61 = local_434;
        continue_b67:
            v72 = v60 - 1;
            local_438 = v72;
            v59 = v59 - 1;
            v60 = v72;
            v62 = (uint32_t)v62 - 1;
        } while (v59 > -1);
        v57 = (struct s_141750310_32 *)local_400;
    }
    v73 = (struct class_1420711e8 *)local_3f8;
    sub_14174cea0((void *)v73 + 176, v57);
    *(uint128_u *)local_3f0 = 0;
    local_3e0 = 0;
    local_438 = 0;
    v74 = *(ptr_u *)&local_3f0[8];
    v75 = *(uint64_u *)local_3f0;
    if ((uint32_t)((v73->f0x378_64 - v73->f0x370_64) >> 2) != 0) {
        v76 = 0;
        v77 = 0;
        do {
            v78 = *(uint32_u *)(v57->f0x0_64 + ((uint64_t)*(uint32_u *)(v73->f0x370_64 + (v76 << 2)) << 2));
            local_434 = v78;
            if (v77 > (uint64_t)v74) {
                v79 = v78;
                goto continue_b82;
            }
            v80 = (uint64_t)v74 - v75;
            v81 = (v80 >> 2 << 1) + 2;
            if (v75 != 0) {
                v82 = (int64_t)(v77 - v75) >> 2;
            } else {
                v82 = 0;
            }
            if (v82 >= v81) {
                v79 = v78;
                goto continue_b82;
            }
            v83 = (uint64_t)v81 << 2;
            local_400 = v83;
            v84 = *(ptr_u *)&g_1425578d0;
            v85 = (void *)VCALL(v84, 2)(v84, v83, 289, 0) /* likely */;
            v86 = v75 > (uint64_t)v74 ? 0 : (uint64_t)(v80 + 3) >> 2;
            v87 = v85;
            v88 = 0;
            while (v88 != v86) {
                *(uint32_u *)v87 = *(uint32_u *)(v87 + (v75 - (uint64_t)v85));
                v88 = v88 + 1;
                v87 = v87 + 4;
            }
            if (v75 != 0) {
                v89 = *(ptr_u *)&g_1425578d0;
                VCALL(v89, 5)(v89, v75, v86, 0) /* likely */;
            }
            v77 = local_400 + (uint64_t)v85;
            local_3e0 = v77;
            *(ptr_u *)local_3f0 = v85;
            v79 = local_434;
            v74 = v85 + ((uint64_t)(uint32_t)((uint64_t)v80 >> 2) << 2);
            v73 = (struct class_1420711e8 *)local_3f8;
            v75 = (uint64_t)v85;
        continue_b82:
            *(uint32_u *)v74 = v79;
            v74 = v74 + 4;
            *(ptr_u *)&local_3f0[8] = v74;
            v90 = local_438 + 1;
            local_438 = v90;
            v76 = v90;
        } while (v90 < (uint32_t)((v73->f0x378_64 - v73->f0x370_64) >> 2));
    }
    v57->f0x8_64 = v57->f0x0_64;
    v91 = (uint32_t)(((uint64_t)v74 - v75) >> 2);
    if (v91 != 0) {
        v92 = 0;
        do {
            v93 = *(uint32_u *)(v75 + ((uint64_t)v92 << 2));
            v94 = v57->f0x8_64;
            if (v57->f0x10_64 <= v94) {
                sub_14174ee30(v57, (uint32_t)(((int64_t)(v94 - v57->f0x0_64) >> 2 << 1) + 2));
            }
            *(uint32_u *)v57->f0x8_64 = v93;
            v57->f0x8_64 = v57->f0x8_64 + 4;
            v95 = v92 + 1;
            v92 = v95;
        } while (v92 < v91);
    }
    if (v75 != 0) {
        v96 = *(ptr_u *)&g_1425578d0;
        VCALL(v96, 5)(v96, v75) /* likely */;
    }
    v97 = *(uint64_u *)local_430;
    if (v97 != 0) {
        v98 = *(ptr_u *)&g_1425578d0;
        VCALL(v98, 5)(v98, v97) /* likely */;
    }
    v99 = *(uint64_u *)local_418;
    if (v99 != 0) {
        v100 = *(ptr_u *)&g_1425578d0;
        VCALL(v100, 5)(v100, v99) /* likely */;
    }
    eh_vector_destructor_iterator(local_378, 24, 32, sub_141746da0);
    v101 = *(uint64_u *)local_398;
    if (v101 != 0) {
        v102 = *(ptr_u *)&g_1425578d0;
        VCALL(v102, 5)(v102, v101) /* likely */;
    }
    *(uint128_u *)local_398 = 0;
    local_388 = 0;
    v103 = local_3b0;
    if (v103 != 0) {
        v104 = *(ptr_u *)&g_1425578d0;
        VCALL(v104, 5)(v104, v103) /* likely */;
    }
    local_3b0 = 0;
    local_3a8 = 0;
    v105 = local_3c8;
    if (v105 != 0) {
        v106 = *(ptr_u *)&g_1425578d0;
        VCALL(v106, 5)(v106, v105) /* likely */;
    }
    return 1;
}
