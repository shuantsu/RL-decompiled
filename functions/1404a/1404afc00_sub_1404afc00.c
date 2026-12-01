/* sub_1404afc00 @ 0x1404afc00
 * 2336 bytes, 68 blocks, 583 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404afc79 (indirect)
 *   0x1404afc84 (indirect)
 *   0x1404afc94 (indirect)
 *   0x1404afc9f sub_140506fb0
 *   0x1404afcc2 (indirect)
 *   0x1404afcd8 (indirect)
 *   0x1404afcfb (indirect)
 *   0x1404afdab (indirect)
 *   0x1404afdc9 (indirect)
 *   0x1404afdf3 class_141b90da8::class_141b90da8 (79)
 *   0x1404afe1b (indirect)
 *   0x1404afe35 (indirect)
 *   0x1404afe58 (indirect)
 *   0x1404afe5a (indirect)
 *   0x1404afe6e (indirect)
 *   0x1404afe7e sub_140501ff0
 *   0x1404afe8e (indirect)
 *   0x1404afe9e sub_140501ff0
 *   0x1404afead (indirect)
 *   0x1404afebd sub_140501ff0
 *   0x1404afecc (indirect)
 *   0x1404afedc sub_140501ff0
 *   0x1404aff0d sub_1404aea30
 *   0x1404aff1c sub_1404b0620
 *   0x1404aff79 sub_1404bb650
 *   0x1404aff88 class_141b90da8::vf0
 *   0x1404affb2 (indirect)
 *   0x1404affcc (indirect)
 *   0x1404affef (indirect)
 *   0x1404afff1 (indirect)
 *   0x1404b0005 (indirect)
 *   0x1404b0015 sub_140501ff0
 *   0x1404b0025 (indirect)
 *   0x1404b0035 sub_140501ff0
 *   0x1404b0044 (indirect)
 *   0x1404b0054 sub_140501ff0
 *   0x1404b0063 (indirect)
 *   0x1404b0073 sub_140501ff0
 *   0x1404b00a4 sub_1404aea30
 *   0x1404b00b3 sub_1404b0620
 *   0x1404b0119 sub_1404bc130
 *   0x1404b0128 class_141b90da8::vf0
 *   0x1404b015a (indirect)
 *   0x1404b0184 class_141b90da8::class_141b90da8 (79)
 *   0x1404b01a2 (indirect)
 *   0x1404b01bc (indirect)
 *   0x1404b01df (indirect)
 *   0x1404b01e1 (indirect)
 *   0x1404b01f5 (indirect)
 *   0x1404b0205 sub_140501ff0
 *   0x1404b0215 (indirect)
 *   0x1404b0225 sub_140501ff0
 *   0x1404b0234 (indirect)
 *   0x1404b0244 sub_140501ff0
 *   0x1404b0253 (indirect)
 *   0x1404b0263 sub_140501ff0
 *   0x1404b0294 sub_1404aea30
 *   0x1404b02a3 sub_1404b0620
 *   0x1404b0309 sub_1404bba10
 *   0x1404b0318 class_141b90da8::vf0
 *   0x1404b033a (indirect)
 *   0x1404b0364 class_141b90da8::class_141b90da8 (79)
 *   0x1404b0382 (indirect)
 *   0x1404b039c (indirect)
 *   0x1404b03bf (indirect)
 *   0x1404b03c1 (indirect)
 *   0x1404b03d5 (indirect)
 *   0x1404b03e5 sub_140501ff0
 *   0x1404b03f5 (indirect)
 *   0x1404b0405 sub_140501ff0
 *   0x1404b0414 (indirect)
 *   0x1404b0424 sub_140501ff0
 *   0x1404b0433 (indirect)
 *   0x1404b0443 sub_140501ff0
 *   0x1404b0474 sub_1404aea30
 *   0x1404b0483 sub_1404b0860
 *   0x1404b04b0 sub_1404bbdd0
 *   0x1404b04bf class_141b90da8::vf0
 *   0x1404b04dd __security_check_cookie
 * structure: 29 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x141b90da8 g_141b90da8 stored
 *   0x1422bca80 g_1422bca80 arg
 *   0x1422bcb80 g_1422bcb80 arg
 *   0x1422bcc80 g_1422bcc80 arg
 *   0x1422bcd80 g_1422bcd80 arg
 *   0x1422bce80 g_1422bce80 arg
 *   0x1422bcf80 g_1422bcf80 arg
 *   0x1422bd080 g_1422bd080 arg
 *   0x1422bd180 g_1422bd180 arg
 *   0x1422bd280 g_1422bd280 arg
 *   0x1422bd380 g_1422bd380 arg
 *   0x1422bd480 g_1422bd480 arg
 *   0x1422bd580 g_1422bd580 arg
 *   0x1422bd680 g_1422bd680 arg
 *   0x1422bd780 g_1422bd780 arg
 *   0x1422bd880 g_1422bd880 arg
 *   (4 more)
 * interface:
 *   signature: i32@rax sub_1404afc00(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14042f2e0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1404afc00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[20];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[15];
    uint64_t f0xf8_64; /* pointer */
    uint64_t f0x100_64;
    uint16_t f0x108_16;
    uint8_t _pad_0x10a[14];
    uint64_t f0x118_64; /* pointer */
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404afc00_2) == 296, "");

