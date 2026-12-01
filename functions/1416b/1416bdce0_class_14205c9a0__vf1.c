/* class_14205c9a0::vf1 @ 0x1416bdce0
 * name: class_14205c9a0::vf1 (vtable); C name class_14205c9a0__vf1
 * 1977 bytes, 83 blocks, 466 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416bdd21 class_14205a400::vf6
 *   0x1416bdd75 CoCreateInstance (import)
 *   0x1416bdda0 (indirect)
 *   0x1416bddd0 (indirect)
 *   0x1416bdde5 (indirect)
 *   0x1416bde52 GetLocaleInfoW (import)
 *   0x1416bde76 (indirect)
 *   0x1416bdea9 sub_1416bd5b0
 *   0x1416bdeb0 ordinal_2 (import)
 *   0x1416bdec0 sub_1413741b0
 *   0x1416bdeca sub_1413741b0
 *   0x1416bdeeb (indirect)
 *   0x1416bdf05 ordinal_6 (import)
 *   0x1416bdf10 sub_141375160
 *   0x1416bdf34 (indirect)
 *   0x1416bdf44 sub_141373d60
 *   0x1416bdfed sub_141374610
 *   0x1416be031 sub_141374610
 *   0x1416be046 sub_141374610
 *   0x1416be07a sub_141374640
 *   0x1416be0aa sub_141374040
 *   0x1416be0bd sub_141374040
 *   0x1416be0d0 sub_141374040
 *   0x1416be0e1 sub_1413747b0
 *   0x1416be0f0 sub_1413747b0
 *   0x1416be102 sub_1413747b0
 *   0x1416be112 sub_1413747b0
 *   0x1416be12a sub_14137f2d0
 *   0x1416be14f (indirect)
 *   0x1416be172 (indirect)
 *   0x1416be194 (indirect)
 *   0x1416be1b6 (indirect)
 *   0x1416be1d8 (indirect)
 *   0x1416be1fa (indirect)
 *   0x1416be21c (indirect)
 *   0x1416be23c sub_1416b35b0
 *   0x1416be25d sub_141374040
 *   0x1416be275 sub_14137f2d0
 *   0x1416be299 (indirect)
 *   0x1416be2a1 sub_141375160
 *   0x1416be2ab sub_141375160
 *   0x1416be2cf (indirect)
 *   0x1416be317 (indirect)
 *   0x1416be380 (indirect)
 *   0x1416be393 (indirect)
 *   0x1416be39b ordinal_6 (import)
 *   0x1416be3c6 (indirect)
 *   0x1416be3e9 (indirect)
 *   0x1416be417 CoTaskMemFree (import)
 *   0x1416be465 (indirect)
 *   0x1416be475 (indirect)
 *   0x1416be488 __security_check_cookie
 * structure: 48 ifs, 0 switches, 6 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14205ca70 "Registering IME..., profile name( "
 *   0x14205ca98 "), IME file name("
 *   0x14205caac ")\n"
 *   0x14205cab0 "Successfully Registeredd\n"
 * globals:
 *   0x14205cda0 g_14205cda0 arg
 *   0x1420707b8 g_1420707b8 arg
 *   0x1420707c8 g_1420707c8 arg
 *   0x142070838 g_142070838 arg
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205c9a0 (slot 1, overrides sub_140273090) [likely]
 * vtable slots:
 *   slot 1 of 0x14205c9a0 vtable_14205c9a0 [code]
 * interface:
 *   signature: i8@rax class_14205c9a0__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c9a0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32, f0x84_32, f0x88_32, f0x90_64, f0xb8_64, f0xd0_32, f0x158_64, f0x160_64, f0x178_64 */

struct s_1416bdce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bdce0_32) == 104, "");

struct s_141373e20_1; /* likely: accessed elsewhere (types.h) */

struct s_1416bdce0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bdce0_33) == 8, "");

struct s_1416bdce0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bdce0_34) == 88, "");

struct s_1416bdce0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416bdce0_34 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bdce0_35) == 16, "");

