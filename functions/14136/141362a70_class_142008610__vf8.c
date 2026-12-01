/* class_142008610::vf8 @ 0x141362a70
 * name: class_142008610::vf8 (vtable); C name class_142008610__vf8
 * 1639 bytes, 68 blocks, 466 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141362bb4 sub_1413636d0
 *   0x141362c16 sub_1413636d0
 *   0x141362c25 memcpy (import)
 *   0x141362d42 sub_1413636d0
 *   0x141362dbe sub_1413636d0
 *   0x141362e42 sub_1413636d0
 *   0x141362eaf sub_1413636d0
 *   0x141362ed3 sub_1413631d0
 *   0x141362f06 (indirect)
 *   0x141362faf sub_1413636d0
 *   0x14136301d sub_1413636d0
 *   0x141363042 sub_1413631d0
 *   0x141363076 (indirect)
 * structure: 29 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008610 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x142008610 vtable_142008610 [code]
 * interface:
 *   signature: i8@rax class_142008610__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141362a70_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141362a70_1) == 24, "");

struct class_142008610; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x30_8, f0x31_8, f0x32_16, f0x38_64, f0x40_64 */

// 0x141362a70 class_142008610__vf8 (1639 bytes)
// likely: the result (heuristic)
int8_t class_142008610__vf8(struct class_142008610 *this, struct s_141362a70_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v21, v22, v24, v25, v26, v35,
        v41, v42, v47, v48, v49, v50, v54, v57, v58, v62, v63, v64, v69, v71, v73, v75, v76, v78, v79,
        v80, v85, v86, v87, v92;
    uint64_t v12, v17, v18, v19, v20, v23, v28, v29, v30, v31, v32, v36, v37, v38, v39, v44, v45, v46,
        v52, v53, v55, v60, v61, v66, v67, v68, v70, v77, v82, v83, v84, v89, v90, v91;
    void *v16, *v27, *v43, *v51, *v59, *v65, *v81, *v88;
    uint8_t v33, v34, v72, v74;
    uint16_t v40, v56;
    uint32_t local_d8;
    uint32_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    v1 = this->f0x28_32;
    *(uint64_u *)local_c0 = 0;
    v2 = v1 & 0xfff;
    local_b8 = 0;
    shadow_0 = v2;
    local_b0 = 0;
    local_a8 = 0;
    *(uint64_u *)local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    if (v2 == 0) {
        v3 = 0;
    } else if (v2 == 200) {
        v3 = 3;
    } else if (v2 == 201) {
        v3 = 4;
    } else {
        v3 = 1;
    }
    local_a0 = v3;
    if ((this->f0x30_8 & 1) == 0) {
        v4 = 1;
    } else {
        v4 = this->f0x31_8;
    }
    v5 = this->f0x32_16 * v4;
    if ((a2->f0x8_8 & 1) == 0) {
        v6 = 1;
    } else {
        v6 = a2->f0x9_8;
    }
    v7 = a2->f0xa_16 * v6;
    if ((int32_t)(v1 & 0xffefffff) < 4096) {
        local_9c = 0;
        v8 = v5 < v7 ? v5 : v7;
        local_60 = v8;
        if (v8 == 0) {
            return 1;
        }
        local_58 = 0;
        v9 = v8 % v3;
        local_74 = v9;
        v10 = v9;
        v11 = 0;
        v12 = 0;
        do {
            if (((this->f0x30_8 & 1) != 0 || this->f0x31_8 == 1) && ((a2->f0x8_8 & 1) != 0 || a2->f0x9_8 == 1)) {
                v13 = this->f0x32_16;
                if (v11 >= v13) {
                    v14 = v11 / v13;
                    v15 = v11 % v13;
                    v16 = (void *)(((uint64_t)v15 << 5) + this->f0x38_64);
                    local_d8 = v15;
                    sub_1413636d0(v16, this->f0x28_32, v14, local_c0);
                    v17 = local_a8;
                    v18 = local_b8;
                    v19 = *(uint32_u *)&local_c0[4];
                    v12 = local_58;
                    local_c8 = *(uint32_u *)local_c0;
                } else {
                    v20 = this->f0x38_64 + v12;
                    v21 = *(uint32_u *)v20;
                    v22 = *(uint32_u *)(v20 + 4);
                    v18 = *(uint64_u *)(v20 + 8);
                    v23 = *(uint64_u *)(v20 + 16);
                    v17 = *(uint64_u *)(v20 + 24);
                    *(uint32_u *)&local_c0[4] = v22;
                    local_b8 = v18;
                    local_b0 = v23;
                    local_a8 = v17;
                    local_c8 = v21;
                    *(uint32_u *)local_c0 = v21;
                    v19 = v22;
                }
                v24 = a2->f0xa_16;
                if (v11 >= v24) {
                    v25 = v11 / v24;
                    v26 = v11 % v24;
                    v27 = (void *)(((uint64_t)v26 << 5) + a2->f0x10_64);
                    local_d8 = v26;
                    sub_1413636d0(v27, a2->f0x0_32, v25, local_98);
                    v28 = local_80;
                    v29 = local_90;
                } else {
                    v30 = a2->f0x10_64 + v12;
                    v29 = *(uint64_u *)(v30 + 8);
                    v28 = *(uint64_u *)(v30 + 24);
                    *(uint32_u *)local_98 = *(uint32_u *)v30;
                    *(uint32_u *)&local_98[4] = *(uint32_u *)(v30 + 4);
                    local_88 = *(uint64_u *)(v30 + 16);
                    local_90 = v29;
                    local_80 = v28;
                }
                if (shadow_0 - 50 <= 3) {
                    v19 = (uint64_t)((uint32_t)v19 + 3) >> 2;
                }
                v31 = sub_1413631d0(this->f0x28_32);
                v32 = ((uint32_t)v31 * local_c8) >> 3;
                if (v19 != 0) {
                    do {
                        ((fn_t)shadow_2)(v28, v17, v32, this->f0x40_64, shadow_3) /* likely */;
                        v17 = v17 + v18;
                        v28 = v28 + v29;
                        v19 = v19 - 1;
                    } while (v19 != 0);
                    a2 = (struct s_141362a70_1 *)shadow_1;
                }
            } else {
                v33 = this->f0x31_8;
                v34 = a2->f0x9_8;
                local_70 = 0;
                if ((uint8_t)(v33 < v34 ? (uint32_t)v33 : (uint32_t)v34) == 0) goto continue_b66;
                local_c8 = v11;
                v35 = v10 - v11;
                local_78 = v35;
                v36 = v35;
                v37 = v11;
                v38 = 0;
                v39 = 0;
                do {
                    v40 = this->f0x32_16;
                    if ((this->f0x30_8 & 1) == 0) {
                        if ((uint32_t)v37 >= v40) {
                            v41 = (uint32_t)v37 / v40;
                            v42 = (uint32_t)v37 % v40;
                            v43 = (void *)(((uint64_t)v42 << 5) + this->f0x38_64);
                            local_d8 = v42;
                            sub_1413636d0(v43, this->f0x28_32, v41, local_c0);
                            v38 = local_a8;
                            v44 = *(uint32_u *)&local_c0[4];
                            v36 = local_78;
                            local_68 = local_b8;
                        } else {
                            v45 = ((uint64_t)(uint32_t)v37 << 5) + this->f0x38_64;
                            v46 = *(uint64_u *)(v45 + 8);
                            v47 = *(uint32_u *)(v45 + 4);
                            v38 = *(uint64_u *)(v45 + 24);
                            *(uint32_u *)local_c0 = *(uint32_u *)v45;
                            local_b0 = *(uint64_u *)(v45 + 16);
                            *(uint32_u *)&local_c0[4] = v47;
                            local_68 = v46;
                            local_b8 = v46;
                            local_a8 = v38;
                            v44 = v47;
                        }
                    } else {
                        v48 = v36 + v37;
                        if (v48 >= v40) {
                            v49 = v48 / v40;
                            v50 = v48 % v40;
                            v51 = (void *)(((uint64_t)v50 << 5) + this->f0x38_64);
                            local_d8 = v50;
                            sub_1413636d0(v51, this->f0x28_32, v49, local_c0);
                            v44 = *(uint32_u *)&local_c0[4];
                            v38 = v38 != 0 ? v38 : local_a8;
                            v36 = local_78;
                            local_68 = local_b8;
                        } else {
                            v52 = ((uint64_t)v48 << 5) + this->f0x38_64;
                            v53 = *(uint64_u *)(v52 + 8);
                            v54 = *(uint32_u *)(v52 + 4);
                            *(uint32_u *)local_c0 = *(uint32_u *)v52;
                            local_b0 = *(uint64_u *)(v52 + 16);
                            v55 = *(uint64_u *)(v52 + 24);
                            local_a8 = v55;
                            *(uint32_u *)&local_c0[4] = v54;
                            local_68 = v53;
                            local_b8 = v53;
                            v44 = v54;
                            v38 = v38 != 0 ? v38 : v55;
                        }
                    }
                    v56 = a2->f0xa_16;
                    if ((a2->f0x8_8 & 1) == 0) {
                        if ((uint32_t)v37 >= v56) {
                            v57 = (uint32_t)v37 / v56;
                            v58 = (uint32_t)v37 % v56;
                            v59 = (void *)(((uint64_t)v58 << 5) + a2->f0x10_64);
                            local_d8 = v58;
                            sub_1413636d0(v59, a2->f0x0_32, v57, local_98);
                            v39 = local_80;
                            v60 = local_90;
                        } else {
                            v61 = ((uint64_t)(uint32_t)v37 << 5) + a2->f0x10_64;
                            v60 = *(uint64_u *)(v61 + 8);
                            v39 = *(uint64_u *)(v61 + 24);
                            *(uint32_u *)local_98 = *(uint32_u *)v61;
                            *(uint32_u *)&local_98[4] = *(uint32_u *)(v61 + 4);
                            local_88 = *(uint64_u *)(v61 + 16);
                            local_90 = v60;
                            local_80 = v39;
                        }
                    } else {
                        v62 = v36 + v37;
                        if (v62 >= v56) {
                            v63 = v62 / v56;
                            v64 = v62 % v56;
                            v65 = (void *)(((uint64_t)v64 << 5) + a2->f0x10_64);
                            local_d8 = v64;
                            sub_1413636d0(v65, a2->f0x0_32, v63, local_98);
                            v39 = v39 != 0 ? v39 : local_80;
                            v60 = local_90;
                        } else {
                            v66 = ((uint64_t)v62 << 5) + a2->f0x10_64;
                            v60 = *(uint64_u *)(v66 + 8);
                            *(uint32_u *)local_98 = *(uint32_u *)v66;
                            *(uint32_u *)&local_98[4] = *(uint32_u *)(v66 + 4);
                            local_88 = *(uint64_u *)(v66 + 16);
                            v67 = *(uint64_u *)(v66 + 24);
                            local_80 = v67;
                            local_90 = v60;
                            v39 = v39 != 0 ? v39 : v67;
                        }
                    }
                    if (shadow_0 - 50 <= 3) {
                        v44 = (uint64_t)((uint32_t)v44 + 3) >> 2;
                    }
                    v68 = sub_1413631d0(this->f0x28_32);
                    v69 = ((uint32_t)v68 * *(uint32_u *)local_c0) >> 3;
                    if (v44 == 0) goto continue_b51;
                    v70 = local_68;
                    do {
                        ((fn_t)shadow_2)(v39, v38, v69, this->f0x40_64, shadow_3) /* likely */;
                        v38 = v38 + v70;
                        v39 = v39 + v60;
                        v44 = v44 - 1;
                    } while (v44 != 0);
                    v37 = local_c8;
                    a2 = (struct s_141362a70_1 *)shadow_1;
                continue_b51:
                    v71 = (uint32_t)v37 + local_a0;
                    v72 = a2->f0x9_8;
                    v73 = local_70 + 1;
                    v74 = this->f0x31_8;
                    local_70 = v73;
                    local_c8 = v71;
                    v36 = local_78;
                    v37 = v71;
                } while (v73 < (v74 < v72 ? (uint32_t)v74 : (uint32_t)v72));
            }
            v11 = local_9c;
            v10 = local_74;
        continue_b66:
            v75 = v11 + 1;
            v12 = local_58 + 32;
            local_9c = v75;
            local_58 = v12;
            v11 = v75;
        } while (v11 < local_60);
    } else {
        if (v5 == 0) {
            return 1;
        }
        v76 = 0;
        v77 = 0;
        do {
            v78 = this->f0x32_16;
            if (v76 >= v78) {
                v79 = v76 / v78;
                v80 = v76 % v78;
                v81 = (void *)(((uint64_t)v80 << 5) + this->f0x38_64);
                local_d8 = v80;
                sub_1413636d0(v81, this->f0x28_32, v79, local_c0);
                v82 = local_b0;
                v83 = local_a8;
            } else {
                v84 = this->f0x38_64 + v77;
                v82 = *(uint64_u *)(v84 + 16);
                v83 = *(uint64_u *)(v84 + 24);
                *(uint32_u *)local_c0 = *(uint32_u *)v84;
                *(uint32_u *)&local_c0[4] = *(uint32_u *)(v84 + 4);
                local_b8 = *(uint64_u *)(v84 + 8);
                local_b0 = v82;
                local_a8 = v83;
            }
            v85 = a2->f0xa_16;
            if (v76 >= v85) {
                v86 = v76 / v85;
                v87 = v76 % v85;
                v88 = (void *)(((uint64_t)v87 << 5) + a2->f0x10_64);
                local_d8 = v87;
                sub_1413636d0(v88, a2->f0x0_32, v86, local_98);
                v89 = local_80;
            } else {
                v90 = a2->f0x10_64 + v77;
                *(uint32_u *)local_98 = *(uint32_u *)v90;
                *(uint32_u *)&local_98[4] = *(uint32_u *)(v90 + 4);
                local_90 = *(uint64_u *)(v90 + 8);
                v91 = *(uint64_u *)(v90 + 16);
                v89 = *(uint64_u *)(v90 + 24);
                local_80 = v89;
                local_88 = v91;
            }
            memcpy(v89, v83, v82) /* likely */;
            v92 = v76 + 1;
            v76 = v92;
            v77 = v77 + 32;
        } while (v76 < v5);
    }
    return 1;
}
