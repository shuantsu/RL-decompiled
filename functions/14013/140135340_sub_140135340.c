/* sub_140135340 @ 0x140135340
 * 2419 bytes, 72 blocks, 496 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140135cc0, unwind sub_140135d50, unwind sub_140135df0, unwind sub_140135e90, unwind sub_140135f30, unwind sub_140135fd0, unwind sub_140136070, unwind sub_140136110 (+8)
 * calls:
 *   0x140135388 class_141fff7e0::class_141fff7e0
 *   0x1401353ca (indirect)
 *   0x1401353d9 class_141fff7e0::class_141fff7e0
 *   0x14013541b (indirect)
 *   0x140135449 (indirect)
 *   0x140135521 free (import)
 *   0x1401355f1 free (import)
 *   0x140135614 sub_14170a484
 *   0x140135636 sub_140085710
 *   0x140135648 sub_14170a418
 *   0x140135659 sub_14170a484
 *   0x14013567b sub_140085710
 *   0x14013568d sub_14170a418
 *   0x1401356bf sub_14170a484
 *   0x1401356dd sub_140085710
 *   0x1401356ef sub_14170a418
 *   0x14013571c strlen (import)
 *   0x14013573b sub_14008fb20
 *   0x14013576d sub_14170a484
 *   0x14013578b sub_140085710
 *   0x14013579d sub_14170a418
 *   0x1401357ca strlen (import)
 *   0x1401357e9 sub_14008fb20
 *   0x140135807 memmove (import)
 *   0x14013584a sub_14008e710
 *   0x1401358d5 strlen (import)
 *   0x140135905 sub_14008e710
 *   0x140135955 memmove (import)
 *   0x1401359b6 sub_14008e710
 *   0x140135a2b class_141c3bf80::class_141c3bf80 (2)
 *   0x140135a46 _CxxThrowException (import)
 *   0x140135a64 memmove (import)
 *   0x140135aa7 sub_14008e710
 *   0x140135b32 strlen (import)
 *   0x140135b62 sub_14008e710
 *   0x140135bb2 memmove (import)
 *   0x140135c13 sub_14008e710
 *   0x140135c91 class_141c3bf80::class_141c3bf80 (2)
 *   0x140135cac _CxxThrowException (import)
 * structure: 35 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x1420004b9 "eInfoTypeUtil::TypeName(void) [t = CryptoPP::Integer]"
 *   0x142002756 "eInfoTypeUtil::TypeName(void) [t = CryptoPP::DL_GroupParamet..."
 *   0x1420061b8 ": Missing required parameter '"
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x1420003c8 g_1420003c8 arg
 *   0x14229ca10 g_14229ca10 arg
 *   0x14251df18 g_14251df18 write|arg 8
 *   0x14251df20 g_14251df20 write 4
 *   0x14251df28 g_14251df28 read|arg 4
 *   0x14251edd8 g_14251edd8 read|write 8
 *   0x14251ede0 g_14251ede0 write 4
 *   0x14251ede8 g_14251ede8 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax sub_140135340(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140135340_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140135340_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140135340_35 * */
    uint64_t f0x8_64; /* pointer */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140135340_0) == 17, "");

struct s_140135340_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140135340_3) == 16, "");

struct s_140135340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140135340_32) == 96, "");

struct s_140135340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140135340_33) == 100, "");

struct s_140135340_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140135340_34) == 100, "");

struct s_140135340_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140135340_35) == 24, "");

struct s_140135340_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140135340_36) == 100, "");

struct s_140135340_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140135340_37) == 100, "");

