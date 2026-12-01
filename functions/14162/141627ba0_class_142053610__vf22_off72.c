/* class_142053610::vf22_off72 @ 0x141627ba0
 * name: class_142053610::vf22_off72 (vtable); C name class_142053610__vf22_off72
 * 1426 bytes, 76 blocks, 365 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141627bdd sub_14173e640
 *   0x141627cc5 sub_14173e170
 *   0x141627ce9 sub_1413793c0
 *   0x141627d1c sub_1413bb9c0
 *   0x141627d56 (indirect)
 *   0x141627d88 sub_14140a470
 *   0x141627dbd sub_14135f720
 *   0x141627dcc sub_1413d1b90
 *   0x141627df4 (indirect)
 *   0x141627e07 sub_1413d1a30
 *   0x141627e1b sub_1413cc2a0
 *   0x141627e8d sub_1413c6f80
 *   0x141627e95 sub_14135f720
 *   0x141627ee6 sub_1413bb9c0
 *   0x141627efa sub_1413617f0
 *   0x141627f9e (indirect)
 *   0x141627fb2 sub_1413c5580
 *   0x141627fcb (indirect)
 *   0x141627fe7 (indirect)
 *   0x141627ff6 sub_14135f700
 *   0x141628020 (indirect)
 *   0x14162809b sub_1413c6f80
 *   0x1416280a8 sub_14135f720
 *   0x1416280bc sub_1413793c0
 *   0x141628122 __security_check_cookie
 * structure: 39 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_142053610 (slot 22 of its table at +0x48, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 22 of 0x142053790 vtable_142053790 [code]
 * interface:
 *   signature: void class_142053610__vf22_off72(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141627ba0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[109];
    uint64_t f0xd8_64; /* struct s_141627ba0_33 * */
    uint8_t _pad_0xe0[136];
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141627ba0_32) == 364, "");

struct s_141627ba0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141627ba0_33) == 56, "");

struct s_141627ba0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint16_t f0x4c_16;
    uint8_t _pad_0x4e[2];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[3];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141627ba0_34) == 85, "");

struct s_141627ba0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141627ba0_35) == 40, "");

struct s_141627ba0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141627ba0_36) == 16, "");

struct s_141627ba0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141627ba0_38 * */
    uint8_t _pad_0x28[136];
    uint64_t f0xb0_64; /* struct s_1413bb9c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141627ba0_37) == 184, "");

struct s_1413bb9c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141627ba0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141627ba0_38) == 32, "");

struct s_141627ba0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    uint64_t f0x38_64; /* struct s_141627ba0_32 * */
    uint8_t _pad_0x40[42];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[76];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141627ba0_39) == 188, "");

struct s_1413c6f80_2; /* likely: accessed elsewhere (types.h) */

struct s_141627ba0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141627ba0_40) == 160, "");

struct s_141627ba0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* struct s_1413bb9c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141627ba0_41) == 184, "");

struct s_141627ba0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141627ba0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141627ba0_42) == 40, "");

struct s_141627ba0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    uint64_t f0x358_64; /* struct s_141627ba0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141627ba0_43) == 864, "");

struct s_141627ba0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141627ba0_44) == 92, "");

struct s_141627ba0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141627ba0_45) == 28, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c6f80_0; /* likely: accessed elsewhere (types.h) */

struct s_141627ba0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141627ba0_46) == 160, "");