struct s_1416bdce0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bdce0_36) == 16, "");

// 0x1416bdce0 class_14205c9a0__vf1 (1977 bytes)
// likely: the result (heuristic)
int8_t class_14205c9a0__vf1(struct class_14205c9a0 *this)
{
    uint32_t v1, v2, v8, v18, v23, v26, v33, v37, v41, v45, v49, v53, v57, v63, v74, v78, v80, v81, v86;
    uint64_t v3, v7, v9, v16, v17, v19, v20, v21, v24, v25, v60, v69, v82, v83, v85;
    void *v4, *v5, *v6, *v10, *v11, *v13, *v14, *v15, *v27, *v28, *v29, *v31, *v32, *v34, *v35, *v36,
        *v38, *v39, *v40, *v42, *v43, *v44, *v46, *v47, *v48, *v50, *v51, *v52, *v54, *v55, *v56, *v58,
        *v61, *v62, *v64, *v65, *v67, *v70, *v71, *v72, *v73, *v75, *v76, *v77, *v79, *v87, *v88;
    uint128_t v12;
    uint8_t v22;
    struct s_1416bdce0_33 *v30;
    int32_t v59;
    struct s_1416bdce0_34 *v66;
    struct s_1416bdce0_35 *v68;
    struct s_1416bdce0_36 *v84;
    uint64_t local_398;
    uint64_t local_390;
    uint64_t local_388;
    uint32_t local_380;
    uint64_t local_378;
    uint64_t local_370;
    uint64_t local_368;
    uint64_t local_360;
    uint64_t local_358;
    uint64_t local_350;
    uint64_t local_348;
    uint64_t local_340;
    uint64_t local_338;
    uint64_t local_330;
    uint64_t local_328;
    uint64_t local_320;
    uint8_t local_318[16];
    uint8_t local_308[64];
    uint8_t local_2c8[16];
    uint8_t local_2b8[8];
    uint8_t local_2a8[4];
    uint16_t local_2a4;
    uint8_t local_248[528];

    this->f0x88_32 = 0x1000000;
    this->f0x84_32 = 0x1000000;
    class_14205a400__vf6((struct class_14205a400 *)this, 0, 0);
    if (this->f0xd0_32 != 0) {
        v1 = 0;
        do {
            v2 = v1 + 1;
            *(uint32_u *)(this->f0x178_64 + ((uint64_t)v1 << 2)) = 0;
            v1 = v2;
        } while (v1 < this->f0xd0_32);
    }
    v3 = CoCreateInstance(&g_1420707b8, 0, 1, &g_142070838, &local_370) /* likely */;
    if ((int32_t)v3 < 0) {
        return 1;
    }
    v4 = (void *)local_370;
    if (v4 == NULL) {
        return 1;
    }
    v3 = VCALL(v4, 0)(v4, &g_14205cda0, &local_360) /* likely */;
    this->f0x88_32 = 0x1000000;
    if ((int32_t)v3 < 0) {
        return 1;
    }
    v5 = (void *)local_360;
    if (v5 == NULL) {
        return 1;
    }
    VCALL(v5, 10)(v5, &g_1420707c8, local_2a8) /* likely */;
    v6 = (void *)local_370;
    v7 = VCALL(v6, 15)(v6, &local_378, &local_380) /* likely */;
    if ((int32_t)v7 >= 0) {
        if (local_380 != 0) {
            v8 = 0;
            do {
                v9 = (uint64_t)v8 << 1;
                if ((uint32_t)GetLocaleInfoW(*(uint16_u *)(v9 + local_378), 2, local_248, 260) /* likely */ == 0) goto continue_b68;
                v10 = (void *)local_360;
                VCALL(v10, 6)(v10, *(uint16_u *)(v9 + local_378), &local_368) /* likely */;
                v11 = (void *)local_378;
                *(uint64_u *)local_318 = 0;
                v12 = *(uint128_u *)local_318;
                *(uint128_u *)&local_308[40] = v12;
                *(uint128_u *)&local_308[8] = v12;
                *(uint128_u *)&local_308[24] = v12;
                *(uint16_u *)&local_308[4] = *(uint16_u *)(v11 + v9);
                sub_1416bd5b0(this, local_308, local_248);
                local_390 = ((fn_t)*(uint64_u *)&g_141a4b998)(0) /* likely */;
                sub_1413741b0(&local_398);
                sub_1413741b0(&local_388);
                v13 = (void *)local_368;
                if (v13 != NULL) {
                    if ((uint32_t)VCALL(v13, 4)(v13, 1, local_308, 0) /* likely */ == 0) {
                        do {
                            ((fn_t)*(uint64_u *)&g_141a4b990)(local_390) /* likely */;
                            sub_141375160(&local_398);
                            v14 = (void *)local_370;
                            VCALL(v14, 12)(v14, &local_308[8], *(uint16_u *)&local_308[4], &local_308[24], &local_390) /* likely */;
                            v15 = (void *)local_390;
                            if (v15 != NULL) {
                                v16 = sub_141373d60(v15);
                                v15 = (void *)local_390;
                                if (v16 != 0) {
                                    v17 = 0;
                                    do {
                                        if (*(uint16_u *)(v15 + (v17 << 1)) == 37) goto continue_b62;
                                        v17 = v17 + 1;
                                    } while (v17 < v16);
                                }
                            }
                            v18 = *(uint32_u *)local_2b8;
                            if (((uint8_t)v18 & 2) == 0 && ((uint8_t)v18 & 1) == 0) goto continue_b62;
                            v19 = *(uint64_u *)&local_2c8[8];
                            v20 = *(uint64_u *)&local_308[56];
                            if (v19 != 0 || v20 != 0) {
                                v21 = this->f0x160_64;
                                if (v21 == 0) {
                                    v22 = v18;
                                } else {
                                    v23 = *(uint32_u *)&local_2c8[8];
                                    v24 = 0;
                                    do {
                                        v25 = (uint64_t)(uint32_t)v24 * 24;
                                        v26 = *(uint32_u *)(this->f0x158_64 + v25 + 16);
                                        if (v23 != 0x4120412) {
                                            if (v23 != v26 && (uint32_t)v20 != v26) goto continue_1416be004;
                                            sub_141374610(&local_398, *(uint64_u *)(this->f0x158_64 + v25 + 8));
                                            sub_141374610(&local_388, *(uint64_u *)(this->f0x158_64 + v25));
                                            if ((*(uint64_u *)(local_388 & 0xfffffffffffffffc) & 0x7fffffffffffffff) == 0) {
                                                v22 = *(uint32_u *)local_2b8;
                                                goto L_b60;
                                            }
                                            if ((*(uint64_u *)(local_398 & 0xfffffffffffffffc) & 0x7fffffffffffffff) != 0) goto L_b36;
                                            v27 = (void *)local_390;
                                            if (v27 == NULL) goto L_b36;
                                            sub_141374640(&local_398, v27);
                                            goto L_b36;
                                        }
                                        if ((uint16_t)v19 == (uint64_t)v26) {
                                            sub_141374610(&local_398, *(uint64_u *)(this->f0x158_64 + v25 + 8));
                                            goto L_b36;
                                        }
                                    continue_1416be004:
                                        v24 = (uint32_t)v24 + 1;
                                    } while (v24 < v21);
                                    v22 = v18;
                                }
                            L_b60:
                                if ((v22 & 1) == 0) goto continue_b62;
                                this->f0x88_32 = 0x3000000;
                                goto continue_b62;
                            }
                            sub_141374640(&local_398, v15);
                        L_b36:
                            if ((*(uint64_u *)(local_398 & 0xfffffffffffffffc) & 0x7fffffffffffffff) == 0) goto continue_b62;
                            if (*(uint64_u *)(this->f0x78_64 + 96) != 0) {
                                v28 = (void *)sub_141374040(&local_328, ")\n");
                                v29 = (void *)sub_141374040(&local_330, "), IME file name(");
                                v30 = (struct s_1416bdce0_33 *)sub_1413747b0(sub_1413747b0(sub_1413747b0(sub_1413747b0(sub_141374040(&local_338, "Registering IME..., profile name( "), &local_340, &local_398), &local_348, v29), &local_350, &local_388), &local_358, v28);
                                sub_14137f2d0(*(uint64_u *)(this->f0x78_64 + 96), (v30->f0x0_64 & 0xfffffffffffffffc) + 12) /* likely */;
                                v31 = (void *)(local_358 & 0xfffffffffffffffc);
                                v32 = v31 + 8;
                                v33 = *(uint32_u *)v32;
                                *(uint32_u *)v32 = v33 - 1;
                                if (v33 == 1) {
                                    v34 = *(ptr_u *)&g_14251f348;
                                    VCALL(v34, 12)(v34, v31) /* likely */;
                                }
                                v35 = (void *)(local_350 & 0xfffffffffffffffc);
                                v36 = v35 + 8;
                                v37 = *(uint32_u *)v36;
                                *(uint32_u *)v36 = v37 - 1;
                                if (v37 == 1) {
                                    v38 = *(ptr_u *)&g_14251f348;
                                    VCALL(v38, 12)(v38, v35) /* likely */;
                                }
                                v39 = (void *)(local_348 & 0xfffffffffffffffc);
                                v40 = v39 + 8;
                                v41 = *(uint32_u *)v40;
                                *(uint32_u *)v40 = v41 - 1;
                                if (v41 == 1) {
                                    v42 = *(ptr_u *)&g_14251f348;
                                    VCALL(v42, 12)(v42, v39) /* likely */;
                                }
                                v43 = (void *)(local_340 & 0xfffffffffffffffc);
                                v44 = v43 + 8;
                                v45 = *(uint32_u *)v44;
                                *(uint32_u *)v44 = v45 - 1;
                                if (v45 == 1) {
                                    v46 = *(ptr_u *)&g_14251f348;
                                    VCALL(v46, 12)(v46, v43) /* likely */;
                                }
                                v47 = (void *)(local_338 & 0xfffffffffffffffc);
                                v48 = v47 + 8;
                                v49 = *(uint32_u *)v48;
                                *(uint32_u *)v48 = v49 - 1;
                                if (v49 == 1) {
                                    v50 = *(ptr_u *)&g_14251f348;
                                    VCALL(v50, 12)(v50, v47) /* likely */;
                                }
                                v51 = (void *)(local_330 & 0xfffffffffffffffc);
                                v52 = v51 + 8;
                                v53 = *(uint32_u *)v52;
                                *(uint32_u *)v52 = v53 - 1;
                                if (v53 == 1) {
                                    v54 = *(ptr_u *)&g_14251f348;
                                    VCALL(v54, 12)(v54, v51) /* likely */;
                                }
                                v55 = (void *)(local_328 & 0xfffffffffffffffc);
                                v56 = v55 + 8;
                                v57 = *(uint32_u *)v56;
                                *(uint32_u *)v56 = v57 - 1;
                                if (v57 == 1) {
                                    v58 = *(ptr_u *)&g_14251f348;
                                    VCALL(v58, 12)(v58, v55) /* likely */;
                                }
                            }
                            v59 = (uint32_t)sub_1416b35b0(this, (local_398 & 0xfffffffffffffffc) + 12, (local_388 & 0xfffffffffffffffc) + 12);
                            if (v59 >= 1 && *(uint64_u *)(this->f0x78_64 + 96) != 0) {
                                v60 = sub_141374040(&local_320, "Successfully Registeredd\n");
                                sub_14137f2d0(*(uint64_u *)(this->f0x78_64 + 96), (*(uint64_u *)v60 & 0xfffffffffffffffc) + 12) /* likely */;
                                v61 = (void *)(local_320 & 0xfffffffffffffffc);
                                v62 = v61 + 8;
                                v63 = *(uint32_u *)v62;
                                *(uint32_u *)v62 = v63 - 1;
                                if (v63 == 1) {
                                    v64 = *(ptr_u *)&g_14251f348;
                                    VCALL(v64, 12)(v64, v61) /* likely */;
                                }
                            }
                            sub_141375160(&local_388);
                            sub_141375160(&local_398);
                            if (v59 == -1) goto continue_b62;
                            v65 = *(ptr_u *)&g_14251f348;
                            v66 = (struct s_1416bdce0_34 *)VCALL(v65, 10)(v65, 88, 0) /* likely */;
                            *(uint128_u *)v66 = *(uint128_u *)local_308;
                            *(uint128_u *)((void *)v66 + 16) = *(uint128_u *)&local_308[16];
                            *(uint128_u *)((void *)v66 + 32) = *(uint128_u *)&local_308[32];
                            *(uint128_u *)((void *)v66 + 48) = *(uint128_u *)&local_308[48];
                            *(uint128_u *)((void *)v66 + 64) = *(uint128_u *)local_2c8;
                            v66->f0x50_64 = *(uint64_u *)local_2b8;
                            v67 = *(ptr_u *)&g_14251f348;
                            v68 = (struct s_1416bdce0_35 *)VCALL(v67, 10)(v67, 16, 0) /* likely */;
                            v68->f0x0_64 = (uint64_t)v66;
                            v69 = (int64_t)v59 * 48;
                            v68->f0x8_64 = *(uint64_u *)(this->f0xb8_64 + v69 + 40);
                            *(ptr_u *)(this->f0xb8_64 + v69 + 40) = v68;
                            if ((*(uint8_t *)local_2b8 & 1) != 0) {
                                this->f0x88_32 = *(uint32_u *)(this->f0xb8_64 + v69 + 32);
                            }
                        continue_b62:
                            v70 = (void *)local_368;
                        } while ((uint32_t)VCALL(v70, 4)(v70, 1, local_308, 0) /* likely */ == 0);
                    }
                    v71 = (void *)local_368;
                    VCALL(v71, 2)(v71) /* likely */;
                }
                ((fn_t)*(uint64_u *)&g_141a4b990)(local_390) /* likely */;
                v72 = (void *)(local_388 & 0xfffffffffffffffc);
                local_390 = 0;
                v73 = v72 + 8;
                v74 = *(uint32_u *)v73;
                *(uint32_u *)v73 = v74 - 1;
                if (v74 == 1) {
                    v75 = *(ptr_u *)&g_14251f348;
                    VCALL(v75, 12)(v75, v72) /* likely */;
                }
                v76 = (void *)(local_398 & 0xfffffffffffffffc);
                v77 = v76 + 8;
                v78 = *(uint32_u *)v77;
                *(uint32_u *)v77 = v78 - 1;
                if (v78 == 1) {
                    v79 = *(ptr_u *)&g_14251f348;
                    VCALL(v79, 12)(v79, v76) /* likely */;
                }
            continue_b68:
                v80 = v8 + 1;
                v8 = v80;
            } while (v8 < local_380);
        }
        CoTaskMemFree(local_378, /*out rax*/ &v7) /* likely */;
    }
    v81 = this->f0x80_32;
    if (v81 == 0) {
        v82 = v81;
    } else {
        v7 = this->f0x90_64;
        v83 = local_2a4;
        v84 = (struct s_1416bdce0_36 *)(v7 + 16);
        v85 = v81;
        for (;;) {
            if (v84->f0x8_64 == v83) {
                v86 = v84->f0x0_32;
                this->f0x84_32 = v86;
                v7 = v86;
            }
            v82 = v85 - 1;
            if (v85 != 1) {
                v84 = (void *)v84 + 32;
                v85 = v82;
            } else {
                break;
            }
        }
    }
    v87 = (void *)local_370;
    if (v87 != NULL) {
        VCALL(v87, 2)(v87, v82, /*out rax*/ &v7) /* likely */;
    }
    v88 = (void *)local_360;
    if (v88 != NULL) {
        VCALL(v88, 2)(v88, /*out rax*/ &v7) /* likely */;
    }
    return 0;
}
