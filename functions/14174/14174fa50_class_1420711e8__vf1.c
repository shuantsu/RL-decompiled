/* class_1420711e8::vf1 @ 0x14174fa50
 * name: class_1420711e8::vf1 (vtable); C name class_1420711e8__vf1
 * 2221 bytes, 99 blocks, 544 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174fa96 sub_141767780
 *   0x14174fac6 sub_1417511a0
 *   0x14174fad2 sub_141767260
 *   0x14174fae6 sub_141767260
 *   0x14174fafa sub_1417672b0
 *   0x14174fb10 sub_141767260
 *   0x14174fb24 sub_141767260
 *   0x14174fb57 sub_1417672b0
 *   0x14174fb66 sub_1417672b0
 *   0x14174fb75 sub_1417672b0
 *   0x14174fbae sub_14174f470
 *   0x14174fbfc sub_141767260
 *   0x14174fc17 sub_141767260
 *   0x14174fc40 sub_14174ee30
 *   0x14174fc6b sub_141767260
 *   0x14174fc87 sub_141767260
 *   0x14174fcb0 sub_14174ee30
 *   0x14174fcd0 sub_141767260
 *   0x14174fce7 sub_1417672b0
 *   0x14174fd10 sub_14174ee30
 *   0x14174fd31 sub_141767260
 *   0x14174fd47 sub_141767260
 *   0x14174fd70 sub_14174ee30
 *   0x14174fd90 sub_141767260
 *   0x14174fda7 sub_141767260
 *   0x14174fdd0 sub_14174ee30
 *   0x14174fdf0 sub_141767260
 *   0x14174fe0a sub_141767260
 *   0x14174fe2d sub_14174ee30
 *   0x14174fe5b sub_141767260
 *   0x14174fe95 (indirect)
 *   0x14174fee0 sub_141753c30
 *   0x14174fef8 sub_141767260
 *   0x14174ff06 sub_141767260
 *   0x14174ff19 sub_141767260
 *   0x14174ff3e sub_14174ee30
 *   0x14174ff5f sub_141767260
 *   0x14174ff8b sub_141767220
 *   0x14174ff9b sub_141767220
 *   0x14174ffab sub_141767220
 *   0x14174ffbb sub_141767220
 *   0x14174ffd5 sub_1417672b0
 *   0x14174ffe6 sub_1417672b0
 *   0x14174fff7 sub_1417672b0
 *   0x141750008 sub_141767220
 *   0x141750069 (indirect)
 *   0x1417500af (indirect)
 *   0x141750137 sub_141767220
 *   0x141750150 sub_1417672b0
 *   0x14175016b sub_141767220
 *   0x141750184 sub_141767220
 *   0x1417501e4 (indirect)
 *   0x14175022f (indirect)
 *   0x1417502a6 sub_14174d530
 *   0x1417502e4 __security_check_cookie
 * structure: 52 ifs, 0 switches, 15 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_1420711e8 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x1420711e8 vtable_1420711e8 [code]
 * interface:
 *   signature: i8@rax class_1420711e8__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420711e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, … (25 in all) */

struct s_14174fa50_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174fa50_32) == 12, "");

struct s_14174fa50_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174fa50_33) == 56, "");

