/* sub_14012f980 @ 0x14012f980
 * 2117 bytes, 67 blocks, 425 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1401301d0, unwind sub_1401302d0, unwind sub_1401303d0, unwind sub_140130460, unwind sub_1401304b0, unwind sub_1401304e0, unwind sub_140130510, unwind sub_140130540 (+9)
 * calls:
 *   0x14012f9b1 class_141fff7e0::class_141fff7e0
 *   0x14012f9ba class_141fff7e0::class_141fff7e0
 *   0x14012f9c3 class_141fff7e0::class_141fff7e0
 *   0x14012fa05 (indirect)
 *   0x14012fa4d (indirect)
 *   0x14012fa6a sub_1400f0c60
 *   0x14012fa80 sub_1400b4790
 *   0x14012fa9a sub_1400bd710
 *   0x14012faaa sub_1400a1ae0
 *   0x14012fb81 free (import)
 *   0x14012fc51 free (import)
 *   0x14012fc65 (indirect)
 *   0x14012fc70 sub_1400a1ae0
 *   0x14012fccc (indirect)
 *   0x14012fd13 (indirect)
 *   0x14012fd72 sub_14008c900
 *   0x14012fda0 sub_1401309a0
 *   0x14012fdc7 (indirect)
 *   0x14012fe91 free (import)
 *   0x14012ff61 free (import)
 *   0x140130031 free (import)
 *   0x140130050 sub_14170a484
 *   0x140130072 sub_140085710
 *   0x140130084 sub_14170a418
 *   0x140130095 sub_14170a484
 *   0x1401300b7 sub_140085710
 *   0x1401300c9 sub_14170a418
 *   0x1401300da sub_14170a484
 *   0x1401300fc sub_140085710
 *   0x14013010e sub_14170a418
 *   0x14013011f sub_14170a484
 *   0x140130141 sub_140085710
 *   0x140130153 sub_14170a418
 *   0x14013018e sub_14008fb20
 *   0x1401301a3 class_141c3bf80::class_141c3bf80 (2)
 *   0x1401301be _CxxThrowException (import)
 * structure: 40 ifs, 0 switches, 10 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffecde "KeySize"
 *   0x141fffdb9 "eInfoTypeUtil::TypeName(void) [t = int]"
 *   0x1420004b9 "eInfoTypeUtil::TypeName(void) [t = CryptoPP::Integer]"
 *   0x14200260a "Modulus"
 *   0x142002612 "SubgroupGenerator"
 *   0x142002624 "SubgroupOrder"
 *   0x142006c4b "ModulusSize"
 *   0x142006c57 "DSA: not a valid prime length"
 *   0x142006c75 "SubgroupOrderSize"
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x141ffeec8 g_141ffeec8 stored
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x142001850 g_142001850 stored
 *   0x14229ca10 g_14229ca10 arg
 *   0x1424fb268 g_1424fb268 write|arg 8
 *   0x1424fb270 g_1424fb270 write 4
 *   0x14251dee0 g_14251dee0 read|arg 4
 *   0x14251df18 g_14251df18 write|arg 8
 *   0x14251df20 g_14251df20 write 4
 *   0x14251df28 g_14251df28 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void sub_14012f980(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14012f980_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14012f980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012f980_0) == 20, "");

struct s_14012f980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012f980_32) == 96, "");

struct s_14012f980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012f980_33) == 100, "");

struct s_14012f980_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012f980_34) == 100, "");

struct s_14012f980_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012f980_35) == 100, "");

struct s_14012f980_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012f980_36) == 100, "");

// 0x14012f980 sub_14012f980 (2117 bytes)
// likely: that there is no result (heuristic)
void sub_14012f980(struct s_14012f980_0 *a1, uint64_t a2, void *a3)
{
    struct s_14012f980_32 *gs_base; // = gs_base at entry
    void *v1, *v2, *v6, *v7, *v12, *v16, *v17, *v22, *v24, *v28, *v29, *v34, *v38, *v39, *v44, *v48, *v49,
        *v54;
    uint64_t v3, v4, v5, v8, v9, v10, v11, v13, v14, v15, v18, v19, v20, v21, v25, v26, v27, v30, v31,
        v32, v33, v35, v36, v37, v40, v41, v42, v43, v45, v46, v47, v50, v51, v52, v53;
    uint32_t v23;
    uint8_t local_1a8[48];
    uint64_t local_178;
    uint64_t local_138;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_108;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_d8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[16];
    uint64_t local_58;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    class_141fff7e0__ctor((struct class_141fff7e0 *)&local_d8);
    class_141fff7e0__ctor((struct class_141fff7e0 *)&local_138);
    class_141fff7e0__ctor((struct class_141fff7e0 *)&local_108);
    v1 = (void *)gs_base + 88;
    if (*(int32_u *)&g_14251df28 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251df28);
        if (*(uint32_u *)&g_14251df28 == -1) {
            *(ptr_u *)&g_14251df18 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::Integer]";
            *(uint32_u *)&g_14251df20 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251df28);
        }
    }
    if ((uint8_t)VCALL(a3, 1)(a3, "Modulus", &g_14251df18, &local_d8) /* likely */ != 0) {
        if (*(int32_u *)&g_14251df28 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
            sub_14170a484(&g_14251df28);
            if (*(uint32_u *)&g_14251df28 == -1) {
                *(ptr_u *)&g_14251df18 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::Integer]";
                *(uint32_u *)&g_14251df20 = (uint32_t)sub_140085710();
                sub_14170a418(&g_14251df28);
            }
        }
        if ((uint8_t)VCALL(a3, 1)(a3, "SubgroupGenerator", &g_14251df18, &local_108) /* likely */ != 0) {
            v2 = (void *)a1 - 8;
            sub_1400f0c60(v2, &local_a8, &local_d8);
            sub_1400b4790(&local_a8, local_1a8, 2);
            sub_1400bd710(a3, local_78, "SubgroupOrder", local_1a8);
            sub_1400a1ae0(&local_138, local_78);
            *(ptr_u *)local_78 = (void *)&g_141fff7e0;
            v3 = *(uint64_u *)local_68;
            v4 = *(uint64_u *)&local_68[8];
            v5 = v3 < v4 ? v3 : v4;
            v6 = (void *)local_58;
            if (v5 != 0) {
                v7 = v6 + (v5 << 3);
                v8 = v5 & 7;
                if (v8 == 0) {
                    v9 = v5;
                } else {
                    v10 = 0;
                    do {
                        v7 = v7 - 8;
                        *(uint64_u *)v7 = 0;
                        v10 = v10 + 1;
                    } while (v8 != v10);
                    v9 = v5 - v10;
                }
                if (v5 - 1 >= 7) {
                    v11 = 0;
                    do {
                        v12 = v7 + (v11 << 3);
                        *(uint64_u *)(v12 - 8) = 0;
                        *(uint64_u *)(v12 - 16) = 0;
                        *(uint64_u *)(v12 - 24) = 0;
                        *(uint64_u *)(v12 - 32) = 0;
                        *(uint64_u *)(v12 - 40) = 0;
                        *(uint64_u *)(v12 - 48) = 0;
                        *(uint64_u *)(v12 - 56) = 0;
                        *(uint64_u *)(v12 - 64) = 0;
                        v11 = v11 - 8;
                    } while (-v9 != v11);
                }
            }
            free(v6) /* likely */;
            local_a8 = (uint64_t)&g_141fff7e0;
            v13 = local_98;
            v14 = local_90;
            v15 = v13 < v14 ? v13 : v14;
            v16 = (void *)local_88;
            if (v15 != 0) {
                v17 = v16 + (v15 << 3);
                v18 = v15 & 7;
                if (v18 == 0) {
                    v19 = v15;
                } else {
                    v20 = 0;
                    do {
                        v17 = v17 - 8;
                        *(uint64_u *)v17 = 0;
                        v20 = v20 + 1;
                    } while (v18 != v20);
                    v19 = v15 - v20;
                }
                if (v15 - 1 >= 7) {
                    v21 = 0;
                    do {
                        v22 = v17 + (v21 << 3);
                        *(uint64_u *)(v22 - 8) = 0;
                        *(uint64_u *)(v22 - 16) = 0;
                        *(uint64_u *)(v22 - 24) = 0;
                        *(uint64_u *)(v22 - 32) = 0;
                        *(uint64_u *)(v22 - 40) = 0;
                        *(uint64_u *)(v22 - 48) = 0;
                        *(uint64_u *)(v22 - 56) = 0;
                        *(uint64_u *)(v22 - 64) = 0;
                        v21 = v21 - 8;
                    } while (-v19 != v21);
                }
            }
            free(v16) /* likely */;
            VCALL(v2, 5)(v2, &local_d8, &local_108) /* likely */;
            sub_1400a1ae0((void *)a1 + 24, &local_138);
            a1->f0x10_32 = 0;
            goto L_b33;
        }
    }
    local_48 = 2048;
    if (*(int32_u *)&g_14251dee0 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251dee0);
        if (*(uint32_u *)&g_14251dee0 == -1) {
            *(ptr_u *)&g_1424fb268 = "eInfoTypeUtil::TypeName(void) [t = int]";
            *(uint32_u *)&g_1424fb270 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251dee0);
        }
    }
    if ((uint8_t)VCALL(a3, 1)(a3, "ModulusSize", &g_1424fb268, &local_48) /* likely */ == 0) {
        if (*(int32_u *)&g_14251dee0 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
            sub_14170a484(&g_14251dee0);
            if (*(uint32_u *)&g_14251dee0 == -1) {
                *(ptr_u *)&g_1424fb268 = "eInfoTypeUtil::TypeName(void) [t = int]";
                *(uint32_u *)&g_1424fb270 = (uint32_t)sub_140085710();
                sub_14170a418(&g_14251dee0);
            }
        }
        VCALL(a3, 1)(a3, "KeySize", &g_1424fb268, &local_48) /* likely */;
    }
    v23 = local_48;
    if (v23 == 3072) {
        local_44 = 256;
    } else if (v23 == 2048) {
        local_44 = 224;
    } else {
        if (v23 != 1024) {
            *(uint64_u *)local_68 = 0;
            *(uint64_u *)&local_68[8] = 15;
            *(uint8_t *)local_78 = 0;
            sub_14008fb20(local_78, 29, __noarg, "DSA: not a valid prime length") /* likely */;
            class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_178, 1, local_78);
            local_178 = (uint64_t)&g_141c3bf80;
            _CxxThrowException(&local_178, &g_14229ca10) /* likely */;
            __trap("ud");
        }
        local_44 = 160;
    }
    sub_14008c900(&local_a8, "SubgroupOrderSize", &local_44, 0);
    *(ptr_u *)local_78 = (void *)&g_142001850;
    local_70 = (uint64_t)a3;
    *(ptr_u *)local_68 = &local_a8;
    sub_1401309a0(a1, a2, local_78);
    local_a8 = (uint64_t)&g_141ffeec8;
    v24 = (void *)local_a0;
    if (v24 != NULL) {
        VCALL(v24, 0)(v24, 1) /* likely */;
    }
