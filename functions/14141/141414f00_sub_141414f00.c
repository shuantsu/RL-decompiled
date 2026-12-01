/* sub_141414f00 @ 0x141414f00
 * 1566 bytes, 67 blocks, 393 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141414f58 sub_1413617f0
 *   0x141414f79 sub_141415520
 *   0x141414fdd sub_141415970
 *   0x141415019 sub_1413617f0
 *   0x141415062 memmove (import)
 *   0x1414150e3 sub_14135f680
 *   0x141415114 sub_14135f700
 *   0x141415133 sub_1413617f0
 *   0x141415154 sub_141415520
 *   0x14141516e sub_14135f700
 *   0x1414151a0 (indirect)
 *   0x1414151ca (indirect)
 *   0x1414151d6 (indirect)
 *   0x1414151e6 sub_141415a30
 *   0x1414151f6 sub_141414e70
 *   0x14141520d sub_14139d260
 *   0x14141521e sub_141414540
 *   0x141415264 sub_1413617f0
 *   0x141415285 sub_141415520
 *   0x1414152ee sub_141415970
 *   0x141415332 sub_1413617f0
 *   0x14141537d memmove (import)
 *   0x1414153ff sub_14135f680
 *   0x141415430 sub_14135f700
 *   0x14141544f sub_1413617f0
 *   0x141415470 sub_141415520
 *   0x141415490 sub_14135f700
 *   0x1414154c6 sub_1413b5370
 *   0x1414154e2 (indirect)
 *   0x1414154f2 sub_14139d100
 *   0x1414154fe __security_check_cookie
 * structure: 38 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * strings:
 *   0x142014500 "GFx_ButtonLoader - AS2 support is not installed. Actions are..."
 *   0x142014550 "GFx_ButtonLoader - AS3 Button shouldn't have AS2 actions. Sk..."
 *   0x1420145a0 "ButtonDef::Read - Audio library is not set. Skipping sound d..."
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_141414f00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141414f00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[40];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141414f00_0) == 97, "");

struct s_141414f00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141414f00_34 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* struct s_141414f00_33 * */
    uint8_t _pad_0x40[984];
    uint64_t f0x418_64; /* struct s_141414f00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141414f00_1) == 1056, "");

struct s_141414f00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[8];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141414f00_32) == 85, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_141414f00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141414f00_33) == 209, "");

struct s_141414f00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141414f00_34) == 88, "");

struct s_141414f00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141414f00_35) == 88, "");

struct s_141414f00_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[8];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141414f00_36) == 85, "");

// 0x141414f00 sub_141414f00 (1566 bytes)
// likely: the result (heuristic)
uint64_t sub_141414f00(struct s_141414f00_0 *a1, struct s_141414f00_1 *a2, uint32_t a3)
{
    uint64_t v1, v4, v6, v10, v14, v15, v16, v17, v19, v20, v21, v22, v26, v30, v34, v35, v36, v37, v39,
        v40, v41, v42, v45;
    void *v2, *v3, *v12, *v28, *v32, *v47;
    struct s_141414f00_35 *v5, *v27;
    uint32_t v7, v8, v11, v31;
    struct s_141414f00_0 *v9, *v29;
    uint16_t v13, v33;
    struct s_141414f00_36 *v18;
    struct s_14135f680_0 *v23;
    struct s_14135f700_0 *v24;
    struct s_14135f700_0 *v25;
    struct s_141414f00_32 *v38;
    struct s_14135f680_0 *v43;
    struct s_14135f700_0 *v44;
    struct s_14135f700_0 *v46;
    uint8_t local_d8[32];
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_68;
    uint32_t local_60;
    uint16_t local_5c;
    uint32_t local_58;
    uint8_t local_54;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_d8;
    local_b8 = (uint64_t)a1;
    if (a3 != 7) {
        if (a3 == 17) {
            v2 = *(ptr_u *)(a2->f0x18_64 + 72);
            if (v2 == NULL) {
                sub_141415a30(a2);
                v1 = sub_141414e70((void *)a2 + 32, "ButtonDef::Read - Audio library is not set. Skipping sound definitions.") /* likely */;
                return v1;
            }
            v3 = (void *)VCALL(v2, 2)(v2) /* likely */;
            v1 = VCALL(v3, 1)(v3, a2) /* likely */;
            a1->f0x20_64 = v1;
            return v1;
        }
        if (a3 != 34) {
            return v1;
        }
        a1->f0x60_8 = (uint8_t)sub_14139d260(a2) != 0;
        v4 = sub_141414540(a2);
        v5 = (struct s_141414f00_35 *)a2->f0x418_64;
        v6 = (uint16_t)v4;
        local_b0 = (uint16_t)v4;
        if (v5 == NULL) {
            v5 = (void *)a2 + 80;
        }
        v7 = (uint32_t)(v6 - 2) + (v5->f0x54_32 - v5->f0x50_32 + v5->f0x4c_32);
        local_ac = v7;
        *(uint64_u *)local_a8 = 0x3f800000;
        *(uint64_u *)&local_a8[8] = 0;
        *(uint64_u *)local_98 = 0x3f80000000000000;
        *(uint64_u *)&local_98[8] = 0;
        sub_1413617f0(&local_88);
        local_60 = 0x40000;
        local_68 = 0;
        local_54 = 0;
        v1 = sub_141415520(local_a8, a2, 34);
        if ((uint8_t)v1 == 0) {
            v8 = v7;
        } else {
            v9 = a1;
            do {
                v10 = v9->f0x30_64;
                if (v10 == 0) {
                    v11 = 0;
                } else {
                    v12 = (void *)a1->f0x28_64;
                    v13 = local_5c;
                    v14 = 0;
                    v11 = 0;
                    while (*(uint16_u *)(v12 + v14 * 96 + 76) <= v13) {
                        v14 = v11 + 1;
                        if (v14 >= v10) {
                            v11 = v14;
                            break;
                        }
                        v11 = v14;
                    }
                }
                v15 = a1->f0x30_64;
                v16 = v11;
                v17 = v15 + 1;
                sub_141415970((void *)a1 + 40, (void *)a1 + 40, v17);
                if (v17 > v15) {
                    v18 = (struct s_141414f00_36 *)(v15 * 96 + a1->f0x28_64);
                    if (v17 != v15) {
                        v19 = 1;
                        do {
                            if (v18 != NULL) {
                                v18->f0x0_64 = 0x3f800000;
                                v18->f0x8_64 = 0;
                                v18->f0x10_32 = 0;
                                v18->f0x14_64 = 0x3f800000;
                                v18->f0x1c_32 = 0;
                                sub_1413617f0((void *)v18 + 32);
                                v18->f0x40_64 = 0;
                                v18->f0x48_32 = 0x40000;
                                v18->f0x54_8 = 0;
                            }
                            v18 = (void *)v18 + 96;
                            v19 = v19 - 1;
                        } while (v19 != 0);
                    }
                }
                v20 = a1->f0x30_64;
                if (v16 < v20 - 1) {
                    v21 = v16 * 96 + a1->f0x28_64;
                    memmove(v21 + 96, v21, (v20 - v16) * 96 - 96) /* likely */;
                }
                v22 = v16 * 96 + a1->f0x28_64;
                if (v22 != 0) {
                    *(uint32_u *)v22 = *(uint32_u *)local_a8;
                    *(uint32_u *)(v22 + 4) = *(uint32_u *)&local_a8[4];
                    *(uint32_u *)(v22 + 8) = *(uint32_u *)&local_a8[8];
                    *(uint32_u *)(v22 + 12) = *(uint32_u *)&local_a8[12];
                    *(uint32_u *)(v22 + 16) = *(uint32_u *)local_98;
                    *(uint32_u *)(v22 + 20) = *(uint32_u *)&local_98[4];
                    *(uint32_u *)(v22 + 24) = *(uint32_u *)&local_98[8];
                    *(uint32_u *)(v22 + 28) = *(uint32_u *)&local_98[12];
                    *(uint128_u *)(v22 + 32) = local_88;
                    *(uint128_u *)(v22 + 48) = local_78;
                    v23 = (struct s_14135f680_0 *)local_68;
                    if (v23 != NULL) {
                        sub_14135f680(v23);
                        v23 = (struct s_14135f680_0 *)local_68;
                    }
                    *(ptr_u *)(v22 + 64) = v23;
                    *(uint32_u *)(v22 + 72) = local_60;
                    *(uint16_u *)(v22 + 76) = local_5c;
                    *(uint32_u *)(v22 + 80) = local_58;
                    *(uint8_t *)(v22 + 84) = local_54;
                }
                v24 = (struct s_14135f700_0 *)local_68;
                if (v24 != NULL) {
                    sub_14135f700(v24);
                }
                *(uint64_u *)local_a8 = 0x3f800000;
                *(uint64_u *)&local_a8[8] = 0;
                *(uint64_u *)local_98 = 0x3f80000000000000;
                *(uint64_u *)&local_98[8] = 0;
                sub_1413617f0(&local_88);
                local_68 = 0;
                local_60 = 0x40000;
                local_54 = 0;
                v1 = sub_141415520(local_a8, a2, 34);
                v9 = (struct s_141414f00_0 *)local_b8;
            } while ((uint8_t)v1 != 0);
            v6 = local_b0;
            v8 = local_ac;
            a1 = v9;
        }
        v25 = (struct s_14135f700_0 *)local_68;
        if (v25 != NULL) {
            v1 = sub_14135f700(v25);
        }
        if ((uint32_t)v6 == 0) {
            return v1;
        }
        if ((*(uint8_t *)(a2->f0x38_64 + 208) & 8) != 0) {
            v26 = (uint64_t)"GFx_ButtonLoader - AS3 Button shouldn't have AS2 actions. Skipped.";
            v1 = sub_14139d100((void *)a2 + 32, v26) /* likely */;
            return v1;
        }
        if (*(uint64_u *)(a2->f0x18_64 + 80) != 0) {
            v27 = (struct s_141414f00_35 *)a2->f0x418_64;
            if (v27 == NULL) {
                v27 = (void *)a2 + 80;
            }
            sub_1413b5370(v27, v8);
            v28 = *(ptr_u *)(a2->f0x18_64 + 80);
            v1 = VCALL(v28, 14)(v28, a2, a1, 34) /* likely */;
            return v1;
        }
    } else {
        *(uint64_u *)local_a8 = 0x3f800000;
        *(uint64_u *)&local_a8[8] = 0;
        *(uint64_u *)local_98 = 0x3f80000000000000;
        *(uint64_u *)&local_98[8] = 0;
        sub_1413617f0(&local_88);
        local_60 = 0x40000;
        local_68 = 0;
        local_54 = 0;
        if ((uint8_t)sub_141415520(local_a8, a2, 7) != 0) {
            v29 = a1;
            do {
                v30 = v29->f0x30_64;
                if (v30 == 0) {
                    v31 = 0;
                } else {
                    v32 = (void *)a1->f0x28_64;
                    v33 = local_5c;
                    v34 = 0;
                    v31 = 0;
                    while (*(uint16_u *)(v32 + v34 * 96 + 76) <= v33) {
                        v34 = v31 + 1;
                        if (v34 >= v30) {
                            v31 = v34;
                            break;
                        }
                        v31 = v34;
                    }
                }
                v35 = a1->f0x30_64;
                v36 = v31;
                v37 = v35 + 1;
                sub_141415970((void *)a1 + 40, (void *)a1 + 40, v37);
                if (v37 > v35) {
                    v38 = (struct s_141414f00_32 *)(v35 * 96 + a1->f0x28_64);
                    for (v39 = 1; v37 != v35; v35 = 1, v38 = (uint64_t)v38 + 96, v39 = v37 - 1) {
                        v37 = v39;
                        if (v38 != NULL) {
                            v38->f0x0_64 = 0x3f800000;
                            v38->f0x8_64 = 0;
                            v38->f0x10_32 = 0;
                            v38->f0x14_64 = 0x3f800000;
                            v38->f0x1c_32 = 0;
                            sub_1413617f0((void *)v38 + 32);
                            v38->f0x40_64 = 0;
                            v38->f0x48_32 = 0x40000;
                            v38->f0x54_8 = 0;
                        }
                    }
                }
                v40 = a1->f0x30_64;
                if (v36 < v40 - 1) {
                    v41 = v36 * 96 + a1->f0x28_64;
                    memmove(v41 + 96, v41, (v40 - v36) * 96 - 96) /* likely */;
                }
                v42 = v36 * 96 + a1->f0x28_64;
                if (v42 != 0) {
                    *(uint32_u *)v42 = *(uint32_u *)local_a8;
                    *(uint32_u *)(v42 + 4) = *(uint32_u *)&local_a8[4];
                    *(uint32_u *)(v42 + 8) = *(uint32_u *)&local_a8[8];
                    *(uint32_u *)(v42 + 12) = *(uint32_u *)&local_a8[12];
                    *(uint32_u *)(v42 + 16) = *(uint32_u *)local_98;
                    *(uint32_u *)(v42 + 20) = *(uint32_u *)&local_98[4];
                    *(uint32_u *)(v42 + 24) = *(uint32_u *)&local_98[8];
                    *(uint32_u *)(v42 + 28) = *(uint32_u *)&local_98[12];
                    *(uint128_u *)(v42 + 32) = local_88;
                    *(uint128_u *)(v42 + 48) = local_78;
                    v43 = (struct s_14135f680_0 *)local_68;
                    if (v43 != NULL) {
                        sub_14135f680(v43);
                        v43 = (struct s_14135f680_0 *)local_68;
                    }
                    *(ptr_u *)(v42 + 64) = v43;
                    *(uint32_u *)(v42 + 72) = local_60;
                    *(uint16_u *)(v42 + 76) = local_5c;
                    *(uint32_u *)(v42 + 80) = local_58;
                    *(uint8_t *)(v42 + 84) = local_54;
                }
                v44 = (struct s_14135f700_0 *)local_68;
                if (v44 != NULL) {
                    sub_14135f700(v44);
                }
                *(uint64_u *)local_a8 = 0x3f800000;
                *(uint64_u *)&local_a8[8] = 0;
                *(uint64_u *)local_98 = 0x3f80000000000000;
                *(uint64_u *)&local_98[8] = 0;
                sub_1413617f0(&local_88);
                local_68 = 0;
                local_60 = 0x40000;
                local_54 = 0;
                v45 = sub_141415520(local_a8, a2, 7);
                v29 = (struct s_141414f00_0 *)local_b8;
            } while ((uint8_t)v45 != 0);
            a1 = v29;
        }
        v46 = (struct s_14135f700_0 *)local_68;
        if (v46 != NULL) {
            sub_14135f700(v46);
        }
        if ((*(uint8_t *)(a2->f0x38_64 + 208) & 8) != 0) {
            v26 = (uint64_t)"GFx_ButtonLoader - AS3 Button shouldn't have AS2 actions. Skipped.";
            v1 = sub_14139d100((void *)a2 + 32, v26) /* likely */;
            return v1;
        }
        v47 = *(ptr_u *)(a2->f0x18_64 + 80);
        if (v47 != NULL) {
            v1 = VCALL(v47, 13)(v47, a2, a1, 7) /* likely */;
            return v1;
        }
    }
    v26 = (uint64_t)"GFx_ButtonLoader - AS2 support is not installed. Actions are skipped.";
    v1 = sub_14139d100((void *)a2 + 32, v26) /* likely */;
    return v1;
}