// 0x14174fa50 class_1420711e8__vf1 (2221 bytes)
// likely: the result (heuristic)
int8_t class_1420711e8__vf1(struct class_1420711e8 *this, void *a2)
{
    uint64_t v1, v2, v4, v8, v11, v15, v20, v21, v22, v24, v25, v26, v28, v30, v32, v33, v34, v36, v37,
        v38, v40, v41, v42, v43, v47, v50, v51, v52, v53, v55, v56, v57, v59, v60, v61, v62, v63, v64,
        v68, v74, v76, v78, v79, v81, v83, v85, v93, v94, v95, v96, v99, v105, v107;
    uint8_t v3, v5, v7, v9, v48, v80, v82, v84, v86, v88, v90, v92;
    uint128_t v6, v12, v13, v14, v29, v58, v77, v87, v89, v91, v108;
    uint32_t v10, v16, v18, v19, v23, v27, v31, v35, v39, v44, v49, v54, v65, v66, v97, v109;
    struct s_14174fa50_32 *v17;
    void *v45, *v67, *v69, *v70, *v71, *v72, *v73, *v75, *v98, *v100, *v101, *v102, *v103, *v104, *v106;
    struct s_14174fa50_33 *v46;
    uint8_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint8_t local_90[16];
    uint8_t local_80[16];

    v1 = sub_141767780(67, 76, 84, 72, &local_9c, &local_a8, a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_1417511a0(this);
    v2 = sub_141767260(local_a8, a2);
    v3 = local_a8;
    this->f0x3c8_32 = v2;
    v4 = sub_141767260(v3, a2);
    v5 = local_a8;
    this->f0x3cc_32 = v4;
    sub_1417672b0(v5, a2, /*out xmm0*/ &v6);
    v7 = local_a8;
    this->f0x3d0_32 = v6;
    v8 = sub_141767260(v7, a2);
    v9 = local_a8;
    this->f0x3d4_32 = v8;
    v10 = (uint32_t)sub_141767260(v9, a2);
    if (v10 != 0) {
        v11 = v10;
        do {
            sub_1417672b0(local_a8, a2, /*out xmm0*/ &v12);
            sub_1417672b0(local_a8, a2, /*out xmm0*/ &v13);
            sub_1417672b0(local_a8, a2, /*out xmm0*/ &v14);
            v15 = this->f0x10_64;
            if (this->f0x18_64 <= v15) {
                v16 = (((int64_t)(v15 - this->f0x8_64) / 12) << 1) + 2;
                sub_14174f470((void *)this + 8, v16);
            }
            v17 = (struct s_14174fa50_32 *)this->f0x10_64;
            v17->f0x0_32 = v12;
            v17->f0x4_32 = v13;
            v17->f0x8_32 = v14;
            this->f0x10_64 = this->f0x10_64 + 12;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    v18 = this->f0x3c8_32;
    if (v18 != 1) {
        if (v18 != 2) {
            return ((uint64_t)v18 & 0xffffffffffffff00) | 0;
        }
        v19 = (uint32_t)sub_141767260(local_a8, a2) << 2;
        if (v19 != 0) {
            v20 = v19;
            do {
                v21 = sub_141767260(local_a8, a2);
                v22 = this->f0x58_64;
                if (this->f0x60_64 <= v22) {
                    sub_14174ee30((void *)this + 80, (uint32_t)(((int64_t)(v22 - this->f0x50_64) >> 2 << 1) + 2));
                }
                *(uint32_u *)this->f0x58_64 = v21;
                this->f0x58_64 = this->f0x58_64 + 4;
                v20 = v20 - 1;
            } while (v20 != 0);
        }
    } else {
        v23 = sub_141767260(local_a8, a2) * 3;
        if (v23 != 0) {
            v24 = v23;
            do {
                v25 = sub_141767260(local_a8, a2);
                v26 = this->f0x58_64;
                if (this->f0x60_64 <= v26) {
                    sub_14174ee30((void *)this + 80, (uint32_t)(((int64_t)(v26 - this->f0x50_64) >> 2 << 1) + 2));
                }
                *(uint32_u *)this->f0x58_64 = v25;
                this->f0x58_64 = this->f0x58_64 + 4;
                v24 = v24 - 1;
            } while (v24 != 0);
        }
    }
    v27 = (uint32_t)sub_141767260(local_a8, a2);
    if (v27 != 0) {
        v28 = v27;
        do {
            sub_1417672b0(local_a8, a2, /*out xmm0*/ &v29);
            v30 = this->f0x28_64;
            if (this->f0x30_64 <= v30) {
                sub_14174ee30((void *)this + 32, (uint32_t)(((int64_t)(v30 - this->f0x20_64) >> 2 << 1) + 2));
            }
            *(uint32_u *)this->f0x28_64 = v29;
            this->f0x28_64 = this->f0x28_64 + 4;
            v28 = v28 - 1;
        } while (v28 != 0);
    }
    v31 = (uint32_t)sub_141767260(local_a8, a2);
    if (v31 != 0) {
        v32 = v31;
        do {
            v33 = sub_141767260(local_a8, a2);
            v34 = this->f0x40_64;
            if (this->f0x48_64 <= v34) {
                sub_14174ee30((void *)this + 56, (uint32_t)(((int64_t)(v34 - this->f0x38_64) >> 2 << 1) + 2));
            }
            *(uint32_u *)this->f0x40_64 = v33;
            this->f0x40_64 = this->f0x40_64 + 4;
            v32 = v32 - 1;
        } while (v32 != 0);
    }
    v35 = (uint32_t)sub_141767260(local_a8, a2);
    if (v35 != 0) {
        v36 = v35;
        do {
            v37 = sub_141767260(local_a8, a2);
            v38 = this->f0x70_64;
            if (this->f0x78_64 <= v38) {
                sub_14174ee30((void *)this + 104, (uint32_t)(((int64_t)(v38 - this->f0x68_64) >> 2 << 1) + 2));
            }
            *(uint32_u *)this->f0x70_64 = v37;
            this->f0x70_64 = this->f0x70_64 + 4;
            v36 = v36 - 1;
        } while (v36 != 0);
    }
    v39 = (uint32_t)sub_141767260(local_a8, a2);
    if (v39 != 0) {
        v40 = v39;
        do {
            v41 = sub_141767260(local_a8, a2);
            v42 = this->f0x88_64;
            if (this->f0x90_64 <= v42) {
                sub_14174ee30((void *)this + 128, (uint32_t)(((int64_t)(v42 - this->f0x80_64) >> 2 << 1) + 2));
            }
            *(uint32_u *)this->f0x88_64 = v41;
            this->f0x88_64 = this->f0x88_64 + 4;
            v40 = v40 - 1;
        } while (v40 != 0);
    }
    v43 = sub_141767260(local_a8, a2);
    local_a0 = v43;
    local_a4 = 0;
    if ((uint32_t)v43 != 0) {
        v44 = 0;
        do {
            v45 = *(ptr_u *)&g_1425578d0;
            v46 = (struct s_14174fa50_33 *)VCALL(v45, 2)(v45, 56, 292) /* likely */;
            local_98 = (uint64_t)v46;
            if (v46 != NULL) {
                v46->f0x8_64 = 0;
                v46->f0x10_64 = 0;
                v46->f0x18_64 = 0;
                v46->f0x20_64 = 0;
                v46->f0x28_64 = 0;
                v46->f0x30_64 = 0;
                v46->f0x0_32 = 0;
            }
            v47 = this->f0xa0_64;
            if (this->f0xa8_64 <= v47) {
                sub_141753c30((void *)this + 152, (uint32_t)(((int64_t)(v47 - this->f0x98_64) >> 3 << 1) + 2));
            }
            *(ptr_u *)this->f0xa0_64 = v46;
            v48 = local_a8;
            this->f0xa0_64 = this->f0xa0_64 + 8;
            v46->f0x0_32 = (uint32_t)sub_141767260(v48, a2);
            v49 = (uint32_t)sub_141767260(local_a8, a2);
            if (v49 == 0) {
                v50 = 0;
            } else {
                v51 = v49;
                for (;;) {
                    v52 = sub_141767260(local_a8, a2);
                    v53 = v46->f0x10_64;
                    if (v46->f0x18_64 <= v53) {
                        sub_14174ee30((void *)v46 + 8, (uint32_t)(((int64_t)(v53 - v46->f0x8_64) >> 2 << 1) + 2));
                    }
                    *(uint32_u *)v46->f0x10_64 = v52;
                    v46->f0x10_64 = v46->f0x10_64 + 4;
                    v50 = v51 - 1;
                    if (v51 != 1) {
                        v51 = v50;
                    } else {
                        break;
                    }
                }
                v44 = local_a4;
            }
            v43 = sub_141767260(local_a8, a2);
            v54 = this->f0x3c8_32;
            if (v54 != 1) {
                if (v54 != 2) {
                    return (v43 & 0xffffffffffffff00) | 0;
                }
                if ((uint32_t)v43 == 0) goto continue_b89;
                v55 = (uint32_t)v43;
                do {
                    v56 = (uint64_t)local_90;
                    v57 = 4;
                    do {
                        *(uint16_u *)v56 = (uint16_t)sub_141767220(local_a8, a2);
                        v56 = v56 + 2;
                        v57 = v57 - 1;
                    } while (v57 != 0);
                    sub_1417672b0(local_a8, a2, /*out xmm0*/ &v58);
                    *(uint32_u *)&local_90[8] = v58;
                    v59 = (uint64_t)&local_90[12];
                    v60 = 6;
                    do {
                        *(uint16_u *)v59 = (uint16_t)sub_141767220(local_a8, a2);
                        v59 = v59 + 2;
                        v60 = v60 - 1;
                    } while (v60 != 0);
                    v61 = sub_141767220(local_a8, a2);
                    v62 = v46->f0x28_64;
                    *(uint16_u *)&local_80[12] = v61;
                    v63 = v46->f0x30_64;
                    if (v63 > v62) goto continue_b87;
                    v64 = v46->f0x20_64;
                    v65 = ((int64_t)(v62 - v64) >> 5 << 1) + 2;
                    if (v64 != 0) {
                        v66 = (int64_t)(v63 - v64) >> 5;
                    } else {
                        v66 = 0;
                    }
                    if (v66 >= v65) goto continue_b87;
                    v67 = *(ptr_u *)&g_1425578d0;
                    v68 = (uint64_t)v65 << 5;
                    v69 = (void *)VCALL(v67, 2)(v67, v68, 289) /* likely */;
                    v70 = (void *)v46->f0x28_64;
                    v71 = (void *)v46->f0x20_64;
                    v72 = v69;
                    while (v71 != v70) {
                        *(uint128_u *)v72 = *(uint128_u *)v71;
                        v73 = v71 + 32;
                        *(uint128_u *)(v72 + 16) = *(uint128_u *)(v71 + 16);
                        v71 = v73;
                        v72 = v72 + 32;
                    }
                    v74 = v46->f0x20_64;
                    if (v74 != 0) {
                        v75 = *(ptr_u *)&g_1425578d0;
                        VCALL(v75, 5)(v75, v74, v70) /* likely */;
                    }
                    v76 = ((uint64_t)(uint32_t)((v46->f0x28_64 - v46->f0x20_64) >> 5) << 5) + (uint64_t)v69;
                    v46->f0x30_64 = (uint64_t)v69 + v68;
                    v46->f0x28_64 = v76;
                    v46->f0x20_64 = (uint64_t)v69;
                continue_b87:
                    v43 = v46->f0x28_64;
                    v77 = *(uint128_u *)local_80;
                    *(uint128_u *)v43 = *(uint128_u *)local_90;
                    *(uint128_u *)(v43 + 16) = v77;
                    v46->f0x28_64 = v46->f0x28_64 + 32;
                    v55 = v55 - 1;
                } while (v55 != 0);
            } else {
                if ((uint32_t)v43 == 0) goto continue_b89;
                v78 = (uint32_t)v43;
                do {
                    v79 = sub_141767220(local_a8, a2);
                    v80 = local_a8;
                    *(uint16_u *)local_90 = v79;
                    v81 = sub_141767220(v80, a2);
                    v82 = local_a8;
                    *(uint16_u *)&local_90[2] = v81;
                    v83 = sub_141767220(v82, a2);
                    v84 = local_a8;
                    *(uint16_u *)&local_90[4] = v83;
                    v85 = sub_141767220(v84, a2);
                    v86 = local_a8;
                    *(uint16_u *)&local_90[6] = v85;
                    *(uint16_u *)&local_90[8] = 0xffff;
                    *(uint16_u *)&local_90[10] = 0xffff;
                    sub_1417672b0(v86, a2, /*out xmm0*/ &v87);
                    v88 = local_a8;
                    *(uint32_u *)&local_90[12] = v87;
                    sub_1417672b0(v88, a2, /*out xmm0*/ &v89);
                    v90 = local_a8;
                    *(uint32_u *)local_80 = v89;
                    sub_1417672b0(v90, a2, /*out xmm0*/ &v91);
                    v92 = local_a8;
                    *(uint32_u *)&local_80[4] = v91;
                    v93 = sub_141767220(v92, a2);
                    v94 = v46->f0x28_64;
                    *(uint16_u *)&local_80[12] = v93;
                    v95 = v46->f0x30_64;
                    if (v95 > v94) goto continue_b67;
                    v96 = v46->f0x20_64;
                    v97 = ((int64_t)(v94 - v96) >> 5 << 1) + 2;
                    if (v96 != 0) {
                        v50 = (int64_t)(v95 - v96) >> 5;
                    }
                    if ((uint32_t)v50 >= v97) goto continue_b67;
                    v98 = *(ptr_u *)&g_1425578d0;
                    v99 = (uint64_t)v97 << 5;
                    v100 = (void *)VCALL(v98, 2)(v98, v99, 289) /* likely */;
                    v101 = (void *)v46->f0x28_64;
                    v102 = (void *)v46->f0x20_64;
                    v103 = v100;
                    while (v102 != v101) {
                        *(uint128_u *)v103 = *(uint128_u *)v102;
                        v104 = v102 + 32;
                        *(uint128_u *)(v103 + 16) = *(uint128_u *)(v102 + 16);
                        v102 = v104;
                        v103 = v103 + 32;
                    }
                    v105 = v46->f0x20_64;
                    if (v105 != 0) {
                        v106 = *(ptr_u *)&g_1425578d0;
                        VCALL(v106, 5)(v106, v105, v101) /* likely */;
                    }
                    v107 = ((uint64_t)(uint32_t)((v46->f0x28_64 - v46->f0x20_64) >> 5) << 5) + (uint64_t)v100;
                    v46->f0x30_64 = (uint64_t)v100 + v99;
                    v46->f0x28_64 = v107;
                    v46->f0x20_64 = (uint64_t)v100;
                continue_b67:
                    v43 = v46->f0x28_64;
                    v108 = *(uint128_u *)local_80;
                    *(uint128_u *)v43 = *(uint128_u *)local_90;
                    *(uint128_u *)(v43 + 16) = v108;
                    v46->f0x28_64 = v46->f0x28_64 + 32;
                    v50 = 0;
                    v78 = v78 - 1;
                } while (v78 != 0);
            }
            v44 = local_a4;
        continue_b89:
            v109 = v44 + 1;
            local_a4 = v109;
            v44 = v109;
        } while (v44 < local_a0);
    }
    if (local_9c >= 4) {
        sub_14174d530((void *)this + 176, a2, local_a8, /*out rax*/ &v43);
    }
    return (v43 & 0xffffffffffffff00) | 1;
}
