/* sub_1401309a0 @ 0x1401309a0
 * 2754 bytes, 90 blocks, 561 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140131470, unwind sub_140131560, unwind sub_140131660, unwind sub_1401318e0, unwind sub_140131910, unwind sub_140131940, unwind sub_140131970, unwind sub_140131a60 (+11)
 * calls:
 *   0x1401309d1 class_141fff7e0::class_141fff7e0
 *   0x1401309da class_141fff7e0::class_141fff7e0
 *   0x1401309e3 class_141fff7e0::class_141fff7e0
 *   0x140130a25 (indirect)
 *   0x140130a71 (indirect)
 *   0x140130a8a sub_1400f0c60
 *   0x140130aa0 sub_1400b4790
 *   0x140130ab7 sub_1400bd710
 *   0x140130ac4 sub_1400a1ae0
 *   0x140130ba1 free (import)
 *   0x140130c71 free (import)
 *   0x140130cbb (indirect)
 *   0x140130cff (indirect)
 *   0x140130d54 (indirect)
 *   0x140130d68 (indirect)
 *   0x140130d75 sub_140134ee0
 *   0x140130d8d (indirect)
 *   0x140130daa sub_140121e30
 *   0x140130db7 sub_1400a1ae0
 *   0x140130dc7 sub_1400a1ae0
 *   0x140130dd7 sub_1400a1ae0
 *   0x140130eb1 free (import)
 *   0x140130f81 free (import)
 *   0x140131051 free (import)
 *   0x140131065 (indirect)
 *   0x140131070 sub_1400a1ae0
 *   0x140131151 free (import)
 *   0x140131221 free (import)
 *   0x1401312f1 free (import)
 *   0x140131310 sub_14170a484
 *   0x140131332 sub_140085710
 *   0x140131344 sub_14170a418
 *   0x140131355 sub_14170a484
 *   0x140131377 sub_140085710
 *   0x140131389 sub_14170a418
 *   0x14013139a sub_14170a484
 *   0x1401313bc sub_140085710
 *   0x1401313ce sub_14170a418
 *   0x1401313df sub_14170a484
 *   0x140131401 sub_140085710
 *   0x140131413 sub_14170a418
 *   0x140131424 sub_14170a484
 *   0x140131446 sub_140085710
 *   0x140131458 sub_14170a418
 * structure: 55 ifs, 0 switches, 16 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffecde "KeySize"
 *   0x141fffdb9 "eInfoTypeUtil::TypeName(void) [t = int]"
 *   0x1420004b9 "eInfoTypeUtil::TypeName(void) [t = CryptoPP::Integer]"
 *   0x14200260a "Modulus"
 *   0x142002612 "SubgroupGenerator"
 *   0x142002624 "SubgroupOrder"
 *   0x142006c4b "ModulusSize"
 *   0x142006c75 "SubgroupOrderSize"
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x1424fb268 g_1424fb268 write|arg 8
 *   0x1424fb270 g_1424fb270 write 4
 *   0x14251dee0 g_14251dee0 read|arg 4
 *   0x14251df18 g_14251df18 write|arg 8
 *   0x14251df20 g_14251df20 write 4
 *   0x14251df28 g_14251df28 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void sub_1401309a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14012f980_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1401309a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401309a0_0) == 20, "");

struct s_1401309a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401309a0_32) == 96, "");

struct s_1401309a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401309a0_33) == 100, "");

struct s_1401309a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401309a0_34) == 100, "");

struct s_1401309a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401309a0_35) == 100, "");

struct s_1401309a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401309a0_36) == 100, "");

struct s_1401309a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401309a0_37) == 100, "");

// 0x1401309a0 sub_1401309a0 (2754 bytes)
// likely: that there is no result (heuristic)
void sub_1401309a0(struct s_1401309a0_0 *a1, uint64_t a2, void *a3)
{
    struct s_1401309a0_32 *gs_base; // = gs_base at entry
    void *v1, *v3, *v7, *v8, *v13, *v17, *v18, *v23, *v30, *v31, *v36, *v40, *v41, *v46, *v50, *v51, *v56,
        *v60, *v61, *v66, *v70, *v71, *v76, *v80, *v81, *v86;
    uint64_t v2, v4, v5, v6, v9, v10, v11, v12, v14, v15, v16, v19, v20, v21, v22, v27, v28, v29, v32,
        v33, v34, v35, v37, v38, v39, v42, v43, v44, v45, v47, v48, v49, v52, v53, v54, v55, v57, v58,
        v59, v62, v63, v64, v65, v67, v68, v69, v72, v73, v74, v75, v77, v78, v79, v82, v83, v84, v85;
    uint32_t v24, v25, v26;
    uint8_t local_1c8[48];
    uint64_t local_198;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_168;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_138;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_108[8];
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_d8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_78[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_44;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    class_141fff7e0__ctor((struct class_141fff7e0 *)&local_138);
    class_141fff7e0__ctor((struct class_141fff7e0 *)&local_198);
    class_141fff7e0__ctor((struct class_141fff7e0 *)&local_168);
    v1 = (void *)gs_base + 88;
    if (*(int32_u *)&g_14251df28 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251df28);
        if (*(uint32_u *)&g_14251df28 == -1) {
            *(ptr_u *)&g_14251df18 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::Integer]";
            *(uint32_u *)&g_14251df20 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251df28);
        }
    }
    v2 = VCALL(a3, 1)(a3, "Modulus", &g_14251df18, &local_138) /* likely */;
    v3 = (void *)a1 - 8;
    if ((uint8_t)v2 != 0) {
        if (*(int32_u *)&g_14251df28 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
            sub_14170a484(&g_14251df28);
            if (*(uint32_u *)&g_14251df28 == -1) {
                *(ptr_u *)&g_14251df18 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::Integer]";
                *(uint32_u *)&g_14251df20 = (uint32_t)sub_140085710();
                sub_14170a418(&g_14251df28);
            }
        }
        if ((uint8_t)VCALL(a3, 1)(a3, "SubgroupGenerator", &g_14251df18, &local_168) /* likely */ != 0) {
            sub_1400f0c60(v3, local_78, &local_138);
            sub_1400b4790(local_78, local_1c8, 2);
            sub_1400bd710(a3, local_108, "SubgroupOrder", local_1c8);
            sub_1400a1ae0(&local_198, local_108);
            *(ptr_u *)local_108 = (void *)&g_141fff7e0;
            v4 = local_f8;
            v5 = local_f0;
            v6 = v4 < v5 ? v4 : v5;
            v7 = (void *)local_e8;
            if (v6 != 0) {
                v8 = v7 + (v6 << 3);
                v9 = v6 & 7;
                if (v9 == 0) {
                    v10 = v6;
                } else {
                    v11 = 0;
                    do {
                        v8 = v8 - 8;
                        *(uint64_u *)v8 = 0;
                        v11 = v11 + 1;
                    } while (v9 != v11);
                    v10 = v6 - v11;
                }
                if (v6 - 1 >= 7) {
                    v12 = 0;
                    do {
                        v13 = v8 + (v12 << 3);
                        *(uint64_u *)(v13 - 8) = 0;
                        *(uint64_u *)(v13 - 16) = 0;
                        *(uint64_u *)(v13 - 24) = 0;
                        *(uint64_u *)(v13 - 32) = 0;
                        *(uint64_u *)(v13 - 40) = 0;
                        *(uint64_u *)(v13 - 48) = 0;
                        *(uint64_u *)(v13 - 56) = 0;
                        *(uint64_u *)(v13 - 64) = 0;
                        v12 = v12 - 8;
                    } while (-v10 != v12);
                }
            }
            free(v7) /* likely */;
            *(ptr_u *)local_78 = (void *)&g_141fff7e0;
            v14 = local_68;
            v15 = local_60;
            v16 = v14 < v15 ? v14 : v15;
            v17 = (void *)local_58;
            if (v16 != 0) {
                v18 = v17 + (v16 << 3);
                v19 = v16 & 7;
                if (v19 == 0) {
                    v20 = v16;
                } else {
                    v21 = 0;
                    do {
                        v18 = v18 - 8;
                        *(uint64_u *)v18 = 0;
                        v21 = v21 + 1;
                    } while (v19 != v21);
                    v20 = v16 - v21;
                }
                if (v16 - 1 >= 7) {
                    v22 = 0;
                    do {
                        v23 = v18 + (v22 << 3);
                        *(uint64_u *)(v23 - 8) = 0;
                        *(uint64_u *)(v23 - 16) = 0;
                        *(uint64_u *)(v23 - 24) = 0;
                        *(uint64_u *)(v23 - 32) = 0;
                        *(uint64_u *)(v23 - 40) = 0;
                        *(uint64_u *)(v23 - 48) = 0;
                        *(uint64_u *)(v23 - 56) = 0;
                        *(uint64_u *)(v23 - 64) = 0;
                        v22 = v22 - 8;
                    } while (-v20 != v22);
                }
            }
            free(v17) /* likely */;
            goto L_b55;
        }
    }
    if (*(int32_u *)&g_14251dee0 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251dee0);
        if (*(uint32_u *)&g_14251dee0 == -1) {
            *(ptr_u *)&g_1424fb268 = "eInfoTypeUtil::TypeName(void) [t = int]";
            *(uint32_u *)&g_1424fb270 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251dee0);
        }
    }
    if ((uint8_t)VCALL(a3, 1)(a3, "ModulusSize", &g_1424fb268, local_78) /* likely */ == 0) {
        if (*(int32_u *)&g_14251dee0 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
            sub_14170a484(&g_14251dee0);
            if (*(uint32_u *)&g_14251dee0 == -1) {
                *(ptr_u *)&g_1424fb268 = "eInfoTypeUtil::TypeName(void) [t = int]";
                *(uint32_u *)&g_1424fb270 = (uint32_t)sub_140085710();
                sub_14170a418(&g_14251dee0);
            }
        }
        if ((uint8_t)VCALL(a3, 1)(a3, "KeySize", &g_1424fb268, local_108) /* likely */ == 0) {
            v24 = 2048;
        } else {
            v24 = *(uint32_u *)local_108;
        }
        *(uint32_u *)local_78 = v24;
    }
    if (*(int32_u *)&g_14251dee0 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251dee0);
        if (*(uint32_u *)&g_14251dee0 == -1) {
            *(ptr_u *)&g_1424fb268 = "eInfoTypeUtil::TypeName(void) [t = int]";
            *(uint32_u *)&g_1424fb270 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251dee0);
        }
    }
    if ((uint8_t)VCALL(a3, 1)(a3, "SubgroupOrderSize", &g_1424fb268, &local_44) /* likely */ == 0) {
        local_44 = (uint32_t)VCALL(v3, 7)(v3, *(uint32_u *)local_78) /* likely */;
    }
    sub_140134ee0(local_108);
    v25 = local_44;
    v26 = *(uint32_u *)local_78;
    sub_140121e30(local_108, (uint32_t)(((uint64_t)((uint32_t)VCALL(v3, 6)(v3) /* likely */ == 1) << 1) - 1), a2, v26, v25);
    sub_1400a1ae0(&local_138, local_108);
    sub_1400a1ae0(&local_198, &local_d8);
    sub_1400a1ae0(&local_168, &local_a8);
    local_a8 = (uint64_t)&g_141fff7e0;
    v27 = local_98;
    v28 = local_90;
    v29 = v27 < v28 ? v27 : v28;
    v30 = (void *)local_88;
    if (v29 != 0) {
        v31 = v30 + (v29 << 3);
        v32 = v29 & 7;
        if (v32 == 0) {
            v33 = v29;
        } else {
            v34 = 0;
            do {
                v31 = v31 - 8;
                *(uint64_u *)v31 = 0;
                v34 = v34 + 1;
            } while (v32 != v34);
            v33 = v29 - v34;
        }
        if (v29 - 1 >= 7) {
            v35 = 0;
            do {
                v36 = v31 + (v35 << 3);
                *(uint64_u *)(v36 - 8) = 0;
                *(uint64_u *)(v36 - 16) = 0;
                *(uint64_u *)(v36 - 24) = 0;
                *(uint64_u *)(v36 - 32) = 0;
                *(uint64_u *)(v36 - 40) = 0;
                *(uint64_u *)(v36 - 48) = 0;
                *(uint64_u *)(v36 - 56) = 0;
                *(uint64_u *)(v36 - 64) = 0;
                v35 = v35 - 8;
            } while (-v33 != v35);
        }
    }
    free(v30) /* likely */;
    local_d8 = (uint64_t)&g_141fff7e0;
    v37 = local_c8;
    v38 = local_c0;
    v39 = v37 < v38 ? v37 : v38;
    v40 = (void *)local_b8;
    if (v39 != 0) {
        v41 = v40 + (v39 << 3);
        v42 = v39 & 7;
        if (v42 == 0) {
            v43 = v39;
        } else {
            v44 = 0;
            do {
                v41 = v41 - 8;
                *(uint64_u *)v41 = 0;
                v44 = v44 + 1;
            } while (v42 != v44);
            v43 = v39 - v44;
        }
        if (v39 - 1 >= 7) {
            v45 = 0;
            do {
                v46 = v41 + (v45 << 3);
                *(uint64_u *)(v46 - 8) = 0;
                *(uint64_u *)(v46 - 16) = 0;
                *(uint64_u *)(v46 - 24) = 0;
                *(uint64_u *)(v46 - 32) = 0;
                *(uint64_u *)(v46 - 40) = 0;
                *(uint64_u *)(v46 - 48) = 0;
                *(uint64_u *)(v46 - 56) = 0;
                *(uint64_u *)(v46 - 64) = 0;
                v45 = v45 - 8;
            } while (-v43 != v45);
        }
    }
    free(v40) /* likely */;
    *(ptr_u *)local_108 = (void *)&g_141fff7e0;
    v47 = local_f8;
    v48 = local_f0;
    v49 = v47 < v48 ? v47 : v48;
    v50 = (void *)local_e8;
    if (v49 != 0) {
        v51 = v50 + (v49 << 3);
        v52 = v49 & 7;
        if (v52 == 0) {
            v53 = v49;
        } else {
            v54 = 0;
            do {
                v51 = v51 - 8;
                *(uint64_u *)v51 = 0;
                v54 = v54 + 1;
            } while (v52 != v54);
            v53 = v49 - v54;
        }
        if (v49 - 1 >= 7) {
            v55 = 0;
            do {
                v56 = v51 + (v55 << 3);
                *(uint64_u *)(v56 - 8) = 0;
                *(uint64_u *)(v56 - 16) = 0;
                *(uint64_u *)(v56 - 24) = 0;
                *(uint64_u *)(v56 - 32) = 0;
                *(uint64_u *)(v56 - 40) = 0;
                *(uint64_u *)(v56 - 48) = 0;
                *(uint64_u *)(v56 - 56) = 0;
                *(uint64_u *)(v56 - 64) = 0;
                v55 = v55 - 8;
            } while (-v53 != v55);
        }
    }
    free(v50) /* likely */;
