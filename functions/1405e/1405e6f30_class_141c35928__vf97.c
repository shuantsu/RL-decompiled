/* class_141c35928::vf97 @ 0x1405e6f30
 * name: class_141c35928::vf97 (vtable); C name class_141c35928__vf97
 * 3562 bytes, 77 blocks, 862 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405e6fe4 (indirect)
 *   0x1405e7023 (indirect)
 *   0x1405e7066 sub_1405e0b90
 *   0x1405e70b8 sub_1402d7bd0
 *   0x1405e70fa sub_140390380
 *   0x1405e7167 (indirect)
 *   0x1405e718c sub_1405e0b90
 *   0x1405e71ae sub_1402d7bd0
 *   0x1405e71f9 sub_140390380
 *   0x1405e723d memcpy (import)
 *   0x1405e728b (indirect)
 *   0x1405e72b0 sub_1405e0b90
 *   0x1405e72f8 sub_1402d7bd0
 *   0x1405e733d sub_140390380
 *   0x1405e7379 sub_1402d7bd0
 *   0x1405e73be sub_140390380
 *   0x1405e73fa sub_1402d7bd0
 *   0x1405e743f sub_140390380
 *   0x1405e7cb5 sub_1405fcd90
 *   0x1405e7cc2 __security_check_cookie
 * structure: 36 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 *   0x1424fa130 g_1424fa130 read 16
 *   0x1424fa140 g_1424fa140 read 16
 *   0x1424fa150 g_1424fa150 read 16
 *   0x1424fa170 g_1424fa170 read 16
 *   0x1424fa180 g_1424fa180 read 16
 *   0x1424fa190 g_1424fa190 read 16
 *   0x1424fa1a0 g_1424fa1a0 read 16
 *   0x1424fa1b0 g_1424fa1b0 read 16
 *   0x1424fa1f0 g_1424fa1f0 read 16
 *   0x1424fa200 g_1424fa200 read 16
 *   0x1424fa220 g_1424fa220 read 16
 * class: class_141c35928 (slot 97, overrides class_141c35520::vf97) [likely]
 * vtable slots:
 *   slot 97 of 0x141c35928 vtable_141c35928 [code]
 * interface:
 *   signature: void class_141c35928__vf97(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405e6f30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e6f30_2) == 12, "");

struct class_141c35928; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x130_64, f0x158_8, f0x170_64, f0x180_64, f0x188_32 */

struct s_1405e6f30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* pointer */
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e6f30_32) == 52, "");

struct s_1405e6f30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1405e6f30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e6f30_33) == 648, "");

struct s_1405e6f30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e6f30_34) == 212, "");

struct s_1405e6f30_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e6f30_35) == 8, "");

