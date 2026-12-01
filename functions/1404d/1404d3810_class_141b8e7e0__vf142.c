/* class_141b8e7e0::vf142 @ 0x1404d3810
 * name: class_141b8e7e0::vf142 (vtable); C name class_141b8e7e0__vf142
 * 1581 bytes, 79 blocks, 465 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d386e sub_140324c10
 *   0x1404d3891 sub_1402dae00
 *   0x1404d3922 (indirect)
 *   0x1404d3ab2 sub_1402d7bd0
 *   0x1404d3ad1 sub_140324c10
 *   0x1404d3ae1 sub_1402d58b0
 *   0x1404d3cff sub_1403b2990
 *   0x1404d3d67 sub_1402d86e0
 *   0x1404d3d88 sub_140324820
 *   0x1404d3db0 sub_140324c10
 *   0x1404d3dd5 sub_1402dae00
 *   0x1404d3de4 sub_140324820
 *   0x1404d3dfe sub_140324820
 *   0x1404d3e1d __security_check_cookie
 * structure: 37 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141b8e7e0 (slot 142, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 142 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 142 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: i32@rax class_141b8e7e0__vf142(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404d3810_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d3810_1) == 76, "");

struct class_141b8e7e0; /* likely: a class, its layout is in types.h */

struct s_1404d3810_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d3810_32) == 16, "");