// 0x141627ba0 class_142053610__vf22_off72 (1426 bytes)
// likely: that there is no result (heuristic)
void class_142053610__vf22_off72(void *a1)
{
    uint64_t r13; // = r13 at entry
    struct s_141627ba0_32 *v1;
    struct s_141627ba0_33 *v2;
    uint32_t v3, v11, v29, v31, v44;
    uint64_t v4, v5, v6, v10, v14, v17, v23, v27, v28, v30, v33, v35, v45, v49, v51, v52, v53, v55;
    struct s_141627ba0_34 *v7;
    uint8_t v8, v9, v54;
    void *v12, *v18, *v21, *v22, *v24, *v38, *v42, *v46;
    struct s_141627ba0_35 *v13, *v15;
    struct s_141627ba0_36 *v16;
    struct s_141627ba0_39 *v19, *v20, *v25;
    bool v26;
    struct s_1413c6f80_2 *v32;
    struct s_141627ba0_40 *v34;
    uint128_t v36, v37, v40;
    struct s_141627ba0_42 *v39;
    struct s_141627ba0_44 *v41;
    struct s_141627ba0_45 *v43;
    struct s_14135f700_0 *v47;
    struct s_1413c6f80_0 *v48;
    struct s_141627ba0_46 *v50;
    uint8_t local_138;
    uint32_t local_134;
    uint64_t local_130;
    uint32_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[24];
    uint64_t local_c8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint8_t local_44;
    uint8_t local_43;

    v1 = *(ptr_u *)(a1 - 48);
    local_120 = (uint64_t)a1;
    local_110 = (uint64_t)v1;
    v2 = (struct s_141627ba0_33 *)v1->f0xd8_64;
    v3 = v1->f0x168_32;
    local_e8 = (uint64_t)v2;
    v4 = sub_14173e640(v3);
    v5 = v2->f0x30_64;
    local_100 = v5;
    local_f0 = (int32_t)v4;
    if (v5 == 0) {
        return;
    }
    local_108 = 0;
    v6 = 0;
    do {
        v7 = (struct s_141627ba0_34 *)(v2->f0x28_64 + v6);
        v8 = v7->f0x54_8;
        local_138 = v8;
        local_130 = (uint64_t)v7;
        v9 = v8;
        r13 = (r13 & 0xffffffffffffff00) | 1;
        do {
            if ((v9 & (uint8_t)r13) == 0) goto continue_b72;
            if (((uint8_t)r13 & 8) != 0) {
                v10 = 0;
                v11 = 0;
            } else if (((uint8_t)r13 & 2) == 0) {
                if (((uint8_t)r13 & 4) == 0) {
                    if (((uint8_t)r13 & 1) == 0) {
                        v10 = 0;
                        v11 = 0;
                    } else {
                        v10 = 3;
                        v11 = v10;
                    }
                } else {
                    v10 = 1;
                    v11 = v10;
                }
            } else {
                v10 = 2;
                v11 = v10;
            }
            v12 = (void *)v1 + 232 + (v10 << 5);
            v13 = *(ptr_u *)((void *)v1 + ((v10 + 7) << 5));
            if (v13 != NULL) {
                v13->f0x8_64 = v13->f0x8_64 + 1;
                if (v13 != NULL) goto L_b20;
            }
            v14 = sub_14173e170(v1, &local_f8, v11);
            v15 = *(ptr_u *)v14;
            if (v15 != NULL) {
                v15->f0x8_64 = v15->f0x8_64 + 1;
            }
            v16 = (struct s_141627ba0_36 *)local_f8;
            v13 = *(ptr_u *)v14;
            if (v16 != NULL) {
                v17 = v16->f0x8_64;
                v16->f0x8_64 = v17 - 1;
                if (v17 == 1) {
                    sub_1413793c0(v16);
                }
            }
        L_b20:
            v18 = v12 + 8;
            if (*(uint64_u *)v18 != 0) {
                v19 = *(ptr_u *)*(uint64_u *)v12;
                v20 = ((uint8_t)(v19->f0x6a_16 >> 10) & 1) != 0 ? v19 : NULL;
                if (v20 != NULL) {
                    v20->f0x8_32 = v20->f0x8_32 + 1;
                }
            } else {
                v21 = (void *)local_120;
                local_134 = 0x10001;
                v22 = v21 - 48;
                sub_1413bb9c0(*(uint64_u *)(*(uint64_u *)v22 + 176), local_e0, &local_134);
                v23 = *(uint64_u *)v22 + 32;
                v24 = *(ptr_u *)(*(uint64_u *)v23 + 24);
                local_128 = v7->f0x48_32;
                v25 = (struct s_141627ba0_39 *)VCALL(v24, 4)(v24, *(uint64_u *)(*(uint64_u *)v23 + 16), local_e0, 0, &local_128, 0) /* likely */;
                v20 = ((uint8_t)(v25->f0x6a_16 >> 10) & 1) != 0 ? v25 : NULL;
                v26 = v20 == NULL;
                if (!v26) {
                    v20->f0x8_32 = v20->f0x8_32 + 1;
                    if (!v26) {
                        v20->f0x8_32 = v20->f0x8_32 + 1;
                    }
                }
                sub_14140a470(v12, v12, *(uint64_u *)v18 + 1);
                v27 = *(uint64_u *)v12 - 16 + (*(uint64_u *)v18 << 4);
                if (v27 != 0) {
                    if (!v26) {
                        v20->f0x8_32 = v20->f0x8_32 + 1;
                    }
                    v28 = local_130;
                    *(ptr_u *)v27 = v20;
                    *(uint64_u *)(v27 + 8) = v28;
                }
                if (!v26) {
                    sub_14135f720(v20);
                }
                if (v20->f0x38_64 == 0) {
                    sub_1413d1b90(v20);
                    v29 = v20->f0xb8_32;
                    if (((uint8_t)(v29 >> 21) & 1) == 0 || ((uint8_t)(v29 >> 22) & 1) != 0) {
                        v30 = 0;
                    } else {
                        v30 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                    }
                    v31 = (uint32_t)VCALL(v20, 104)(v20, v30) /* likely */;
                    if (v31 == -1) {
                        v20->f0xb8_32 = v20->f0xb8_32 | 0x400000;
                    } else if (v31 == 1) {
                        sub_1413d1a30(v20);
                    }
                }
                v32 = (struct s_1413c6f80_2 *)sub_1413cc2a0(v25);
                v33 = (uint64_t)v13 & 0xfffffffffffff000;
                v34 = *(ptr_u *)(*(uint64_u *)(v33 + 32) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)v13 - v33 - 56) / 56) << 3) + 40);
                v35 = v34->f0x90_64;
                if (v35 != 0) {
                    if (((uint8_t)v35 & 1) == 0) {
                        v35 = (uint64_t)(v34->f0x98_64 != 0) + 1;
                    } else {
                        v35 = *(uint64_u *)((v35 & 0xfffffffffffffffe) + 8);
                    }
                }
                sub_1413c6f80(v13, v35, v32);
                sub_14135f720(v25);
                v1 = (struct s_141627ba0_32 *)local_110;
            }
            v7 = (struct s_141627ba0_34 *)local_130;
            local_134 = v7->f0x48_32;
            sub_1413bb9c0(*(uint64_u *)(*(uint64_u *)(local_120 - 48) + 176), &local_c8, &local_134);
            if (local_c8 != 0) {
                sub_1413617f0(&local_a8);
                v36 = *(uint128_u *)((void *)v7 + 32);
                v37 = *(uint128_u *)((void *)v7 + 48);
                local_58 = v7->f0x48_32;
                local_44 = v7->f0x50_8;
                local_5c = v7->f0x4c_16;
                v38 = (void *)local_120;
                local_a8 = v36;
                v39 = *(ptr_u *)(v38 - 48);
                local_88 = *(uint128_u *)v7;
                v40 = *(uint128_u *)((void *)v7 + 16);
                local_68 = 0;
                local_60 = 0;
                local_50 = 0;
                local_48 = 0x8f0000;
                local_43 = 1;
                local_98 = v37;
                local_78 = v40;
                v41 = *(ptr_u *)(v39->f0x20_64 + 856);
                local_118 = (uint64_t)v41 + 64;
                v41->f0x58_32 = v41->f0x58_32 + 1;
                v42 = (void *)VCALL(v20, 122)(v20, &local_a8, &local_118, 0, 0, 0, 4, 0, 0) /* likely */;
                v43 = (struct s_141627ba0_45 *)local_118;
                v44 = v43->f0x18_32;
                v43->f0x18_32 = v44 - 1;
                if (v44 == 1) {
                    sub_1413c5580(v43);
                }
                if (v42 != NULL) {
                    v45 = v7->f0x40_64;
                    if (v45 != 0) {
                        VCALL(v42, 56)(v42, v45) /* likely */;
                    }
                }
                v1 = (struct s_141627ba0_32 *)local_110;
                if ((v1->f0x6a_8 & 1) != 0) {
                    v46 = (void *)v20->f0x0_64;
                    v20->f0x6a_16 = v20->f0x6a_16 | 1;
                    VTCALL(v46, 20)(v20) /* likely */;
                }
                v47 = (struct s_14135f700_0 *)local_68;
                if (v47 != NULL) {
                    sub_14135f700(v47);
                }
            }
            if (v11 == 3) {
                v20->f0x38_64 = (uint64_t)v1;
            }
            if (local_f0 == v10 && v13->f0x20_64 == 0) {
                v48 = (struct s_1413c6f80_0 *)VCALL(v1, 70)(v1) /* likely */;
                v49 = (uint64_t)v48 & 0xfffffffffffff000;
                v50 = *(ptr_u *)(*(uint64_u *)(v49 + 32) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)v48 - v49 - 56) / 56) << 3) + 40);
                v51 = v50->f0x90_64;
                if (v51 != 0) {
                    if (((uint8_t)v51 & 1) == 0) {
                        v52 = (uint64_t)(v50->f0x98_64 != 0) + 1;
                    } else {
                        v52 = *(uint64_u *)((v51 & 0xfffffffffffffffe) + 8);
                    }
                } else {
                    v52 = 0;
                }
                sub_1413c6f80(v48, v52, v13);
            }
            if (v20 != NULL) {
                sub_14135f720(v20);
            }
            if (v13 != NULL) {
                v53 = v13->f0x8_64;
                v13->f0x8_64 = v53 - 1;
                if (v53 == 1) {
                    sub_1413793c0(v13);
                }
            }
            v9 = local_138;
        continue_b72:
            v54 = (uint8_t)r13 << 1;
            r13 = (r13 & 0xffffffffffffff00) | v54;
        } while ((v54 & 0xf) != 0);
        v2 = (struct s_141627ba0_33 *)local_e8;
        v6 = local_108 + 96;
        v55 = local_100;
        local_100 = v55 - 1;
        local_108 = v6;
    } while (v55 != 1);
    return;
}
