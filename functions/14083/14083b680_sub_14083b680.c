/* sub_14083b680 @ 0x14083b680
 * 2080 bytes, 115 blocks, 497 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083b738 (indirect)
 *   0x14083b852 (indirect)
 *   0x14083b873 (indirect)
 *   0x14083b8ab sub_140324c10
 *   0x14083b8cc memcpy (import)
 *   0x14083b8db sub_1403c4d50
 *   0x14083b8fe sub_1403ab3f0
 *   0x14083b917 sub_1403ab3f0
 *   0x14083b948 sub_1403963c0
 *   0x14083b95b sub_140324820
 *   0x14083b971 sub_140324820
 *   0x14083b987 sub_140324820
 *   0x14083b9b3 sub_14080d020
 *   0x14083ba83 sub_14083c8c0
 *   0x14083bb18 sub_140324c10
 *   0x14083bb39 memcpy (import)
 *   0x14083bb48 sub_1403c4d50
 *   0x14083bb8c sub_140324c10
 *   0x14083bbad memcpy (import)
 *   0x14083bbbd sub_1403c4d50
 *   0x14083bbf5 sub_140324c10
 *   0x14083bc16 memcpy (import)
 *   0x14083bc25 sub_1403c4d50
 *   0x14083bc54 sub_140396550
 *   0x14083bc67 sub_140324820
 *   0x14083bc7d sub_140324820
 *   0x14083bc93 sub_140324820
 *   0x14083bcc7 sub_140324c10
 *   0x14083bce8 memcpy (import)
 *   0x14083bcf7 sub_1403c4d50
 *   0x14083bd3b sub_140324c10
 *   0x14083bd5c memcpy (import)
 *   0x14083bd6c sub_1403c4d50
 *   0x14083bda7 sub_140324c10
 *   0x14083bdc8 memcpy (import)
 *   0x14083bdd7 sub_1403c4d50
 *   0x14083bdff sub_1403963c0
 *   0x14083be12 sub_140324820
 *   0x14083be28 sub_140324820
 *   0x14083be3e sub_140324820
 *   0x14083be67 sub_14084ed90
 *   0x14083be7b sub_14065f560
 * structure: 50 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141ca97d0 u"Path Warning!!! %s Exceeded maximum path visits while trying..."
 *   0x141ca98b0 u"Path Warning!!! Cost from %s to %s is zero/neg %i -- %s"
 *   0x141ca9920 u"PATH ERROR!!!! No path found to %s from %s for %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_14083b680(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140809d30_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_14083b680_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[556];
            uint8_t f0x268_8;
            uint8_t _pad_0x269[71];
            uint64_t f0x2b0_64;
            uint32_t f0x2b8_32;
            uint8_t _pad_0x2bc[52];
            uint32_t f0x2f0_32;
            uint8_t _pad_0x2f4[12];
            uint64_t f0x300_64; /* struct s_14083b680_1 * */
            uint64_t f0x308_64;
            uint64_t f0x310_64; /* struct s_14083b680_1 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[616];
            uint32_t f0x268_32;
            uint8_t _pad1_0x26c[132];
            uint64_t f0x2f0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083b680_1) == 792, "");

struct s_14083b680_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[612];
    uint64_t f0x2a0_64; /* struct s_14065f560_0 * */
    uint8_t _pad_0x2a8[32];
    uint8_t f0x2c8_8;
    uint8_t _pad_0x2c9[3];
    uint32_t f0x2cc_32;
    uint8_t _pad_0x2d0[8];
    union { uint32_t f0x2d8_32; float f0x2d8_f32; };
    union { uint32_t f0x2dc_32; float f0x2dc_f32; };
    uint8_t _pad_0x2e0[168];
    union { uint32_t f0x388_32; float f0x388_f32; };
    union { uint32_t f0x38c_32; float f0x38c_f32; };
    uint8_t _pad_0x390[176];
    uint64_t f0x440_64; /* struct s_14083b680_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083b680_0) == 1096, "");

struct s_14083b680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083b680_32) == 608, "");

struct s_14083b680_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint64_t f0x80_64; /* struct s_14083b680_34 * */
    uint8_t _pad_0x88[16];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[4];
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083b680_33) == 173, "");