// 0x1404d3810 class_141b8e7e0__vf142 (1581 bytes)
// likely: the result (heuristic)
int32_t class_141b8e7e0__vf142(struct class_141b8e7e0 *this, struct s_1404d3810_1 *a2, uint64_t a3)
{
    uint64_t v1, v6, v12, v13, v16, v29, v38, v39, v40, v42, v46, v56, v58, v62, v66, v67, v73, v74, v75,
        v76, v77, v78, v79;
    void *v2, *v30, *v32, *v60, *v63;
    int32_t v3, v4, v5, v7, v8, v11, v14, v18, v20, v25, v27, v31, v33, v35, v36, v37, v43, v45, v55,
        v57, v61, v69, v71, v72, v80;
    uint32_t v9, v10, v15, v17, v19, v21, v22, v23, v24, v26, v34, v47, v48, v49, v50, v51, v52, v53,
        v54, v59, v64, v65, v68, v70;
    uint128_t v28;
    struct s_1404d3810_32 *v41;
    bool v44;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[40];
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_58;
    uint32_t local_50;

    local_100 = a3;
    local_108 = (uint64_t)this;
    a2->f0x8_32 = 0;
    if (a2->f0xc_32 != 0) {
        a2->f0xc_32 = 0;
        v1 = a2->f0x0_64;
        if (v1 != 0) {
            a2->f0x0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    a2->f0x30_64 = 0;
    v2 = (void *)a2 + 16;
    a2->f0x28_32 = 0;
    if (a2->f0x2c_32 != 0) {
        a2->f0x2c_32 = 0;
        sub_1402dae00(v2, 0);
    }
    v3 = a2->f0x48_32;
    if (v3 != 0) {
        if (v3 >= 1) {
            v4 = v3;
            v5 = 0;
            do {
                v6 = a2->f0x40_64;
                *(uint32_u *)(((v6 == 0 ? (uint64_t)a2 + 56 : 0) | v6) + ((((int64_t)v4 - 1) & v5) << 2)) = 0xffffffff;
                v7 = v5 + 1;
                v8 = a2->f0x48_32;
                v4 = v8;
                v5 = v7;
            } while (v5 < v4);
        }
    }
    v9 = 0;
    do {
        local_c8 = (uint64_t)&local_98;
        local_98 = 0;
        *(uint64_u *)local_90 = 0;
        local_78 = 0;
        *(uint64_u *)local_70 = 0;
        local_68 = 0;
        local_58 = 0;
        local_50 = 0;
        v10 = (uint32_t)this->vt->vf143(this, v9, &local_98, a3) /* likely */;
        if (v10 == 1) {
            *(uint32_u *)local_128 = 0;
            *(uint32_u *)&local_128[4] = v10;
            *(ptr_u *)&local_128[8] = local_88;
            *(uint32_u *)local_118 = 0xffffffff;
            *(uint64_u *)&local_118[4] = 0;
            v11 = *(uint32_u *)local_70;
            if (v11 != 0) {
                v12 = local_78;
                v13 = (v12 != 0 ? 0 : (uint64_t)local_88) | v12;
                v14 = (v11 - 1) / 32;
                v15 = *(uint32_u *)v13;
                if (v15 != 0) {
                    v16 = v15;
                    v17 = 0;
                } else {
                    v18 = 0;
                    v19 = 0;
                    do {
                        v20 = v18 + 1;
                        *(uint32_u *)local_128 = v20;
                        v21 = v19 + 32;
                        *(uint32_u *)&local_118[8] = v21;
                        if (v20 > v14) {
                            *(uint32_u *)&local_118[4] = v11;
                            goto L_b21;
                        }
                        v22 = *(uint32_u *)(v13 + ((int64_t)v18 << 2) + 4);
                        *(uint32_u *)local_118 = 0xffffffff;
                        v18 = v20;
                        v19 = v21;
                    } while (v22 == 0);
                    v16 = v22;
                    v17 = v21;
                }
                v23 = ~(uint32_t)(v16 - 1) & (uint32_t)v16;
                *(uint32_u *)&local_128[4] = v23;
                if (v23 != 0) {
                    v24 = 31 - (uint32_t)(v23 == 0 ? (uint64_t)v23 : (uint64_t)(31 - clz32(v23)));
                    v25 = v17 - v24 + 31;
                    *(uint32_u *)&local_118[4] = v25 > v11 ? v11 : v25;
                } else {
                    v26 = 32;
                    v27 = v17 - v26 + 31;
                    *(uint32_u *)&local_118[4] = v27 > v11 ? v11 : v27;
                }
            }
        L_b21:
            *(ptr_u *)local_c0 = &local_98;
            *(uint128_u *)&local_c0[8] = *(uint128_u *)local_128;
            v28 = *(uint128_u *)local_118;
            *(uint128_u *)&local_c0[24] = v28;
            *(uint128_u *)local_f8 = *(uint128_u *)local_c0;
            *(uint128_u *)local_e8 = *(uint128_u *)&local_c0[16];
            local_d8 = v_shuffle64x2(v28, v28, 1, 3);
            local_d0 = (uint64_t)&local_98;
            *(uint32_u *)local_118 = (uint32_t)0xffffffff << ((uint8_t)v11 & 0x1f);
            *(uint32_u *)&local_118[4] = v11;
            v29 = *(uint64_u *)local_118;
            for (;;) {
                v30 = *(ptr_u *)local_f8;
                v31 = *(uint32_u *)&local_e8[12];
                if ((uint32_t)v31 == (uint32_t)(v29 >> 32) && *(uint64_u *)local_e8 == (uint64_t)local_88 && (void *)v30 == &local_98) break;
                v32 = *(ptr_u *)v30;
                v33 = a2->f0x34_32;
                if (v33 < 1) {
                    v34 = a2->f0x8_32;
                    v35 = v34 + 1;
                    a2->f0x8_32 = v35;
                    v36 = a2->f0xc_32;
                    if (v35 > v36) {
                        v37 = (uint32_t)sub_1402d7bd0((uint32_t)v35, (uint32_t)v36, 16);
                        a2->f0xc_32 = v37;
                        v38 = a2->f0x0_64;
                        if (v38 != 0 || v37 >= 1) {
                            a2->f0x0_64 = sub_140324c10(v38, (uint32_t)(v37 << 4), 8) /* likely */;
                        }
                    }
                    sub_1402d58b0(v2, 1);
                    v39 = v34;
                } else {
                    v39 = (int32_t)a2->f0x30_32;
                    a2->f0x30_32 = *(uint32_u *)(a2->f0x0_64 + (v39 << 4));
                    a2->f0x34_32 = v33 - 1;
                }
                v40 = (int64_t)(int32_t)v39 << 4;
                v41 = (struct s_1404d3810_32 *)(v40 + a2->f0x0_64);
                v42 = a2->f0x20_64;
                v43 = v39;
                v44 = (int32_t)v39 > -1;
                if (v44) {
                    v45 = v43;
                } else {
                    v45 = v39 + 31;
                }
                v46 = ((v42 == 0 ? (uint64_t)v2 : 0) | v42) + ((int64_t)(v45 >> 5) << 2);
                *(uint32_u *)v46 = *(uint32_u *)v46 | ((uint32_t)1 << ((uint8_t)v39 & 0x1f));
                if (v41 != NULL) {
                    v41->f0x0_64 = *(uint64_u *)(v32 + ((int64_t)v31 << 4));
                    v41->f0x8_32 = 0xffffffff;
                }
                v47 = v41->f0x0_32;
                v48 = (v47 << 8) ^ (0x9e3779b9 - v47);
                v49 = -(v47 + v48) ^ (v48 >> 13);
                v50 = (v47 - v49 - v48) ^ (v49 >> 12);
                v51 = (v48 - v50 - v49) ^ (v50 << 16);
                v52 = (v49 - v50 - v51) ^ (v51 >> 5);
                v53 = (v50 - v52 - v51) ^ (v52 >> 3);
                v54 = (v51 - v53 - v52) ^ (v53 << 10);
                v55 = (v52 - v54 - v53) ^ (v54 >> 15);
                if (a2->f0x8_32 - a2->f0x34_32 != 1) {
                    v56 = v41->f0x0_64;
                    v57 = a2->f0x48_32;
                    if (v57 != 0) {
                        v58 = a2->f0x40_64;
                        v59 = *(uint32_u *)(((v58 == 0 ? (uint64_t)a2 + 56 : 0) | v58) + ((((int64_t)v57 - 1) & v55) << 2));
                        if (v59 != -1) {
                            v60 = (void *)a2->f0x0_64;
                            v61 = v59;
                            for (;;) {
                                v62 = (int64_t)v61 << 4;
                                v63 = v60 + v62;
                                if (*(uint64_u *)v63 == v56) break;
                                v64 = *(uint32_u *)(v63 + 8);
                                if (v64 == -1) goto L_b44;
                                v61 = v64;
                            }
                            if (v61 != -1) {
                                *(uint64_u *)(a2->f0x0_64 + v62) = v41->f0x0_64;
                                if ((int32_t)a2->f0x34_32 < 1) {
                                    v65 = 0xffffffff;
                                } else {
                                    v65 = a2->f0x30_32;
                                }
                                *(uint32_u *)(a2->f0x0_64 + v40) = v65;
                                a2->f0x30_32 = v39;
                                a2->f0x34_32 = a2->f0x34_32 + 1;
                                v66 = a2->f0x20_64;
                                if (!v44) {
                                    v43 = v39 + 31;
                                }
                                v67 = ((v66 == 0 ? (uint64_t)v2 : 0) | v66) + ((int64_t)(v43 >> 5) << 2);
                                *(uint32_u *)v67 = *(uint32_u *)v67 & ~shl32(1, (uint8_t)((uint32_t)v39 & 0x1f));
                                v43 = v61;
                            }
                            if (v61 != -1) goto continue_b61;
                        }
                    }
                }
            L_b44:
                v68 = a2->f0x8_32 - a2->f0x34_32;
                if (v68 < 4) {
                    v69 = 1;
                } else {
                    v70 = v68 >> 1;
                    v69 = (uint32_t)1 << ((uint8_t)((32 - clz32(v70 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v70 + 8)) << 26)) >> 31)) & 0x1f);
                }
                if ((int32_t)v68 >= 1) {
                    v71 = a2->f0x48_32;
                    if (v71 == 0 || v71 < v69) {
                        a2->f0x48_32 = v69;
                        sub_1403b2990(a2);
                        goto continue_b61;
                    }
                }
                v72 = (a2->f0x48_32 - 1) & v55;
                v41->f0xc_32 = v72;
                v73 = (uint64_t)a2 + 56;
                v74 = a2->f0x40_64;
                v41->f0x8_32 = *(uint32_u *)(((v74 == 0 ? v73 : 0) | v74) + ((((int64_t)(int32_t)a2->f0x48_32 - 1) & v72) << 2));
                v75 = a2->f0x40_64;
                *(uint32_u *)(((v75 == 0 ? v73 : 0) | v75) + ((((int64_t)(int32_t)a2->f0x48_32 - 1) & v72) << 2)) = v43;
            continue_b61:
                *(uint32_u *)&local_e8[8] = *(uint32_u *)&local_e8[8] & ~*(uint32_u *)&local_f8[12];
                sub_1402d86e0(&local_f8[8]);
            }
            this = (struct class_141b8e7e0 *)local_108;
            a3 = local_100;
        }
        local_50 = 0;
        v76 = local_58;
        if (v76 != 0) {
            sub_140324820(v76) /* likely */;
            local_58 = 0;
        }
        *(uint32_u *)local_90 = 0;
        if (*(uint32_u *)&local_90[4] != 0) {
            *(uint32_u *)&local_90[4] = 0;
            v77 = local_98;
            if (v77 != 0) {
                local_98 = sub_140324c10(v77, 0, 8) /* likely */;
            }
        }
        local_68 = 0;
        *(uint32_u *)local_70 = 0;
        if (*(uint32_u *)&local_70[4] != 0) {
            *(uint32_u *)&local_70[4] = 0;
            sub_1402dae00(local_88, 0);
        }
        v78 = local_78;
        if (v78 != 0) {
            sub_140324820(v78) /* likely */;
            local_78 = 0;
        }
        *(uint64_u *)local_90 = 0;
        v79 = local_98;
        if (v79 != 0) {
            sub_140324820(v79) /* likely */;
        }
        v80 = v9 + 1;
        v9 = v80;
    } while ((int32_t)v9 < 19);
    return 1;
}