// 0x1405e6f30 class_141c35928__vf97 (3562 bytes)
// likely: that there is no result (heuristic)
void class_141c35928__vf97(struct class_141c35928 *this, void *a2, struct s_1405e6f30_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v10, *v19, *v49, *v65, *v68, *v70, *v121, *v122, *v123, *v145;
    uint64_t v2, v8, v9, v15, v17, v18, v20, v21, v22, v27, v30, v33, v37, v39, v45, v47, v48, v50, v61,
        v62, v63, v64, v66, v71, v75, v90;
    struct s_1405e6f30_32 *v3;
    struct s_1405e6f30_34 *v4;
    int32_t v5, v6, v7, v11, v12, v13, v14, v16, v23, v25, v26, v28, v29, v31, v32, v34, v38, v41, v143,
        v144;
    uint32_t v24, v36, v44, v128, v129;
    struct s_1405e6f30_35 *v35;
    uint128_t v40, v46, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v67, v69, v73, v74, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v124, v125, v126, v127, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142;
    uint8_t v42;
    float v43, v105;
    bool v72;
    uint32_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint8_t local_1d0[8];
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[8];
    uint64_t local_180;
    uint8_t local_178[8];
    uint64_t local_170;
    uint8_t local_168[8];
    uint64_t local_160;
    uint64_t local_158;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;

    local_1c0 = (uint64_t)a2;
    v1 = (void *)a5;
    local_198 = (uint64_t)v1;
    v2 = a6;
    local_158 = v2;
    if ((uint32_t)this->vt->vf98(this, a2, a4, v1, v2, a3->f0x8_32) /* likely */ != 0) {
        return;
    }
    v3 = (struct s_1405e6f30_32 *)this->f0x130_64;
    if (!(1e-5f >= v3->f0x30_f32)) {
        v4 = *(ptr_u *)(this->f0x88_64 + 640);
        local_160 = (uint64_t)v4 + 200;
        v5 = v4->f0xd0_32;
        local_1e8 = v5;
        local_1b0 = 0;
        local_1a4 = 0;
        local_1d8 = 0;
        *(uint64_u *)local_1d0 = 0;
        local_1a8 = v5;
        if (v5 >= 1) {
            v6 = (uint32_t)sub_1402d7bd0((uint32_t)v5, 0, 32);
            local_1a4 = v6;
            if (v6 >= 1) {
                v7 = v6 << 5;
                v8 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
                v9 = v7 + v8;
                if (v9 > *(uint64_u *)&g_1423b0d38) {
                    sub_140390380(&g_1423b0d20, (uint32_t)(v7 + 16));
                    v8 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
                    *(uint64_u *)&g_1423b0d30 = v7 + v8;
                } else {
                    *(uint64_u *)&g_1423b0d30 = v9;
                }
                local_1b0 = v8;
            }
        }
        local_138 = *(uint128_u *)&g_1424fa1f0;
        local_128 = *(uint128_u *)&g_1424fa200;
        local_1c4 = 0;
        v10 = *(ptr_u *)(this->f0x130_64 + 8);
        if (v10 == NULL) {
            sub_1405e0b90(&local_1b0, a3, *(uint64_u *)(this->f0x88_64 + 640) + 200);
        } else {
            VCALL(v10, 97)(v10, &local_1b0, a3, &local_138, &local_1c4, v2) /* likely */;
        }
        v11 = *(uint32_u *)local_1d0;
        v12 = v11 + v5;
        *(uint32_u *)local_1d0 = v12;
        v13 = *(uint32_u *)&local_1d0[4];
        if (v12 > v13) {
            v14 = (uint32_t)sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 32);
            *(uint32_u *)&local_1d0[4] = v14;
            v15 = local_1d8;
            local_1b8 = v15;
            if (v14 >= 1) {
                v16 = v14 << 5;
                v17 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
                local_1e0 = v16;
                v18 = v16 + v17;
                if (v18 > *(uint64_u *)&g_1423b0d38) {
                    sub_140390380(&g_1423b0d20, (uint32_t)(v16 + 16));
                    v17 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
                    v18 = local_1e0 + v17;
                    v15 = local_1b8;
                }
                *(uint64_u *)&g_1423b0d30 = v18;
                local_1d8 = v17;
                if (v15 != 0 && v11 >= 1) {
                    memcpy(v17, v15, (int64_t)((v14 <= v11 ? v14 : v11) << 5)) /* likely */;
                }
            }
        }
        local_118 = *(uint128_u *)&g_1424fa1f0;
        local_108 = *(uint128_u *)&g_1424fa200;
        local_1c8 = 0;
        v19 = *(ptr_u *)(this->f0x130_64 + 40);
        if (v19 == NULL) {
            sub_1405e0b90(&local_1d8, a3, *(uint64_u *)(this->f0x88_64 + 640) + 200);
        } else {
            VCALL(v19, 97)(v19, &local_1d8, a3, &local_118, &local_1c8, v2) /* likely */;
        }
        local_170 = 0;
        *(uint64_u *)local_168 = 0;
        local_190 = 0;
        *(uint64_u *)local_188 = 0;
        local_180 = 0;
        *(uint64_u *)local_178 = 0;
        if ((this->f0x158_8 & 1) != 0) {
            v20 = 0;
            v21 = 0;
            v22 = 0;
        } else {
            v23 = local_1e8;
            *(uint32_u *)local_168 = v23;
            if (v23 < 1) {
                v24 = v23;
                v20 = 0;
            } else {
                v25 = (uint32_t)sub_1402d7bd0((uint32_t)v23, 0, 32);
                *(uint32_u *)&local_168[4] = v25;
                if (v25 < 1) {
                    v20 = 0;
                } else {
                    v26 = v25 << 5;
                    v20 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
                    local_1e0 = v26;
                    v27 = v26 + v20;
                    if (v27 > *(uint64_u *)&g_1423b0d38) {
                        sub_140390380(&g_1423b0d20, (uint32_t)(v26 + 16));
                        v20 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
                        *(uint64_u *)&g_1423b0d30 = local_1e0 + v20;
                    } else {
                        *(uint64_u *)&g_1423b0d30 = v27;
                    }
                    local_170 = v20;
                }
                v24 = local_1e8;
            }
            *(uint32_u *)local_188 = v24;
            if ((int32_t)v24 < 1) {
                v21 = 0;
            } else {
                v28 = (uint32_t)sub_1402d7bd0(v24, 0, 32);
                *(uint32_u *)&local_188[4] = v28;
                if (v28 < 1) {
                    v21 = 0;
                } else {
                    v29 = v28 << 5;
                    v21 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
                    local_1e0 = v29;
                    v30 = v29 + v21;
                    if (v30 > *(uint64_u *)&g_1423b0d38) {
                        sub_140390380(&g_1423b0d20, (uint32_t)(v29 + 16));
                        v21 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
                        *(uint64_u *)&g_1423b0d30 = local_1e0 + v21;
                    } else {
                        *(uint64_u *)&g_1423b0d30 = v30;
                    }
                    local_190 = v21;
                }
                v24 = local_1e8;
            }
            *(uint32_u *)local_178 = v24;
            if ((int32_t)v24 < 1) {
                v22 = 0;
            } else {
                v31 = (uint32_t)sub_1402d7bd0(v24, 0, 32);
                *(uint32_u *)&local_178[4] = v31;
                if (v31 < 1) {
                    v22 = 0;
                } else {
                    v32 = v31 << 5;
                    v22 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
                    local_1e0 = v32;
                    v33 = v32 + v22;
                    if (v33 > *(uint64_u *)&g_1423b0d38) {
                        sub_140390380(&g_1423b0d20, (uint32_t)(v32 + 16));
                        v22 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
                        *(uint64_u *)&g_1423b0d30 = local_1e0 + v22;
                    } else {
                        *(uint64_u *)&g_1423b0d30 = v33;
                    }
                    local_180 = v22;
                }
            }
        }
        local_1e8 = 0;
        v34 = a3->f0x8_32;
        v35 = (struct s_1405e6f30_35 *)local_1c0;
        if (v34 < 1) {
            v36 = v34;
        } else {
            local_1b8 = 0;
            local_1e0 = 0;
            v37 = 0;
            v38 = 0;
            v39 = 0;
            v40 = *(uint128_u *)&g_1424fa1a0;
            v41 = 0;
            do {
                v42 = *(uint8_t *)(v37 + a3->f0x0_64);
                v43 = *(float_u *)(this->f0x170_64 + ((uint64_t)v42 << 2)) * *(float_u *)(this->f0x130_64 + 48);
                local_1a0 = as_u32(v43);
                if (v38 >= (int32_t)this->f0x188_32) {
                    v44 = 0;
                } else if (v42 == *(uint8_t *)(v39 + this->f0x180_64)) {
                    v44 = 1;
                } else {
                    v44 = 0;
                }
                if ((this->f0x158_8 & 1) != 0 || v44 == 0) {
                    v45 = (uint64_t)v42 << 5;
                    v46 = ((uint128_t)as_u32(v43) << 96) | (((uint128_t)as_u32(v43) << 64) | (((uint64_t)as_u32(v43) << 32) | as_u32(v43)));
                    v47 = v45 + local_1d8;
                    v48 = v45 + local_1b0;
                    v49 = (void *)(v48 + 16);
                    v50 = v35->f0x0_64 + v45;
                    *(uint128_u *)(v50 + 16) = v_fadd32x4(v_fmul32x4(v_fsub32x4(*(uint128_u *)(v47 + 16), *(uint128_u *)v49), v46), *(uint128_u *)v49);
                    v51 = *(uint128_u *)v48;
                    v52 = v_fmul32x4(v51, *(uint128_u *)v47);
                    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 2, 3, 4, 5), v52);
                    v54 = v_fsub32x4(0, v51);
                    v55 = *(uint128_u *)&g_1424fa130;
                    v56 = v_fadd32x4(v_fmul32x4(v46, *(uint128_u *)v47), v_fmul32x4(v_fsub32x4(v55, v46), v54 ^ (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v53, v53, 1, 2, 7, 4), v53)) & (v54 ^ v51))));
                    v57 = v_fmul32x4(v56, v56);
                    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 2, 3, 4, 5), v57);
                    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 1, 2, 7, 4), v58);
                    v60 = v_fdiv32x4(v55, v_fsqrt32x4(v59));
                    *(uint128_u *)v50 = ((v_fmul32x4(v_fadd32x4(v60, v_fmul32x4(v_fsub32x4(v40, v_fmul32x4(v_fmul32x4(v60, v60), v_fmul32x4(v59, v40))), v60)), v56) ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v59)) ^ *(uint128_u *)&g_1424fa150;
                } else {
                    local_1e8 = v38 + 1;
                    local_1e0 = v39 + 1;
                    v61 = *(int32_u *)(*(uint64_u *)local_160 + (uint64_t)v42 * 80 + 64);
                    v62 = (uint64_t)v42 << 5;
                    v63 = v62 + local_1b0;
                    v64 = v62 + v20;
                    *(uint128_u *)v64 = *(uint128_u *)v63;
                    v65 = (void *)(v64 + 16);
                    *(uint128_u *)v65 = *(uint128_u *)(v63 + 16);
                    v66 = v62 + local_1d8;
                    v67 = *(uint128_u *)v66;
                    v68 = (void *)(v21 + v62);
                    *(uint128_u *)v68 = v67;
                    v69 = *(uint128_u *)(v66 + 16);
                    v70 = v68 + 16;
                    *(uint128_u *)v70 = v69;
                    v71 = v61 << 5;
                    v72 = v42 == 0;
                    if (v72) {
                        v73 = (uint128_t)as_u32(v43);
                    } else {
                        v74 = *(uint128_u *)v64;
                        v75 = v71 + v20;
                        v76 = *(uint128_u *)v75;
                        v77 = *(uint128_u *)(v75 + 16);
                        v78 = v_fmul32x4(v76, *(uint128_u *)&g_1424fa220);
                        v79 = v_shuffle32x4(v76, v76, 3, 3, 7, 7);
                        v80 = v_shuffle32x4(v76, v76, 0, 0, 4, 4);
                        v81 = v_shuffle32x4(v76, v76, 1, 1, 5, 5);
                        v82 = v_shuffle32x4(v76, v76, 2, 2, 6, 6);
                        v83 = v_fmul32x4(v_shuffle32x4(v77, v77, 3, 3, 7, 7) & *(uint128_u *)&g_1424fa140, *(uint128_u *)v65);
                        v84 = *(uint128_u *)&g_1424fa190;
                        v85 = *(uint128_u *)&g_1424fa180;
                        v86 = *(uint128_u *)&g_1424fa170;
                        v87 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v83, v83, 3, 2, 5, 4), v80), v84), v_fmul32x4(v83, v79)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v83, v83, 2, 3, 4, 5), v81), v85)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v83, v83, 1, 0, 7, 6), v82), v86));
                        v88 = v_fmul32x4(v77, *(uint128_u *)v65);
                        *(uint128_u *)v64 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v80, v_shuffle32x4(v74, v74, 3, 2, 5, 4)), v84), v_fmul32x4(v79, v74)), v_fmul32x4(v_fmul32x4(v81, v_shuffle32x4(v74, v74, 2, 3, 4, 5)), v85)), v_fmul32x4(v_fmul32x4(v82, v_shuffle32x4(v74, v74, 1, 0, 7, 6)), v86));
                        *(uint128_u *)v65 = ((v88 ^ v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 4, 4), v_shuffle32x4(v78, v78, 3, 2, 5, 4)), v84), v_fmul32x4(v_shuffle32x4(v87, v87, 3, 3, 7, 7), v78)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_shuffle32x4(v78, v78, 2, 3, 4, 5)), v85)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_shuffle32x4(v78, v78, 1, 0, 7, 6)), v86)), v77)) & *(uint128_u *)&g_1424fa140) ^ v88;
                        v89 = *(uint128_u *)v68;
                        v90 = v71 + v21;
                        v91 = *(uint128_u *)v90;
                        v92 = *(uint128_u *)(v90 + 16);
                        v93 = v_fmul32x4(v91, *(uint128_u *)&g_1424fa220);
                        v94 = v_shuffle32x4(v91, v91, 3, 3, 7, 7);
                        v95 = v_shuffle32x4(v91, v91, 0, 0, 4, 4);
                        v96 = v_shuffle32x4(v91, v91, 1, 1, 5, 5);
                        v97 = v_shuffle32x4(v91, v91, 2, 2, 6, 6);
                        v98 = *(uint128_u *)&g_1424fa190;
                        v99 = *(uint128_u *)&g_1424fa180;
                        v100 = *(uint128_u *)&g_1424fa170;
                        v67 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v95, v_shuffle32x4(v89, v89, 3, 2, 5, 4)), v98), v_fmul32x4(v94, v89)), v_fmul32x4(v_fmul32x4(v96, v_shuffle32x4(v89, v89, 2, 3, 4, 5)), v99)), v_fmul32x4(v_fmul32x4(v97, v_shuffle32x4(v89, v89, 1, 0, 7, 6)), v100));
                        v101 = v_fmul32x4(v_shuffle32x4(v92, v92, 3, 3, 7, 7) & *(uint128_u *)&g_1424fa140, *(uint128_u *)v70);
                        v102 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v101, v101, 3, 2, 5, 4), v95), v98), v_fmul32x4(v101, v94)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v101, v101, 2, 3, 4, 5), v96), v99)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v101, v101, 1, 0, 7, 6), v97), v100));
                        v103 = v_fmul32x4(v92, *(uint128_u *)v70);
                        *(uint128_u *)v68 = v67;
                        v69 = ((v103 ^ v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 4, 4), v_shuffle32x4(v93, v93, 3, 2, 5, 4)), v98), v_fmul32x4(v_shuffle32x4(v102, v102, 3, 3, 7, 7), v93)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_shuffle32x4(v93, v93, 2, 3, 4, 5)), v99)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_shuffle32x4(v93, v93, 1, 0, 7, 6)), v100)), v92)) & *(uint128_u *)&g_1424fa140) ^ v103;
                        *(uint128_u *)v70 = v69;
                        v73 = local_1a0;
                    }
                    v46 = v_shuffle32x4(v73, v73, 0, 0, 4, 4);
                    if (!(1e-5f >= as_f32((uint32_t)v73))) {
                        if (!(as_f32((uint32_t)v73) >= 0.99999f)) {
                            v104 = *(uint128_u *)v64;
                            v105 = 1.0f - as_f32((uint32_t)v73);
                            v106 = insert128(0x3f800000, as_u32(v105 * as_f32((uint32_t)v104)), 0, 32);
                            v107 = v_fmul32x4(v67, v46);
                            v108 = insert128(v_shuffle32x4(v106, v106, 1, 0, 6, 7), as_u32(v105 * as_f32((uint32_t)v_shuffle32x4(v104, v104, 1, 1, 5, 5))), 0, 32);
                            v109 = insert128(v_shuffle32x4(v108, v108, 2, 1, 4, 7), as_u32(v105 * as_f32((uint32_t)v_shuffle32x4(v104, v104, 2, 2, 6, 6))), 0, 32);
                            v110 = insert128(v_shuffle32x4(v109, v109, 3, 1, 6, 4), as_u32(v105 * as_f32((uint32_t)v_shuffle32x4(v104, v104, 3, 3, 7, 7))), 0, 32);
                            v111 = v_shuffle32x4(v110, v110, 1, 2, 7, 4);
                            v112 = v_fmul32x4(v107, v111);
                            v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 2, 3, 4, 5), v112);
                            v114 = v_fsub32x4(0, v107);
                            v115 = v_fadd32x4((v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v113, v113, 1, 2, 7, 4), v113)) & (v107 ^ v114)) ^ v114, v111);
                            v116 = v_fadd32x4(v_fmul32x4(v46, v69), *(uint128_u *)v65);
                            v117 = v_fmul32x4(v115, v115);
                            v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 2, 3, 4, 5), v117);
                            v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 1, 2, 7, 4), v118);
                            v120 = v_fdiv32x4(*(uint128_u *)&g_1424fa130, v_fsqrt32x4(v119));
                            v40 = *(uint128_u *)&g_1424fa1a0;
                            v121 = (void *)(v22 + v62);
                            *(uint128_u *)v121 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v40, v_fmul32x4(v_fmul32x4(v120, v120), v_fmul32x4(v119, v40))), v120), v120), v115) ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v119)) ^ *(uint128_u *)&g_1424fa150;
                            *(uint128_u *)(v121 + 16) = v116;
                        } else {
                            v122 = (void *)(v22 + v62);
                            *(uint128_u *)v122 = v67;
                            *(uint128_u *)(v122 + 16) = *(uint128_u *)v70;
                            v40 = *(uint128_u *)&g_1424fa1a0;
                        }
                    } else {
                        v123 = (void *)(v22 + v62);
                        *(uint128_u *)v123 = *(uint128_u *)v64;
                        *(uint128_u *)(v123 + 16) = *(uint128_u *)v65;
                        v40 = *(uint128_u *)&g_1424fa1a0;
                    }
                    v124 = *(uint128_u *)(v62 + local_1b0 + 16);
                    v35 = (struct s_1405e6f30_35 *)local_1c0;
                    *(uint128_u *)(v35->f0x0_64 + v62 + 16) = v_fadd32x4(v_fmul32x4(v_fsub32x4(*(uint128_u *)(v62 + local_1d8 + 16), v124), v46), v124);
                    if (v72) {
                        v125 = *(uint128_u *)&g_1424fa1f0;
                    } else {
                        v125 = *(uint128_u *)(v22 + v71);
                    }
                    v126 = v_fmul32x4(v125, *(uint128_u *)&g_1424fa220);
                    v127 = *(uint128_u *)(v62 + v22);
                    *(uint128_u *)(v62 + v35->f0x0_64) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v126, v126, 3, 3, 7, 7), v127), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v126, v126, 0, 0, 4, 4), v_shuffle32x4(v127, v127, 3, 2, 5, 4)), *(uint128_u *)&g_1424fa190)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_shuffle32x4(v127, v127, 2, 3, 4, 5)), *(uint128_u *)&g_1424fa180)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_shuffle32x4(v127, v127, 1, 0, 7, 6)), *(uint128_u *)&g_1424fa170));
                }
                if (v42 != 0) goto continue_b74;
                v128 = local_1c8;
                v129 = local_1c4;
                if (v129 != 0 || v128 != 0) {
                    *(uint32_u *)local_198 = 1;
                    if (v129 == 0) {
                        if (v128 == 0) goto continue_b74;
                        v130 = local_108;
                        v131 = local_118;
                    } else {
                        v130 = local_128;
                        if (v128 != 0) {
                            *(uint128_u *)(a4 + 16) = v_fadd32x4(v130, v_fmul32x4(v_fsub32x4(local_108, v130), v46));
                            v132 = local_118;
                            v133 = local_138;
                            v134 = v_fmul32x4(v132, v133);
                            v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 2, 3, 4, 5), v134);
                            v136 = v_fsub32x4(0, v133);
                            v137 = *(uint128_u *)&g_1424fa130;
                            v138 = v_fadd32x4(v_fmul32x4(v132, v46), v_fmul32x4(v_fsub32x4(v137, v46), v136 ^ (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v135, v135, 1, 2, 7, 4), v135)) & (v133 ^ v136))));
                            v139 = v_fmul32x4(v138, v138);
                            v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 2, 3, 4, 5), v139);
                            v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 1, 2, 7, 4), v140);
                            v142 = v_fdiv32x4(v137, v_fsqrt32x4(v141));
                            *(uint128_u *)a4 = ((v_fmul32x4(v_fadd32x4(v142, v_fmul32x4(v_fsub32x4(v40, v_fmul32x4(v_fmul32x4(v142, v142), v_fmul32x4(v141, v40))), v142)), v138) ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v141)) ^ *(uint128_u *)&g_1424fa150;
                            goto continue_b74;
                        }
                        v131 = local_138;
                    }
                    *(uint128_u *)(a4 + 16) = v130;
                    *(uint128_u *)a4 = v131;
                } else {
                    *(uint32_u *)local_198 = 0;
                }
            continue_b74:
                v143 = v41 + 1;
                v37 = local_1b8 + 1;
                local_1b8 = v37;
                v144 = a3->f0x8_32;
                v38 = local_1e8;
                v39 = local_1e0;
                v41 = v143;
            } while (v41 < v144);
            v36 = v144;
        }
        sub_1405fcd90(this, v35, a4, *(uint32_u *)local_198, local_158, v36);
    } else {
        v145 = (void *)v3->f0x8_64;
        if (v145 == NULL) {
            *(uint128_u *)a4 = *(uint128_u *)&g_1424fa150;
            *(uint128_u *)(a4 + 16) = *(uint128_u *)&g_1424fa150;
            *(uint32_u *)v1 = 0;
            sub_1405e0b90(a2, a3, *(uint64_u *)(this->f0x88_64 + 640) + 200);
        } else {
            VCALL(v145, 97)(v145, a2, a3, a4, v1, v2) /* likely */;
        }
    }
    return;
}
