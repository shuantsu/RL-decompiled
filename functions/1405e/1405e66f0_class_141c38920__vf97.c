/* class_141c38920::vf97 @ 0x1405e66f0
 * name: class_141c38920::vf97 (vtable); C name class_141c38920__vf97
 * 2096 bytes, 71 blocks, 526 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405e6777 (indirect)
 *   0x1405e67c8 sub_1405e0b90
 *   0x1405e68ed (indirect)
 *   0x1405e692f sub_1405e0b90
 *   0x1405e6976 sub_140324c10
 *   0x1405e69a8 sub_1402d7bd0
 *   0x1405e69cc sub_140324c10
 *   0x1405e69e6 memset (import)
 *   0x1405e6a4c sub_140390380
 *   0x1405e6a99 sub_1402d7bd0
 *   0x1405e6ae2 sub_140390380
 *   0x1405e6b1d memset (import)
 *   0x1405e6c01 sub_1402d7bd0
 *   0x1405e6c1a sub_1405fcaa0
 *   0x1405e6c69 (indirect)
 *   0x1405e6edd sub_1405fcd90
 *   0x1405e6ef0 sub_140324820
 * structure: 35 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 *   0x1424fa130 g_1424fa130 read 16
 *   0x1424fa150 g_1424fa150 read 16
 *   0x1424fa1a0 g_1424fa1a0 read 16
 *   0x1424fa1b0 g_1424fa1b0 read 16
 *   0x1424fa1f0 g_1424fa1f0 read 16
 *   0x1424fa200 g_1424fa200 read 16
 * class: class_141c38920 (slot 97, overrides class_141c344f0::vf97) [likely]
 * vtable slots:
 *   slot 97 of 0x141c38920 vtable_141c38920 [code]
 * interface:
 *   signature: void class_141c38920__vf97(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405e66f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e66f0_2) == 12, "");

struct class_141c38920; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x130_64, f0x138_32, f0x148_64 */

struct s_1405e66f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1405e66f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e66f0_32) == 648, "");

struct s_1405e66f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e66f0_33) == 212, "");

struct s_1405e66f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e66f0_34) == 16, "");

struct s_1405fcd90_1; /* likely: accessed elsewhere (types.h) */