L_b33:
    local_108 = (uint64_t)&g_141fff7e0;
    v25 = local_f8;
    v26 = local_f0;
    v27 = v25 < v26 ? v25 : v26;
    v28 = (void *)local_e8;
    if (v27 != 0) {
        v29 = v28 + (v27 << 3);
        v30 = v27 & 7;
        if (v30 == 0) {
            v31 = v27;
        } else {
            v32 = 0;
            do {
                v29 = v29 - 8;
                *(uint64_u *)v29 = 0;
                v32 = v32 + 1;
            } while (v30 != v32);
            v31 = v27 - v32;
        }
        if (v27 - 1 >= 7) {
            v33 = 0;
            do {
                v34 = v29 + (v33 << 3);
                *(uint64_u *)(v34 - 8) = 0;
                *(uint64_u *)(v34 - 16) = 0;
                *(uint64_u *)(v34 - 24) = 0;
                *(uint64_u *)(v34 - 32) = 0;
                *(uint64_u *)(v34 - 40) = 0;
                *(uint64_u *)(v34 - 48) = 0;
                *(uint64_u *)(v34 - 56) = 0;
                *(uint64_u *)(v34 - 64) = 0;
                v33 = v33 - 8;
            } while (-v31 != v33);
        }
    }
    free(v28) /* likely */;
    local_138 = (uint64_t)&g_141fff7e0;
    v35 = local_128;
    v36 = local_120;
    v37 = v35 < v36 ? v35 : v36;
    v38 = (void *)local_118;
    if (v37 != 0) {
        v39 = v38 + (v37 << 3);
        v40 = v37 & 7;
        if (v40 == 0) {
            v41 = v37;
        } else {
            v42 = 0;
            do {
                v39 = v39 - 8;
                *(uint64_u *)v39 = 0;
                v42 = v42 + 1;
            } while (v40 != v42);
            v41 = v37 - v42;
        }
        if (v37 - 1 >= 7) {
            v43 = 0;
            do {
                v44 = v39 + (v43 << 3);
                *(uint64_u *)(v44 - 8) = 0;
                *(uint64_u *)(v44 - 16) = 0;
                *(uint64_u *)(v44 - 24) = 0;
                *(uint64_u *)(v44 - 32) = 0;
                *(uint64_u *)(v44 - 40) = 0;
                *(uint64_u *)(v44 - 48) = 0;
                *(uint64_u *)(v44 - 56) = 0;
                *(uint64_u *)(v44 - 64) = 0;
                v43 = v43 - 8;
            } while (-v41 != v43);
        }
    }
    free(v38) /* likely */;
    local_d8 = (uint64_t)&g_141fff7e0;
    v45 = local_c8;
    v46 = local_c0;
    v47 = v45 < v46 ? v45 : v46;
    v48 = (void *)local_b8;
    if (v47 == 0) {
        free(v48) /* likely */;
        return;
    }
    v49 = v48 + (v47 << 3);
    v50 = v47 & 7;
    if (v50 == 0) {
        v51 = v47;
    } else {
        v52 = 0;
        do {
            v49 = v49 - 8;
            *(uint64_u *)v49 = 0;
            v52 = v52 + 1;
        } while (v50 != v52);
        v51 = v47 - v52;
    }
    if (v47 - 1 >= 7) {
        v53 = 0;
        do {
            v54 = v49 + (v53 << 3);
            *(uint64_u *)(v54 - 8) = 0;
            *(uint64_u *)(v54 - 16) = 0;
            *(uint64_u *)(v54 - 24) = 0;
            *(uint64_u *)(v54 - 32) = 0;
            *(uint64_u *)(v54 - 40) = 0;
            *(uint64_u *)(v54 - 48) = 0;
            *(uint64_u *)(v54 - 56) = 0;
            *(uint64_u *)(v54 - 64) = 0;
            v53 = v53 - 8;
        } while (-v51 != v53);
    }
    free(v48) /* likely */;
    return;
}