L_b55:
    VCALL(v3, 5)(v3, &local_138, &local_168) /* likely */;
    sub_1400a1ae0((void *)a1 + 24, &local_198);
    a1->f0x10_32 = 0;
    local_168 = (uint64_t)&g_141fff7e0;
    v57 = local_158;
    v58 = local_150;
    v59 = v57 < v58 ? v57 : v58;
    v60 = (void *)local_148;
    if (v59 != 0) {
        v61 = v60 + (v59 << 3);
        v62 = v59 & 7;
        if (v62 == 0) {
            v63 = v59;
        } else {
            v64 = 0;
            do {
                v61 = v61 - 8;
                *(uint64_u *)v61 = 0;
                v64 = v64 + 1;
            } while (v62 != v64);
            v63 = v59 - v64;
        }
        if (v59 - 1 >= 7) {
            v65 = 0;
            do {
                v66 = v61 + (v65 << 3);
                *(uint64_u *)(v66 - 8) = 0;
                *(uint64_u *)(v66 - 16) = 0;
                *(uint64_u *)(v66 - 24) = 0;
                *(uint64_u *)(v66 - 32) = 0;
                *(uint64_u *)(v66 - 40) = 0;
                *(uint64_u *)(v66 - 48) = 0;
                *(uint64_u *)(v66 - 56) = 0;
                *(uint64_u *)(v66 - 64) = 0;
                v65 = v65 - 8;
            } while (-v63 != v65);
        }
    }
    free(v60) /* likely */;
    local_198 = (uint64_t)&g_141fff7e0;
    v67 = local_188;
    v68 = local_180;
    v69 = v67 < v68 ? v67 : v68;
    v70 = (void *)local_178;
    if (v69 != 0) {
        v71 = v70 + (v69 << 3);
        v72 = v69 & 7;
        if (v72 == 0) {
            v73 = v69;
        } else {
            v74 = 0;
            do {
                v71 = v71 - 8;
                *(uint64_u *)v71 = 0;
                v74 = v74 + 1;
            } while (v72 != v74);
            v73 = v69 - v74;
        }
        if (v69 - 1 >= 7) {
            v75 = 0;
            do {
                v76 = v71 + (v75 << 3);
                *(uint64_u *)(v76 - 8) = 0;
                *(uint64_u *)(v76 - 16) = 0;
                *(uint64_u *)(v76 - 24) = 0;
                *(uint64_u *)(v76 - 32) = 0;
                *(uint64_u *)(v76 - 40) = 0;
                *(uint64_u *)(v76 - 48) = 0;
                *(uint64_u *)(v76 - 56) = 0;
                *(uint64_u *)(v76 - 64) = 0;
                v75 = v75 - 8;
            } while (-v73 != v75);
        }
    }
    free(v70) /* likely */;
    local_138 = (uint64_t)&g_141fff7e0;
    v77 = local_128;
    v78 = local_120;
    v79 = v77 < v78 ? v77 : v78;
    v80 = (void *)local_118;
    if (v79 == 0) {
        free(v80) /* likely */;
        return;
    }
    v81 = v80 + (v79 << 3);
    v82 = v79 & 7;
    if (v82 == 0) {
        v83 = v79;
    } else {
        v84 = 0;
        do {
            v81 = v81 - 8;
            *(uint64_u *)v81 = 0;
            v84 = v84 + 1;
        } while (v82 != v84);
        v83 = v79 - v84;
    }
    if (v79 - 1 >= 7) {
        v85 = 0;
        do {
            v86 = v81 + (v85 << 3);
            *(uint64_u *)(v86 - 8) = 0;
            *(uint64_u *)(v86 - 16) = 0;
            *(uint64_u *)(v86 - 24) = 0;
            *(uint64_u *)(v86 - 32) = 0;
            *(uint64_u *)(v86 - 40) = 0;
            *(uint64_u *)(v86 - 48) = 0;
            *(uint64_u *)(v86 - 56) = 0;
            *(uint64_u *)(v86 - 64) = 0;
            v85 = v85 - 8;
        } while (-v83 != v85);
    }
    free(v80) /* likely */;
    return;
}