// 0x1405e66f0 class_141c38920__vf97 (2096 bytes)
// likely: that there is no result (heuristic)
void class_141c38920__vf97(struct class_141c38920 *this, void *a2, struct s_1405e66f0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v8, *v13, *v51, *v67, *v68, *v74, *v82, *v97;
    uint64_t v2, v5, v9, v16, v20, v22, v26, v30, v33, v34, v35, v37, v38, v39, v44, v47, v50, v53, v55,
        v56, v60, v73, v75, v78, v83, v85, v86, v96;
    int32_t v3, v6, v12, v15, v17, v19, v21, v23, v25, v27, v28, v29, v31, v48, v49, v54, v65, v93, v94,
        v95;
    uint32_t v4, v7, v10, v11, v14, v18, v24, v32, v36, v40, v46, v57, v58, v59, v66, v69, v70;
    uint128_t v41, v43, v45, v61, v62, v63, v64, v71, v72, v76, v77, v79, v80, v81, v84, v87, v88, v89,
        v90, v91, v92;
    float v42;
    struct s_1405e66f0_33 *v52;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint32_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint64_t local_a8;

    local_118 = (uint64_t)a4;
    local_f8 = (uint64_t)a2;
    local_a8 = (uint64_t)this;
    v1 = (void *)a5;
    local_c0 = (uint64_t)v1;
    v2 = a6;
    local_100 = v2;
    if ((uint32_t)this->vt->vf98(this, a2, a4, v1, v2, a3->f0x8_32) /* likely */ != 0) {
        return;
    }
    v3 = this->f0x138_32;
    if (v3 != 0) {
        local_110 = *(uint32_u *)(*(uint64_u *)(this->f0x88_64 + 640) + 208);
        local_144 = 0xffffffff;
        if (v3 < 4) {
            if (v3 < 1) {
                v4 = 0xffffffff;
                goto L_b13;
            }
            v5 = 0;
            v6 = 0;
            v7 = 0xffffffff;
        } else {
            v8 = (void *)(this->f0x130_64 + 48);
            v9 = 0;
            v10 = 0xffffffff;
            v5 = 0;
            do {
                v11 = !(*(float_u *)(v8 + 64) > 1e-5f) ? (!(*(float_u *)(v8 + 32) > 1e-5f) ? (!(*(float_u *)v8 > 1e-5f) ? (!(*(float_u *)(v8 - 32) > 1e-5f) ? v10 : (uint32_t)v9) : (uint32_t)(v9 + 1)) : (uint32_t)(v9 + 2)) : (uint32_t)(v9 + 3);
                v5 = v5 + 4;
                v12 = (uint32_t)v9 + 4;
                v8 = v8 + 128;
                v9 = (uint32_t)v12;
                v10 = v11;
            } while (v12 < v3 - 3);
            if (v12 >= v3) {
                local_144 = v11;
                v4 = v11;
                goto L_b13;
            }
            v6 = v12;
            v7 = v11;
        }
        v13 = (void *)(this->f0x130_64 + 16 + (v5 << 5));
        do {
            v14 = !(*(float_u *)v13 > 1e-5f) ? v7 : (uint32_t)v6;
            v15 = v6 + 1;
            v6 = v15;
            v13 = v13 + 32;
            v7 = v14;
        } while (v6 < v3);
        local_144 = v14;
        v4 = v14;
    L_b13:
        local_128 = 0;
        *(uint64_u *)local_120 = 0;
        if (v4 != 0) {
            local_130 = 0;
            local_f0 = 0;
            *(uint64_u *)local_e8 = 0;
            if (v3 == 0) {
                v16 = 0;
                v17 = 0;
                v18 = 0;
            } else {
                *(uint32_u *)&local_e8[4] = v3;
                if (v3 < 1) {
                    v16 = 0;
                    v17 = v3;
                    v18 = v3;
                } else {
                    v16 = sub_140324c10(0, (uint32_t)(v3 << 2), 8) /* likely */;
                    local_130 = v16;
                    local_f0 = v16;
                    v17 = v3;
                    v18 = v3;
                }
            }
            v19 = this->f0x138_32;
            *(uint32_u *)local_e8 = v19;
            if (v19 > v17) {
                v20 = sub_1402d7bd0((uint32_t)v19, v18, 4);
                *(uint32_u *)&local_e8[4] = v20;
                if (v16 != 0 || (int32_t)v20 >= 1) {
                    v16 = sub_140324c10(v16, (uint32_t)(v20 << 2), 8) /* likely */;
                    local_130 = v16;
                    local_f0 = v16;
                } else {
                    v16 = 0;
                }
            }
            memset(v16, 0, (int64_t)v19 << 2) /* likely */;
            local_138 = 0;
            local_e0 = 0;
            *(uint64_u *)local_d8 = 0;
            v21 = this->f0x138_32;
            if (v21 == 0) {
                v22 = 0;
                v23 = 0;
                v24 = 0;
            } else {
                *(uint32_u *)&local_d8[4] = v21;
                if (v21 < 1) {
                    v22 = 0;
                    v23 = v21;
                    v24 = v21;
                } else {
                    v25 = v21 << 5;
                    v22 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
                    local_138 = v22;
                    v26 = v25 + v22;
                    if (v26 > *(uint64_u *)&g_1423b0d38) {
                        sub_140390380(&g_1423b0d20, (uint32_t)(v25 + 16));
                        v22 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
                        local_138 = v22;
                        v26 = v22 + v25;
                    }
                    *(uint64_u *)&g_1423b0d30 = v26;
                    local_e0 = v22;
                    v23 = v21;
                    v24 = v21;
                }
            }
            v27 = this->f0x138_32;
            *(uint32_u *)local_d8 = v27;
            if (v27 > v23) {
                v28 = (uint32_t)sub_1402d7bd0((uint32_t)v27, v24, 32);
                *(uint32_u *)&local_d8[4] = v28;
                if (v28 >= 1) {
                    v29 = v28 << 5;
                    v22 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
                    local_138 = v22;
                    v30 = v22 + v29;
                    if (v30 > *(uint64_u *)&g_1423b0d38) {
                        sub_140390380(&g_1423b0d20, (uint32_t)(v29 + 16));
                        v22 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
                        local_138 = v22;
                        *(uint64_u *)&g_1423b0d30 = v22 + v29;
                    } else {
                        *(uint64_u *)&g_1423b0d30 = v30;
                    }
                    local_e0 = v22;
                }
            }
            memset(v22, 0, (int64_t)v27 << 5) /* likely */;
            local_140 = 0;
            v31 = a3->f0x8_32;
            if (v31 < 1) {
                v32 = v31;
            } else {
                v33 = (int32_t)local_144;
                local_c8 = 0;
                v34 = v33;
                v35 = 0;
                v36 = 0;
                for (;;) {
                    local_148 = 1;
                    if ((int32_t)v33 >= 0) {
                        v37 = v34 << 2;
                        local_108 = v37;
                        v38 = v34 * 56;
                        local_d0 = v38;
                        v39 = v34 << 5;
                        v40 = v33;
                        v41 = 0;
                        do {
                            v42 = *(float_u *)(this->f0x130_64 + v39 + 16);
                            if (!(v42 > 1e-5f)) goto continue_b65;
                            v43 = ((uint128_t)as_u32(v42) << 96) | (((uint128_t)as_u32(v42) << 64) | (((uint64_t)as_u32(v42) << 32) | as_u32(v42)));
                            v44 = *(uint8_t *)(v35 + a3->f0x0_64);
                            if (v40 == 0) {
                                v45 = v_fsub32x4(*(uint128_u *)&g_1424fa130, v41);
                            } else {
                                v46 = *(uint32_u *)(*(uint64_u *)(this->f0x148_64 + v38) + (v44 << 2));
                                v45 = v_fmul32x4(((uint128_t)v46 << 96) | (((uint128_t)v46 << 64) | (((uint64_t)v46 << 32) | v46)), v43);
                            }
                            v47 = v40;
                            if (*(uint32_u *)local_120 == 0) {
                                v48 = local_110;
                                *(uint32_u *)local_120 = v48;
                                v49 = *(uint32_u *)&local_120[4];
                                if (v48 > v49) {
                                    v50 = sub_1402d7bd0((uint32_t)v48, (uint32_t)v49, 32);
                                    *(uint32_u *)&local_120[4] = v50;
                                    sub_1405fcaa0(&local_128, 0, (uint32_t)v50, 32);
                                }
                            }
                            v51 = *(ptr_u *)(this->f0x130_64 + v39 + 8);
                            if (v51 == NULL) {
                                v52 = *(ptr_u *)(this->f0x88_64 + 640);
                                if ((int32_t)a3->f0x8_32 >= 1) {
                                    *(uint32_u *)&local_b8[12] = 0x3f800000;
                                    v53 = 0;
                                    v54 = 0;
                                    do {
                                        v55 = *(uint8_t *)(v53 + a3->f0x0_64);
                                        v56 = v52->f0xc8_64 + v55 * 80;
                                        v57 = *(uint32_u *)(v56 + 32);
                                        v58 = *(uint32_u *)(v56 + 36);
                                        v59 = *(uint32_u *)(v56 + 40);
                                        v60 = (v55 << 5) + local_128;
                                        *(uint128_u *)v60 = *(uint128_u *)(v56 + 16);
                                        v61 = insert128(*(uint128_u *)local_b8, v57, 0, 32);
                                        v62 = insert128(v_shuffle32x4(v61, v61, 1, 0, 6, 7), v58, 0, 32);
                                        v63 = insert128(v_shuffle32x4(v62, v62, 2, 1, 4, 7), v59, 0, 32);
                                        v64 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
                                        *(uint128_u *)local_b8 = v64;
                                        *(uint128_u *)(v60 + 16) = v64;
                                        v65 = v54 + 1;
                                        v53 = v53 + 1;
                                        v54 = v65;
                                    } while (v54 < (int32_t)a3->f0x8_32);
                                }
                                v66 = local_148;
                                a4 = (void *)local_118;
                            } else {
                                v67 = (void *)((v47 << 5) + local_138);
                                VCALL(v51, 97)(v51, &local_128, a3, v67, local_130 + (v47 << 2), local_100) /* likely */;
                                v68 = (void *)local_c0;
                                if (*(uint32_u *)v68 != 0 || *(uint32_u *)(local_108 + local_130) != 0) {
                                    v69 = 1;
                                } else {
                                    v69 = 0;
                                }
                                *(uint32_u *)v68 = v69;
                                v70 = local_148;
                                a4 = (void *)local_118;
                                v71 = v_fmul32x4(v43, *(uint128_u *)(v67 + 16));
                                v72 = v_fmul32x4(v43, *(uint128_u *)v67);
                                if (v70 == 0) {
                                    v72 = v_fadd32x4(v72, *(uint128_u *)a4);
                                    v71 = v_fadd32x4(v71, *(uint128_u *)(a4 + 16));
                                }
                                *(uint128_u *)a4 = v72;
                                *(uint128_u *)(a4 + 16) = v71;
                                v66 = v70;
                                this = (struct class_141c38920 *)local_a8;
                            }
                            v73 = v44 << 5;
                            v74 = (void *)local_f8;
                            if (v66 == 0) {
                                v75 = v73 + local_128;
                                v76 = v_fmul32x4(v45, *(uint128_u *)v75);
                                v77 = v_fmul32x4(v45, *(uint128_u *)(v75 + 16));
                                v78 = v73 + *(uint64_u *)v74;
                                v79 = v_fmul32x4(*(uint128_u *)v78, v76);
                                v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 2, 3, 4, 5), v79);
                                v81 = v_fsub32x4(0, v76);
                                *(uint128_u *)v78 = v_fadd32x4(v81 ^ (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v80, v80, 1, 2, 7, 4), v80)) & (v81 ^ v76)), *(uint128_u *)v78);
                                v82 = (void *)(v78 + 16);
                                *(uint128_u *)v82 = v_fadd32x4(v77, *(uint128_u *)v82);
                            } else {
                                v83 = v73 + local_128;
                                v84 = v_fmul32x4(v45, *(uint128_u *)(v83 + 16));
                                v85 = v73 + *(uint64_u *)v74;
                                *(uint128_u *)v85 = v_fmul32x4(v45, *(uint128_u *)v83);
                                *(uint128_u *)(v85 + 16) = v84;
                            }
                            if (v40 != 0) {
                                v41 = v_fadd32x4(v41, v45);
                            } else {
                                v86 = v73 + *(uint64_u *)v74;
                                v87 = *(uint128_u *)v86;
                                v88 = v_fmul32x4(v87, v87);
                                v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 2, 3, 4, 5), v88);
                                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 1, 2, 7, 4), v89);
                                v91 = v_fdiv32x4(*(uint128_u *)&g_1424fa130, v_fsqrt32x4(v90));
                                v92 = *(uint128_u *)&g_1424fa1a0;
                                *(uint128_u *)v86 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v92, v_fmul32x4(v_fmul32x4(v90, v92), v_fmul32x4(v91, v91))), v91), v91), v87) ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v90)) ^ *(uint128_u *)&g_1424fa150;
                            }
                            local_148 = 0;
                            v38 = local_d0;
                            v37 = local_108;
                            v35 = local_c8;
                        continue_b65:
                            v38 = v38 - 56;
                            local_d0 = v38;
                            v37 = v37 - 4;
                            local_108 = v37;
                            v93 = v40 - 1;
                            v39 = v39 - 32;
                            v40 = v93;
                        } while ((int32_t)v40 > -1);
                        v36 = local_140;
                        v33 = local_144;
                    }
                    v94 = v36 + 1;
                    local_140 = v94;
                    v35 = v35 + 1;
                    local_c8 = v35;
                    v95 = a3->f0x8_32;
                    if (v94 >= v95) {
                        v32 = v95;
                        break;
                    }
                    v34 = (int32_t)v33;
                    v36 = v94;
                }
            }
            sub_1405fcd90(this, local_f8, a4, *(uint32_u *)local_c0, local_100, v32);
            v96 = local_130;
            if (v96 != 0) {
                sub_140324820(v96) /* likely */;
            }
        } else {
            v97 = *(ptr_u *)(this->f0x130_64 + 8);
            if (v97 == NULL) {
                *(uint128_u *)a4 = *(uint128_u *)&g_1424fa150;
                *(uint128_u *)(a4 + 16) = *(uint128_u *)&g_1424fa150;
                *(uint32_u *)v1 = 0;
                sub_1405e0b90(a2, a3, *(uint64_u *)(this->f0x88_64 + 640) + 200);
            } else {
                VCALL(v97, 97)(v97, a2, a3, a4, v1, local_100) /* likely */;
            }
        }
    } else {
        *(uint128_u *)a4 = *(uint128_u *)&g_1424fa1f0;
        *(uint128_u *)(a4 + 16) = *(uint128_u *)&g_1424fa200;
        *(uint32_u *)v1 = 0;
        sub_1405e0b90(a2, a3, *(uint64_u *)(this->f0x88_64 + 640) + 200);
    }
    return;
}