// 0x140135340 sub_140135340 (2419 bytes)
// likely: the result (heuristic)
struct s_140135340_0 *sub_140135340(struct s_140135340_0 *a1, uint64_t a2, uint64_t a3, struct s_140135340_3 *a4)
{
    struct s_140135340_32 *gs_base; // = gs_base at entry
    uint64_t v1, v2, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v29, v30, v34, v35, v36, v39, v40, v41, v42, v44, v45, v46, v49, v50, v51,
        v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v64, v65, v66, v67, v68, v69, v70, v71, v73,
        v74, v75, v76, v77, v78;
    int32_t v3;
    void *v4, *v5, *v32, *v37, *v38, *v43, *v47, *v48, *v53;
    uint128_t v15, v24, v31, v63, v72, v79;
    struct s_140135340_35 *v33;
    uint64_t local_1a8;
    uint64_t local_168;
    uint8_t local_158[48];
    uint64_t local_128;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint64_t local_d8;
    uint8_t local_c8[8];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    if (a1->f0x10_8 != 0) {
        return a1;
    }
    v1 = a4->f0x0_64;
    v2 = (int32_t)a4->f0x8_32;
    v3 = a4->f0xc_32;
    class_141fff7e0__ctor((struct class_141fff7e0 *)&local_128);
    v4 = (void *)a1->f0x8_64;
    v5 = (void *)gs_base + 88;
    if (*(int32_u *)&g_14251df28 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v5 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251df28);
        if (*(uint32_u *)&g_14251df28 == -1) {
            *(ptr_u *)&g_14251df18 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::Integer]";
            *(uint32_u *)&g_14251df20 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251df28);
        }
    }
    if ((uint8_t)VCALL(v4, 1)(v4, a2, &g_14251df18, &local_128) /* likely */ == 0) {
        if (*(int32_u *)&g_14251ede8 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v5 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
            sub_14170a484(&g_14251ede8);
            if (*(uint32_u *)&g_14251ede8 == -1) {
                *(ptr_u *)&g_14251edd8 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::DL_GroupParameters_IntegerBased]";
                *(uint32_u *)&g_14251ede0 = (uint32_t)sub_140085710();
                sub_14170a418(&g_14251ede8);
            }
        }
        v6 = *(uint64_u *)&g_14251edd8;
        *(uint64_u *)local_58 = 0;
        *(uint64_u *)&local_58[8] = 15;
        *(uint8_t *)local_68 = 0;
        v7 = strlen(v6) /* likely */;
        if (v7 < 16) {
            *(uint64_u *)local_58 = v7;
            memmove(local_68, v6, v7) /* likely */;
            *(uint8_t *)(local_158 + v7 + 240) = 0;
        } else {
            sub_14008fb20(local_68, v7, __noarg, v6) /* likely */;
        }
        v8 = *(uint64_u *)local_58;
        v9 = *(uint64_u *)&local_58[8];
        if (v9 - v8 > 29) {
            *(uint64_u *)local_58 = v8 + 30;
            if (v9 < 16) {
                v10 = (uint64_t)local_68;
            } else {
                v10 = *(uint64_u *)local_68;
            }
            v11 = v10 + v8;
            *(uint64_u *)(v11 + 14) = 0x7261702064657269;
            *(uint64_u *)((void *)(v11 + 14) + 8) = 0x2720726574656d61;
            *(uint64_u *)v11 = 0x6e697373694d203a;
            *(uint64_u *)((void *)v11 + 8) = 0x7269757165722067;
            *(uint8_t *)(v11 + 30) = 0;
            v12 = (uint64_t)local_68;
            v13 = (uint64_t)local_58;
            v14 = (uint64_t)&local_58[8];
        } else {
            v12 = sub_14008e710(local_68, 30, __noarg, ": Missing required parameter '", 30);
            v13 = v12 + 16;
            v14 = v12 + 24;
        }
        v15 = *(uint128_u *)v12;
        *(uint128_u *)local_78 = *(uint128_u *)(v12 + 16);
        *(uint128_u *)local_88 = v15;
        *(uint64_u *)v13 = 0;
        *(uint64_u *)v14 = 15;
        *(uint8_t *)v12 = 0;
        v16 = strlen(a2, v13) /* likely */;
        v17 = *(uint64_u *)local_78;
        v18 = *(uint64_u *)&local_78[8];
        if (v18 - v17 >= v16) {
            v19 = v16 + v17;
            *(uint64_u *)local_78 = v19;
            if (v18 < 16) {
                v20 = (uint64_t)local_88;
            } else {
                v20 = *(uint64_u *)local_88;
            }
            memmove(v17 + v20, a2, v16) /* likely */;
            *(uint8_t *)(v20 + v19) = 0;
            v21 = (uint64_t)local_88;
            v22 = (uint64_t)local_78;
            v23 = (uint64_t)&local_78[8];
        } else {
            v21 = sub_14008e710(local_88, v16, __noarg, a2, v16);
            v22 = v21 + 16;
            v23 = v21 + 24;
        }
        v24 = *(uint128_u *)v21;
        *(uint128_u *)local_98 = *(uint128_u *)(v21 + 16);
        *(uint128_u *)local_a8 = v24;
        *(uint64_u *)v22 = 0;
        *(uint64_u *)v23 = 15;
        *(uint8_t *)v21 = 0;
        v25 = *(uint64_u *)local_98;
        v26 = *(uint64_u *)&local_98[8];
        if (v26 != v25) {
            *(uint64_u *)local_98 = v25 + 1;
            if (v26 < 16) {
                v27 = (uint64_t)local_a8;
            } else {
                v27 = *(uint64_u *)local_a8;
            }
            *(uint16_u *)(v27 + v25) = 39;
            v28 = (uint64_t)local_a8;
            v29 = (uint64_t)local_98;
            v30 = (uint64_t)&local_98[8];
        } else {
            v28 = sub_14008e710(local_a8, 1, __noarg, &g_1420003c8, 1);
            v29 = v28 + 16;
            v30 = v28 + 24;
        }
        v31 = *(uint128_u *)v28;
        *(uint128_u *)local_e8 = *(uint128_u *)(v28 + 16);
        *(uint128_u *)local_f8 = v31;
        *(uint64_u *)v29 = 0;
        *(uint64_u *)v30 = 15;
        *(uint8_t *)v28 = 0;
        class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_1a8, 1, local_f8);
        local_1a8 = (uint64_t)&g_141c3bf80;
        _CxxThrowException(&local_1a8, &g_14229ca10) /* likely */;
    } else {
        class_141fff7e0__ctor((struct class_141fff7e0 *)local_f8);
        v32 = (void *)a1->f0x8_64;
        if (*(int32_u *)&g_14251df28 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v5 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
            sub_14170a484(&g_14251df28);
            if (*(uint32_u *)&g_14251df28 == -1) {
                *(ptr_u *)&g_14251df18 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::Integer]";
                *(uint32_u *)&g_14251df20 = (uint32_t)sub_140085710();
                sub_14170a418(&g_14251df28);
            }
        }
        if ((uint8_t)VCALL(v32, 1)(v32, a3, &g_14251df18, local_f8) /* likely */ != 0) {
            v33 = (struct s_140135340_35 *)a1->f0x0_64;
            ((fn_t)v1)((void *)v33 + *(int32_u *)(v33->f0x10_64 + ((int64_t)(v3 >> 2) << 2)) + 16 + v2, &local_128, local_f8) /* likely */;
            *(ptr_u *)local_f8 = (void *)&g_141fff7e0;
            v34 = *(uint64_u *)local_e8;
            v35 = *(uint64_u *)&local_e8[8];
            v36 = v34 < v35 ? v34 : v35;
            v37 = (void *)local_d8;
            if (v36 != 0) {
                v38 = v37 + (v36 << 3);
                v39 = v36 & 7;
                if (v39 == 0) {
                    v40 = v36;
                } else {
                    v41 = 0;
                    do {
                        v38 = v38 - 8;
                        *(uint64_u *)v38 = 0;
                        v41 = v41 + 1;
                    } while (v39 != v41);
                    v40 = v36 - v41;
                }
                if (v36 - 1 >= 7) {
                    v42 = 0;
                    do {
                        v43 = v38 + (v42 << 3);
                        *(uint64_u *)(v43 - 8) = 0;
                        *(uint64_u *)(v43 - 16) = 0;
                        *(uint64_u *)(v43 - 24) = 0;
                        *(uint64_u *)(v43 - 32) = 0;
                        *(uint64_u *)(v43 - 40) = 0;
                        *(uint64_u *)(v43 - 48) = 0;
                        *(uint64_u *)(v43 - 56) = 0;
                        *(uint64_u *)(v43 - 64) = 0;
                        v42 = v42 - 8;
                    } while (-v40 != v42);
                }
            }
            free(v37) /* likely */;
            local_128 = (uint64_t)&g_141fff7e0;
            v44 = local_118;
            v45 = local_110;
            v46 = v44 < v45 ? v44 : v45;
            v47 = (void *)local_108;
            if (v46 == 0) {
                free(v47) /* likely */;
                return a1;
            }
            v48 = v47 + (v46 << 3);
            v49 = v46 & 7;
            if (v49 == 0) {
                v50 = v46;
            } else {
                v51 = 0;
                do {
                    v48 = v48 - 8;
                    *(uint64_u *)v48 = 0;
                    v51 = v51 + 1;
                } while (v49 != v51);
                v50 = v46 - v51;
            }
            if (v46 - 1 >= 7) {
                v52 = 0;
                do {
                    v53 = v48 + (v52 << 3);
                    *(uint64_u *)(v53 - 8) = 0;
                    *(uint64_u *)(v53 - 16) = 0;
                    *(uint64_u *)(v53 - 24) = 0;
                    *(uint64_u *)(v53 - 32) = 0;
                    *(uint64_u *)(v53 - 40) = 0;
                    *(uint64_u *)(v53 - 48) = 0;
                    *(uint64_u *)(v53 - 56) = 0;
                    *(uint64_u *)(v53 - 64) = 0;
                    v52 = v52 - 8;
                } while (-v50 != v52);
            }
            free(v47) /* likely */;
            return a1;
        }
        if (*(int32_u *)&g_14251ede8 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v5 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
            sub_14170a484(&g_14251ede8);
            if (*(uint32_u *)&g_14251ede8 == -1) {
                *(ptr_u *)&g_14251edd8 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::DL_GroupParameters_IntegerBased]";
                *(uint32_u *)&g_14251ede0 = (uint32_t)sub_140085710();
                sub_14170a418(&g_14251ede8);
            }
        }
        v54 = *(uint64_u *)&g_14251edd8;
        *(uint64_u *)local_b8 = 0;
        *(uint64_u *)&local_b8[8] = 15;
        *(uint8_t *)local_c8 = 0;
        v55 = strlen(v54) /* likely */;
        if (v55 < 16) {
            *(uint64_u *)local_b8 = v55;
            memmove(local_c8, v54, v55) /* likely */;
            *(uint8_t *)(local_158 + v55 + 144) = 0;
        } else {
            sub_14008fb20(local_c8, v55, __noarg, v54) /* likely */;
        }
        v56 = *(uint64_u *)local_b8;
        v57 = *(uint64_u *)&local_b8[8];
        if (v57 - v56 > 29) {
            *(uint64_u *)local_b8 = v56 + 30;
            if (v57 < 16) {
                v58 = (uint64_t)local_c8;
            } else {
                v58 = *(uint64_u *)local_c8;
            }
            v59 = v58 + v56;
            *(uint64_u *)(v59 + 14) = 0x7261702064657269;
            *(uint64_u *)((void *)(v59 + 14) + 8) = 0x2720726574656d61;
            *(uint64_u *)v59 = 0x6e697373694d203a;
            *(uint64_u *)((void *)v59 + 8) = 0x7269757165722067;
            *(uint8_t *)(v59 + 30) = 0;
            v60 = (uint64_t)local_c8;
            v61 = (uint64_t)local_b8;
            v62 = (uint64_t)&local_b8[8];
        } else {
            v60 = sub_14008e710(local_c8, 30, __noarg, ": Missing required parameter '", 30);
            v61 = v60 + 16;
            v62 = v60 + 24;
        }
        v63 = *(uint128_u *)v60;
        *(uint128_u *)local_58 = *(uint128_u *)(v60 + 16);
        *(uint128_u *)local_68 = v63;
        *(uint64_u *)v61 = 0;
        *(uint64_u *)v62 = 15;
        *(uint8_t *)v60 = 0;
        v64 = strlen(a3, v61) /* likely */;
        v65 = *(uint64_u *)local_58;
        v66 = *(uint64_u *)&local_58[8];
        if (v66 - v65 >= v64) {
            v67 = v64 + v65;
            *(uint64_u *)local_58 = v67;
            if (v66 < 16) {
                v68 = (uint64_t)local_68;
            } else {
                v68 = *(uint64_u *)local_68;
            }
            memmove(v65 + v68, a3, v64) /* likely */;
            *(uint8_t *)(v68 + v67) = 0;
            v69 = (uint64_t)local_68;
            v70 = (uint64_t)local_58;
            v71 = (uint64_t)&local_58[8];
        } else {
            v69 = sub_14008e710(local_68, v64, __noarg, a3, v64);
            v70 = v69 + 16;
            v71 = v69 + 24;
        }
        v72 = *(uint128_u *)v69;
        *(uint128_u *)local_78 = *(uint128_u *)(v69 + 16);
        *(uint128_u *)local_88 = v72;
        *(uint64_u *)v70 = 0;
        *(uint64_u *)v71 = 15;
        *(uint8_t *)v69 = 0;
        v73 = *(uint64_u *)local_78;
        v74 = *(uint64_u *)&local_78[8];
        if (v74 != v73) {
            *(uint64_u *)local_78 = v73 + 1;
            if (v74 < 16) {
                v75 = (uint64_t)local_88;
            } else {
                v75 = *(uint64_u *)local_88;
            }
            *(uint16_u *)(v75 + v73) = 39;
            v76 = (uint64_t)local_88;
            v77 = (uint64_t)local_78;
            v78 = (uint64_t)&local_78[8];
        } else {
            v76 = sub_14008e710(local_88, 1, __noarg, &g_1420003c8, 1);
            v77 = v76 + 16;
            v78 = v76 + 24;
        }
        v79 = *(uint128_u *)v76;
        *(uint128_u *)local_98 = *(uint128_u *)(v76 + 16);
        *(uint128_u *)local_a8 = v79;
        *(uint64_u *)v77 = 0;
        *(uint64_u *)v78 = 15;
        *(uint8_t *)v76 = 0;
        class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_168, 1, local_a8);
        local_168 = (uint64_t)&g_141c3bf80;
        _CxxThrowException(&local_168, &g_14229ca10) /* likely */;
    }
    __trap("ud");
}