struct s_14083b680_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[224];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[367];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[132];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[12];
    uint64_t f0x300_64; /* struct s_14083b680_36 * */
    uint64_t f0x308_64; /* struct s_14083b680_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083b680_34) == 784, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14083b680_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083b680_35) == 776, "");

struct s_14083b680_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083b680_36) == 784, "");

struct s_14083b680_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083b680_37) == 60, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14083b680_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083b680_38) == 60, "");

struct s_14083b680_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083b680_39) == 60, "");

struct s_14065f560_0; /* likely: accessed elsewhere (types.h) */

// 0x14083b680 sub_14083b680 (2080 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_14083b680(struct s_14083b680_0 *a1, struct s_14083b680_1 *a2, struct s_14083b680_1 *a3, uint64_t a4)
{
    struct s_14083b680_32 *v1;
    int32_t v2, v8, v11, v15, v20, v32, v45, v48, v53, v57;
    uint32_t v3, v4, v5, v9, v13, v18, v27, v28, v29, v30, v38, v40, v41, v46, v51, v55;
    struct s_14083b680_1 *v6;
    struct s_14083b680_38 *v7;
    uint64_t v10, v12, v14, v16, v19, v21, v22, v23, v24, v31, v33, v34, v35, v36, v37, v42, v44, v47,
        v49, v52, v54, v56, v58, v59, v60;
    struct s_14083b680_39 *v17;
    struct s_14083b680_33 *v25;
    struct s_14083b680_34 *v26;
    struct s_14083b680_35 *v39;
    struct s_14083b680_36 *v43;
    struct s_14083b680_37 *v50;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    if (a3 != NULL) {
        if (a2 == a3) {
            sub_14065f560(a1->f0x2a0_64, a2, 0);
            return 1;
        }
        if ((a2->f0x268_8 & 1) != 0) {
            sub_14065f560(a1->f0x2a0_64, a2, 0);
            return 1;
        }
        a2->f0x2f0_64 = 0;
        if ((a1->f0x2c8_8 & 0x40) == 0) {
            v1 = (struct s_14083b680_32 *)a1->f0x440_64;
            v2 = f32_to_i32_trunc(v1->f0x25c_f32);
            local_70 = f32_to_i32_trunc(v1->f0x258_f32);
        } else {
            v2 = f32_to_i32_trunc(a1->f0x2dc_f32);
            local_70 = f32_to_i32_trunc(a1->f0x2d8_f32);
        }
        local_74 = v2;
        local_64 = f32_to_i32_trunc(a1->f0x38c_f32 * a1->f0x388_f32);
        v3 = (uint32_t)VCALL(a1, 233)(a1, a2, a3, a4) /* likely */;
        local_78 = v3;
        v4 = 0;
        v5 = v3;
        for (;;) {
            v6 = (struct s_14083b680_1 *)a2->f0x300_64;
            local_88 = (uint64_t)v6;
            local_60 = (uint64_t)v6;
            if (v6 != NULL) {
                v6->f0x308_64 = 0;
            }
            a2->f0x308_64 = 0;
            a2->f0x300_64 = 0;
            if (a2 == a3) {
                v7 = (struct s_14083b680_38 *)shadow_1;
                sub_14084ed90(v7, a3, a1);
                return 1;
            }
            if ((a2->f0x268_8 & 1) == 0) {
                v8 = v4 + 1;
                local_68 = v8;
                if (v8 > 1024) {
                    if (a3->f0x38_32 != -1) {
                        sub_1403c4d50((void *)a3 + 72, &local_88);
                        v9 = *(uint32_u *)local_80;
                    } else {
                        local_88 = 0;
                        *(uint32_u *)local_80 = 16;
                        *(uint32_u *)&local_80[4] = 16;
                        v10 = sub_140324c10(0, 32, 8) /* likely */;
                        local_88 = v10;
                        v11 = *(uint32_u *)local_80;
                        if (v11 == 0) {
                            v9 = v11;
                        } else {
                            memcpy(v10, u"<uninitialized>", (int64_t)v11 << 1) /* likely */;
                            v9 = *(uint32_u *)local_80;
                        }
                    }
                    v12 = v9 != 0 ? local_88 : (uint64_t)&g_141a682c0;
                    v7 = (struct s_14083b680_38 *)shadow_1;
                    if (v7->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v7 + 72, &local_98);
                        v13 = *(uint32_u *)local_90;
                    } else {
                        local_98 = 0;
                        *(uint32_u *)local_90 = 16;
                        *(uint32_u *)&local_90[4] = 16;
                        v14 = sub_140324c10(0, 32, 8) /* likely */;
                        local_98 = v14;
                        v15 = *(uint32_u *)local_90;
                        if (v15 == 0) {
                            v13 = v15;
                        } else {
                            memcpy(v14, u"<uninitialized>", (int64_t)v15 << 1) /* likely */;
                            v13 = *(uint32_u *)local_90;
                        }
                    }
                    v16 = v13 != 0 ? local_98 : (uint64_t)&g_141a682c0;
                    v17 = (struct s_14083b680_39 *)shadow_0;
                    if (v17->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v17 + 72, &local_a8);
                        v18 = *(uint32_u *)local_a0;
                    } else {
                        local_a8 = 0;
                        *(uint32_u *)local_a0 = 16;
                        *(uint32_u *)&local_a0[4] = 16;
                        v19 = sub_140324c10(0, 32, 8) /* likely */;
                        local_a8 = v19;
                        v20 = *(uint32_u *)local_a0;
                        if (v20 == 0) {
                            v18 = v20;
                        } else {
                            memcpy(v19, u"<uninitialized>", (int64_t)v20 << 1) /* likely */;
                            v18 = *(uint32_u *)local_a0;
                        }
                    }
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Path Warning!!! %s Exceeded maximum path visits while trying to path from %s to %s, Returning best guess.", v18 != 0 ? local_a8 : (uint64_t)&g_141a682c0, v16, v12) /* likely */;
                    *(uint64_u *)local_a0 = 0;
                    v21 = local_a8;
                    if (v21 != 0) {
                        sub_140324820(v21) /* likely */;
                        local_a8 = 0;
                    }
                    *(uint64_u *)local_90 = 0;
                    v22 = local_98;
                    if (v22 != 0) {
                        sub_140324820(v22) /* likely */;
                        local_98 = 0;
                    }
                    *(uint64_u *)local_80 = 0;
                    v23 = local_88;
                    if (v23 != 0) {
                        sub_140324820(v23) /* likely */;
                    }
                    a3->f0x310_64 = (uint64_t)a2;
                    a1 = (struct s_14083b680_0 *)shadow_0;
                    break;
                }
                local_6c = 0;
                if ((int32_t)a2->f0x2b8_32 < 1) {
                    v4 = v8;
                    goto continue_b65;
                }
                local_98 = 0;
                v24 = 0;
                for (;;) {
                    v25 = *(ptr_u *)(v24 + a2->f0x2b0_64);
                    if (v25 != NULL) {
                        if ((v25->f0xac_8 & 0x10) == 0) {
                            v26 = (struct s_14083b680_34 *)v25->f0x80_64;
                            if (v26 != NULL && (v26->f0xf8_8 & 0x10) == 0 && (v26->f0x10_64 & 0x2000000000000000) == 0 && (int32_t)v25->f0x98_32 >= v2 && (int32_t)v25->f0x9c_32 >= (int32_t)local_70) {
                                v27 = v25->f0xa0_32;
                                if ((v27 & v5) == v27 && (int32_t)v25->f0xa4_32 <= (int32_t)local_64) {
                                    v28 = (uint32_t)VCALL(v25, 78)(v25, a1) /* likely */;
                                    if ((a1->f0x2cc_32 & 0x200) == 0) {
                                        v29 = v28;
                                    } else {
                                        v29 = v28 + (uint32_t)VCALL(a1, 236)(a1, v25, v28) /* likely */;
                                    }
                                    if ((int32_t)v29 > 0) {
                                        if ((int32_t)v29 > 9999999) {
                                            v5 = local_78;
                                            goto L_b60;
                                        }
                                    } else {
                                        if (v25->f0x38_32 != -1) {
                                            sub_1403c4d50((void *)v25 + 72, &local_a8);
                                            v30 = *(uint32_u *)local_a0;
                                        } else {
                                            local_a8 = 0;
                                            *(uint32_u *)local_a0 = 16;
                                            *(uint32_u *)&local_a0[4] = 16;
                                            v31 = sub_140324c10(0, 32, 8) /* likely */;
                                            local_a8 = v31;
                                            v32 = *(uint32_u *)local_a0;
                                            if (v32 == 0) {
                                                v30 = v32;
                                            } else {
                                                memcpy(v31, u"<uninitialized>", (int64_t)v32 << 1) /* likely */;
                                                v30 = *(uint32_u *)local_a0;
                                            }
                                        }
                                        v33 = v30 != 0 ? local_a8 : (uint64_t)&g_141a682c0;
                                        sub_1403ab3f0(v26, &local_48, 0);
                                        v34 = *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0;
                                        sub_1403ab3f0(a2, &local_58, 0);
                                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Path Warning!!! Cost from %s to %s is zero/neg %i -- %s", *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0, v34, v29, v33) /* likely */;
                                        *(uint64_u *)local_50 = 0;
                                        v35 = local_58;
                                        if (v35 != 0) {
                                            sub_140324820(v35) /* likely */;
                                            local_58 = 0;
                                        }
                                        *(uint64_u *)local_40 = 0;
                                        v36 = local_48;
                                        if (v36 != 0) {
                                            sub_140324820(v36) /* likely */;
                                            local_48 = 0;
                                        }
                                        *(uint64_u *)local_a0 = 0;
                                        v37 = local_a8;
                                        if (v37 != 0) {
                                            sub_140324820(v37) /* likely */;
                                            local_a8 = 0;
                                        }
                                        a1 = (struct s_14083b680_0 *)shadow_0;
                                        v6 = (struct s_14083b680_1 *)local_88;
                                        v29 = 1;
                                    }
                                    if ((uint32_t)sub_14080d020(v26, a1) == 0) {
                                        v5 = local_78;
                                    } else {
                                        v38 = v26->f0x268_32;
                                        v39 = (struct s_14083b680_35 *)v26->f0x308_64;
                                        if (v39 != NULL || v26->f0x300_64 != (uint64_t)v39 || (void *)v6 == v26) {
                                            v40 = 1;
                                        } else {
                                            v40 = 0;
                                        }
                                        v41 = v38 & 0x100000;
                                        if (v41 != 0 || v40 == 1) {
                                            if ((int32_t)v26->f0x2f0_32 <= (int32_t)(a2->f0x2f0_32 + v29)) {
                                                v5 = local_78;
                                                goto L_b60;
                                            }
                                            if (v41 != 0) {
                                                v26->f0x268_32 = v38 & 0xffefffff;
                                            }
                                            if (v40 == 1) {
                                                v42 = v26->f0x300_64;
                                                if (v39 == NULL) {
                                                    local_60 = v42;
                                                } else {
                                                    v39->f0x300_64 = v42;
                                                }
                                                v43 = (struct s_14083b680_36 *)v26->f0x300_64;
                                                if (v43 != NULL) {
                                                    v43->f0x308_64 = v26->f0x308_64;
                                                    v26->f0x300_64 = 0;
                                                }
                                                v26->f0x308_64 = 0;
                                            }
                                        }
                                        a3 = (struct s_14083b680_1 *)shadow_2;
                                        v44 = sub_14083c8c0(&local_60, v26, a3, v29, v25, a1);
                                        v6 = (struct s_14083b680_1 *)local_60;
                                        if ((uint32_t)v44 == 0) break;
                                        local_88 = (uint64_t)v6;
                                        v5 = local_78;
                                    }
                                }
                            L_b60:;
                            }
                        }
                    }
                    v45 = local_6c + 1;
                    local_6c = v45;
                    v24 = local_98 + 8;
                    local_98 = v24;
                    if (v45 >= (int32_t)a2->f0x2b8_32) {
                        a3 = (struct s_14083b680_1 *)shadow_2;
                        break;
                    }
                    v2 = local_74;
                }
                v4 = local_68;
                goto continue_b65;
            }
            a3 = a2;
            v7 = (struct s_14083b680_38 *)shadow_1;
            sub_14084ed90(v7, a3, a1);
            return 1;
        continue_b65:
            a2->f0x268_32 = a2->f0x268_32 | 0x100000;
            if (v6 == NULL) {
                if (a1->f0x38_32 != -1) {
                    sub_1403c4d50((void *)a1 + 72, &local_88);
                    v46 = *(uint32_u *)local_80;
                } else {
                    local_88 = 0;
                    *(uint32_u *)local_80 = 16;
                    *(uint32_u *)&local_80[4] = 16;
                    v47 = sub_140324c10(0, 32, 8) /* likely */;
                    local_88 = v47;
                    v48 = *(uint32_u *)local_80;
                    if (v48 == 0) {
                        v46 = v48;
                    } else {
                        memcpy(v47, u"<uninitialized>", (int64_t)v48 << 1) /* likely */;
                        v46 = *(uint32_u *)local_80;
                    }
                }
                v49 = v46 != 0 ? local_88 : (uint64_t)&g_141a682c0;
                v50 = (struct s_14083b680_37 *)shadow_1;
                if (v50->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v50 + 72, &local_98);
                    v51 = *(uint32_u *)local_90;
                } else {
                    local_98 = 0;
                    *(uint32_u *)local_90 = 16;
                    *(uint32_u *)&local_90[4] = 16;
                    v52 = sub_140324c10(0, 32, 8) /* likely */;
                    local_98 = v52;
                    v53 = *(uint32_u *)local_90;
                    if (v53 == 0) {
                        v51 = v53;
                    } else {
                        memcpy(v52, u"<uninitialized>", (int64_t)v53 << 1) /* likely */;
                        v51 = *(uint32_u *)local_90;
                    }
                }
                v54 = v51 != 0 ? local_98 : (uint64_t)&g_141a682c0;
                if (a3->f0x38_32 != -1) {
                    sub_1403c4d50((void *)a3 + 72, &local_a8);
                    v55 = *(uint32_u *)local_a0;
                } else {
                    local_a8 = 0;
                    *(uint32_u *)local_a0 = 16;
                    *(uint32_u *)&local_a0[4] = 16;
                    v56 = sub_140324c10(0, 32, 8) /* likely */;
                    local_a8 = v56;
                    v57 = *(uint32_u *)local_a0;
                    if (v57 == 0) {
                        v55 = v57;
                    } else {
                        memcpy(v56, u"<uninitialized>", (int64_t)v57 << 1) /* likely */;
                        v55 = *(uint32_u *)local_a0;
                    }
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"PATH ERROR!!!! No path found to %s from %s for %s", v55 != 0 ? local_a8 : (uint64_t)&g_141a682c0, v54, v49) /* likely */;
                *(uint64_u *)local_a0 = 0;
                v58 = local_a8;
                if (v58 != 0) {
                    sub_140324820(v58) /* likely */;
                    local_a8 = 0;
                }
                *(uint64_u *)local_90 = 0;
                v59 = local_98;
                if (v59 != 0) {
                    sub_140324820(v59) /* likely */;
                    local_98 = 0;
                }
                *(uint64_u *)local_80 = 0;
                v60 = local_88;
                if (v60 != 0) {
                    sub_140324820(v60) /* likely */;
                }
                return 0;
            }
            a2 = v6;
            v2 = local_74;
            v5 = local_78;
        }
        sub_14084ed90(v7, a3, a1);
        return 1;
    }
    return 0;
}