struct s_1404b0620_1; /* likely: accessed elsewhere (types.h) */

struct s_1404afc00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1404afc00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404afc00_32) == 16, "");

struct s_1404afc00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404afc00_33) == 8, "");

struct s_1404afc00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404afc00_34) == 664, "");

struct s_1404afc00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404afc00_35) == 184, "");

struct s_1404afc00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404afc00_36) == 84, "");

struct s_1404afc00_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404afc00_37) == 8, "");

struct s_1404afc00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404afc00_38) == 72, "");

struct s_140501ff0_2; /* likely: accessed elsewhere (types.h) */

struct s_1404afc00_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404afc00_39) == 8, "");

struct s_1404afc00_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404afc00_40) == 72, "");

struct s_1404afc00_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404afc00_41) == 8, "");

struct s_1404afc00_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404afc00_42) == 72, "");

struct s_1404afc00_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404afc00_43) == 8, "");

struct s_1404afc00_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404afc00_44) == 72, "");

// 0x1404afc00 sub_1404afc00 (2336 bytes)
// likely: the result (heuristic)
int32_t sub_1404afc00(struct s_1404b0620_1 *a1, uint64_t a2, struct s_1404afc00_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v6, *v8, *v19, *v20, *v24, *v26, *v35, *v37, *v43, *v44, *v48, *v50, *v57, *v61, *v63;
    struct s_1404afc00_32 *v2;
    struct s_1404afc00_33 *v3;
    uint64_t v4, v5, v7, v9, v22, v25, v27, v29, v33, v36, v38, v40, v46, v49, v51, v53, v59, v62, v64,
        v66;
    uint32_t v10, v23, v30, v34, v41, v47, v55, v60, v67;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v54;
    struct s_1404afc00_35 *v18;
    struct s_1404afc00_39 *v21;
    uint8_t v28, v39, v52, v65;
    int32_t v31, v42, v56, v68;
    struct s_1404afc00_37 *v32;
    struct s_1404afc00_41 *v45;
    struct s_1404afc00_43 *v58;
    uint32_t local_218;
    uint32_t local_210;
    uint8_t local_20c[84];
    uint8_t local_1b8[16];
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[16];
    uint32_t local_144;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;

    v1 = (void *)a3->f0x120_64;
    v2 = (struct s_1404afc00_32 *)a6;
    v3 = (struct s_1404afc00_33 *)VCALL(v1, 0)(v1) /* likely */;
    local_210 = (uint32_t)VCALL(v3, 60)(v3) /* likely */;
    v4 = VCALL(v3, 52)(v3) /* likely */;
    v5 = sub_140506fb0(v3);
    if ((uint32_t)v4 == 0 && (uint32_t)v5 == 0) {
        v6 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 656);
        v1 = (void *)VCALL(v6, 97)(v6, 0, 0) /* likely */;
    }
    v7 = VCALL(v3, 61)(v3) /* likely */;
    v8 = (void *)a3->f0xf8_64;
    if (v8 == NULL || (uint32_t)v7 == 2) {
        local_128 = u128(0x3f80000000000000, 0x0);
        local_118 = u128(0x3f80000000000000, 0x0);
        local_f8 = u128(0x3f80000000000000, 0x0);
        *(uint32_u *)local_d8 = 0;
        v9 = (uint64_t)&local_128;
    } else {
        v9 = VCALL(v8, 1)(v8, &local_198) /* likely */;
    }
    v10 = *(uint32_u *)&g_1422c3e34;
    v11 = *(uint128_u *)(v9 + 80);
    v12 = *(uint128_u *)v9;
    v13 = *(uint128_u *)(v9 + 16);
    v14 = *(uint128_u *)(v9 + 32);
    v15 = *(uint128_u *)(v9 + 48);
    v16 = *(uint128_u *)(v9 + 64);
    v17 = *(uint128_u *)(v9 + 96);
    *(uint128_u *)local_1b8 = v11;
    if (v10 == 0) {
        local_218 = 0;
    } else {
        local_218 = 1;
        if ((uint32_t)v_shuffle8x16(v16, v16, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) == 0) {
            local_218 = 0;
        }
    }
    if ((uint32_t)v7 != 2 && v2 != NULL) {
        v18 = (struct s_1404afc00_35 *)v2->f0x8_64;
        if (v18 != NULL && v18->f0xb4_32 == 2) {
            v19 = (void *)a3->f0xf8_64;
            if (v19 != NULL) {
                if (*(uint32_u *)(VCALL(v19, 1)(v19, &local_128) /* likely */ + 80) == 2) {
                    v20 = (void *)a3->f0x118_64;
                    class_141b90da8__ctor_79((struct class_141b90da8 *)&local_198, v20, v1, VCALL(v1, 0)(v1) /* likely */, 0, 0, 0, 0, 0);
                    if (local_218 == 0) {
                        local_198 = (uint64_t)&g_141b90da8;
                        local_144 = local_210;
                        v21 = (struct s_1404afc00_39 *)VCALL(v1, 0)(v1) /* likely */;
                        *(uint128_u *)local_158 = 0;
                        v22 = VCALL(v21, 49)(v21) /* likely */;
                        v23 = *(uint32_u *)&g_1422c2a40;
                        local_218 = v22;
                        if (v23 == 4 || v23 - 8 <= 4) {
                            if ((uint32_t)((fn_t)*(uint64_u *)(VCALL(v20, 10)(v20) /* likely */ + 64))() /* likely */ != 0 && local_218 != 0) {
                                v24 = (void *)local_190;
                                v25 = sub_140501ff0(v21, &g_1422bd680, VCALL(v24, 10)(v24) /* likely */);
                                v26 = (void *)local_190;
                                *(uint64_u *)local_158 = v25;
                                *(uint64_u *)&local_158[8] = sub_140501ff0(v21, &g_1422bd780, VCALL(v26, 10)(v26) /* likely */);
                            }
                        }
                        local_168 = sub_140501ff0(v21, &g_1422bcc80, VCALL(v20, 10)(v20) /* likely */);
                        v27 = sub_140501ff0(v21, &g_1422bd080, VCALL(v20, 10)(v20) /* likely */);
                        v28 = a3->f0xe8_8 & 1;
                        local_160 = v27;
                        if (v28 == 0 || a3->f0x100_64 == 0) {
                            v29 = 0;
                        } else {
                            v29 = a3->f0x108_16;
                        }
                        sub_1404b0620(&local_198, a1, sub_1404aea30(&local_198, &local_218, v29));
                        if ((int32_t)a3->f0xd0_32 < 1) {
                            return 1;
                        }
                        v30 = 0;
                        do {
                            local_128 = v12;
                            local_118 = v13;
                            local_108 = v14;
                            local_f8 = v15;
                            local_e8 = v16;
                            *(uint128_u *)local_d8 = v11;
                            local_c8 = v17;
                            sub_1404bc130(&local_198, a1, v2, a3, v30, a4, &local_128);
                            class_141b90da8__vf0((struct class_141b90da8 *)&local_198, a3, v30);
                            v31 = v30 + 1;
                            v30 = v31;
                        } while ((int32_t)v30 < (int32_t)a3->f0xd0_32);
                        return 1;
                    }
                    local_198 = (uint64_t)&g_141b90da8;
                    local_144 = local_210;
                    v32 = (struct s_1404afc00_37 *)VCALL(v1, 0)(v1) /* likely */;
                    *(uint128_u *)local_158 = 0;
                    v33 = VCALL(v32, 49)(v32) /* likely */;
                    v34 = *(uint32_u *)&g_1422c2a40;
                    local_218 = v33;
                    if (v34 == 4 || v34 - 8 <= 4) {
                        if ((uint32_t)((fn_t)*(uint64_u *)(VCALL(v20, 10)(v20) /* likely */ + 64))() /* likely */ != 0 && local_218 != 0) {
                            v35 = (void *)local_190;
                            v36 = sub_140501ff0(v32, &g_1422bd480, VCALL(v35, 10)(v35) /* likely */);
                            v37 = (void *)local_190;
                            *(uint64_u *)local_158 = v36;
                            *(uint64_u *)&local_158[8] = sub_140501ff0(v32, &g_1422bd580, VCALL(v37, 10)(v37) /* likely */);
                        }
                    }
                    local_168 = sub_140501ff0(v32, &g_1422bcb80, VCALL(v20, 10)(v20) /* likely */);
                    v38 = sub_140501ff0(v32, &g_1422bcf80, VCALL(v20, 10)(v20) /* likely */);
                    v39 = a3->f0xe8_8 & 1;
                    local_160 = v38;
                    if (v39 == 0 || a3->f0x100_64 == 0) {
                        v40 = 0;
                    } else {
                        v40 = a3->f0x108_16;
                    }
                    sub_1404b0620(&local_198, a1, sub_1404aea30(&local_198, &local_218, v40));
                    if ((int32_t)a3->f0xd0_32 < 1) {
                        return 1;
                    }
                    v41 = 0;
                    do {
                        local_128 = v12;
                        local_118 = v13;
                        local_108 = v14;
                        local_f8 = v15;
                        local_e8 = v16;
                        *(uint128_u *)local_d8 = v11;
                        local_c8 = v17;
                        sub_1404bb650(&local_198, a1, v2, a3, v41, a4, &local_128);
                        class_141b90da8__vf0((struct class_141b90da8 *)&local_198, a3, v41);
                        v42 = v41 + 1;
                        v41 = v42;
                    } while ((int32_t)v41 < (int32_t)a3->f0xd0_32);
                    return 1;
                }
            }
            v43 = *(ptr_u *)v1;
            v44 = (void *)a3->f0x118_64;
            *(uint32_u *)local_1b8 = 2;
            class_141b90da8__ctor_79((struct class_141b90da8 *)&local_198, v44, v1, VTCALL(v43, 0)(v1) /* likely */, 0, 0, 0, 0, 0);
            local_198 = (uint64_t)&g_141b90da8;
            local_144 = local_210;
            v45 = (struct s_1404afc00_41 *)VCALL(v1, 0)(v1) /* likely */;
            *(uint128_u *)local_158 = 0;
            v46 = VCALL(v45, 49)(v45) /* likely */;
            v47 = *(uint32_u *)&g_1422c2a40;
            local_218 = v46;
            if (v47 == 4 || v47 - 8 <= 4) {
                if ((uint32_t)((fn_t)*(uint64_u *)(VCALL(v44, 10)(v44) /* likely */ + 64))() /* likely */ != 0 && local_218 != 0) {
                    v48 = (void *)local_190;
                    v49 = sub_140501ff0(v45, &g_1422bd880, VCALL(v48, 10)(v48) /* likely */);
                    v50 = (void *)local_190;
                    *(uint64_u *)local_158 = v49;
                    *(uint64_u *)&local_158[8] = sub_140501ff0(v45, &g_1422bd980, VCALL(v50, 10)(v50) /* likely */);
                }
            }
            local_168 = sub_140501ff0(v45, &g_1422bcd80, VCALL(v44, 10)(v44) /* likely */);
            v51 = sub_140501ff0(v45, &g_1422bd180, VCALL(v44, 10)(v44) /* likely */);
            v52 = a3->f0xe8_8 & 1;
            local_160 = v51;
            if (v52 == 0 || a3->f0x100_64 == 0) {
                v53 = 0;
            } else {
                v53 = a3->f0x108_16;
            }
            sub_1404b0620(&local_198, a1, sub_1404aea30(&local_198, &local_218, v53));
            if ((int32_t)a3->f0xd0_32 < 1) {
                return 1;
            }
            v54 = *(uint128_u *)local_1b8;
            v55 = 0;
            do {
                local_128 = v12;
                local_118 = v13;
                local_108 = v14;
                local_f8 = v15;
                local_e8 = v16;
                *(uint128_u *)local_d8 = v54;
                local_c8 = 0x3f8000003f800000;
                sub_1404bba10(&local_198, a1, v2, a3, v55, a4, &local_128);
                class_141b90da8__vf0((struct class_141b90da8 *)&local_198, a3, v55);
                v56 = v55 + 1;
                v55 = v56;
            } while ((int32_t)v55 < (int32_t)a3->f0xd0_32);
            return 1;
        }
    }
    v57 = (void *)a3->f0x118_64;
    class_141b90da8__ctor_79((struct class_141b90da8 *)&local_198, v57, v1, VCALL(v1, 0)(v1) /* likely */, 0, 0, 0, 0, 0);
    local_198 = (uint64_t)&g_141b90da8;
    local_144 = local_210;
    v58 = (struct s_1404afc00_43 *)VCALL(v1, 0)(v1) /* likely */;
    *(uint128_u *)local_158 = 0;
    v59 = VCALL(v58, 49)(v58) /* likely */;
    v60 = *(uint32_u *)&g_1422c2a40;
    local_218 = v59;
    if (v60 == 4 || v60 - 8 <= 4) {
        if ((uint32_t)((fn_t)*(uint64_u *)(VCALL(v57, 10)(v57) /* likely */ + 64))() /* likely */ != 0 && local_218 != 0) {
            v61 = (void *)local_190;
            v62 = sub_140501ff0(v58, &g_1422bd280, VCALL(v61, 10)(v61) /* likely */);
            v63 = (void *)local_190;
            *(uint64_u *)local_158 = v62;
            *(uint64_u *)&local_158[8] = sub_140501ff0(v58, &g_1422bd380, VCALL(v63, 10)(v63) /* likely */);
        }
    }
    local_168 = sub_140501ff0(v58, &g_1422bca80, VCALL(v57, 10)(v57) /* likely */);
    v64 = sub_140501ff0(v58, &g_1422bce80, VCALL(v57, 10)(v57) /* likely */);
    v65 = a3->f0xe8_8 & 1;
    local_160 = v64;
    if (v65 == 0 || a3->f0x100_64 == 0) {
        v66 = 0;
    } else {
        v66 = a3->f0x108_16;
    }
    sub_1404b0860(&local_198, a1, sub_1404aea30(&local_198, &local_218, v66));
    if ((int32_t)a3->f0xd0_32 < 1) {
        return 1;
    }
    v67 = 0;
    for (;;) {
        sub_1404bbdd0(&local_198, a1, v2, a3, v67, a4, local_20c) /* likely */;
        class_141b90da8__vf0((struct class_141b90da8 *)&local_198, a3, v67);
        v68 = v67 + 1;
        if (v68 >= (int32_t)a3->f0xd0_32) {
            return 1;
        }
        v67 = v68;
    }
}
