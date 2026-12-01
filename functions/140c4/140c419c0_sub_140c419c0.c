/* sub_140c419c0 @ 0x140c419c0
 * 1609 bytes, 62 blocks, 421 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c41a15 sub_1416da5e0
 *   0x140c41a28 sub_1416da540
 *   0x140c41a43 sub_140300f50
 *   0x140c41c13 sub_140396550
 *   0x140c41c1b sub_140c19dc0
 *   0x140c41c37 sub_1416d7500
 *   0x140c41c5b sub_1416d9a30
 *   0x140c41c6d sub_1416d77b0
 *   0x140c41c79 sub_14030d470
 *   0x140c41d13 sub_14038f5c0
 *   0x140c41d8a class_141b5e8a8::class_141b5e8a8
 *   0x140c41dac sub_1403ad9a0
 *   0x140c41db8 sub_1403ae6f0
 *   0x140c41dde sub_1406b8d40
 *   0x140c41dea sub_1406bc930
 *   0x140c41dfc sub_14033a060
 *   0x140c41e0c sub_1403ada40
 *   0x140c41e3a sub_1403b9410
 *   0x140c41e75 (indirect)
 *   0x140c41e7e sub_1403b2ec0
 *   0x140c41eb9 sub_140324820
 *   0x140c41ec6 __security_check_cookie
 *   0x140c41f45 sub_1416da6f0
 *   0x140c41fff sub_1416da6f0
 * structure: 34 ifs, 0 switches, 8 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d79f22 u"HttpResponseCurl"
 *   0x141d84450 u"IpDrv"
 *   0x141d8c360 u"Response is ready: %p"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fb800 g_1424fb800 read|write 8
 *   0x1424fc1c8 g_1424fc1c8 read 8
 *   0x14250acf8 g_14250acf8 read|write 8
 * interface:
 *   signature: i64@rax sub_140c419c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c36e20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c419c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1416da540_0 * */
    uint64_t f0x10_64; /* struct s_1416d7a20_0 * */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[24];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[16];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c419c0_0) == 180, "");

struct s_1416da540_0; /* likely: accessed elsewhere (types.h) */

struct s_140c419c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1416e8610_0 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c419c0_32) == 20, "");

struct s_140c419c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c419c0_33) == 8, "");

struct s_140c419c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416da6f0_1 * */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c419c0_34) == 16, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1416d7a20_0; /* likely: accessed elsewhere (types.h) */

struct s_1416e8610_0; /* likely: accessed elsewhere (types.h) */

struct s_140c419c0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140c419c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c419c0_35) == 16, "");

struct s_1416d77b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416da6f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140c419c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140c419c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c419c0_36) == 104, "");

// 0x140c419c0 sub_140c419c0 (1609 bytes)
// likely: the result (heuristic)
uint64_t sub_140c419c0(struct s_140c419c0_0 *a1)
{
    struct s_1416da540_0 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v10, v12, v15, v30, v40, v41, v42, v48, v49, v53, v56, v57, v61,
        v64, v66, v69, v74;
    void *v7, *v8, *v17, *v19, *v32, *v34, *v44, *v46, *v50, *v51, *v58, *v70;
    struct s_140c419c0_32 *v11;
    int32_t v13, v18, v21, v33, v39, v45, v52, v55, v60, v65, v73;
    struct s_140c419c0_33 *v14;
    uint32_t v16, v20, v23, v24, v25, v26, v27, v28, v29, v31, v35, v43, v47, v54, v59, v62, v63;
    struct s_140c419c0_34 *v22;
    struct s_1416d7a20_0 *v36;
    struct s_140c419c0_35 *v37;
    struct s_1416da6f0_1 *v38;
    struct s_1403b9410_0 *v67;
    struct class_141b5e8a8 *v68;
    struct s_1403b9410_1 *v71;
    struct s_140c419c0_36 *v72;
    uint8_t local_118[96];
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_90;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint8_t local_60[32];
    uint64_t local_40;
    uint8_t local_38[8];

    v1 = (struct s_1416da540_0 *)a1->f0x8_64;
    if (v1 == NULL) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_118;
    }
    local_40 = 0;
    *(uint64_u *)local_38 = 0;
    local_a8 = 0;
    sub_1416da5e0(v1, &local_a8);
    local_b0 = 0;
    do {
        v2 = sub_1416da540(a1->f0x8_64, &local_b0);
        if (v2 != 0 && *(uint32_u *)v2 == 1) {
            v3 = sub_140300f50(local_60, 1);
            v4 = local_40;
            v5 = (int32_t)v3;
            *(uint64_u *)(((v4 != 0 ? 0 : (uint64_t)local_60) | v4) + (v5 << 3)) = v2;
            v2 = v5;
        }
    } while ((int32_t)local_b0 > 0);
    local_ac = 0;
    if (*(int32_u *)local_38 >= 1) {
        local_b8 = 0;
        local_a0 = 0;
        v6 = (uint64_t)a1 + 160;
        v7 = (void *)a1 + 168;
        v8 = v7;
        v9 = 0;
        do {
            local_90 = (uint64_t)v8;
            v10 = local_40;
            v11 = *(ptr_u *)(((v10 != 0 ? 0 : (uint64_t)local_60) | v10) + v9);
            v12 = v11->f0x8_64;
            v13 = a1->f0xb0_32;
            if (v13 == 0) {
                v14 = NULL;
            } else {
                v15 = *(uint64_u *)v8;
                v16 = *(uint32_u *)(((v15 == 0 ? v6 : 0) | v15) + ((((int64_t)v13 - 1) & (int32_t)v12) << 2));
                if (v16 == -1) {
                    v14 = NULL;
                } else {
                    v17 = (void *)a1->f0x68_64;
                    v18 = v16;
                    for (;;) {
                        v19 = v17 + (int64_t)v18 * 24;
                        if (*(uint64_u *)v19 == v12) break;
                        v20 = *(uint32_u *)(v19 + 16);
                        if (v20 == -1) {
                            v14 = NULL;
                            goto L_b14;
                        }
                        v18 = v20;
                    }
                    if (v19 == NULL) {
                        v14 = NULL;
                    } else {
                        v14 = *(ptr_u *)(v19 + 8);
                    }
                }
            }
        L_b14:
            v21 = a1->f0x60_32;
            if (v21 == 0) {
                v22 = NULL;
            } else {
                v23 = (0x9e3779b9 - (uint32_t)(uint64_t)v14) ^ ((uint32_t)(uint64_t)v14 << 8);
                v24 = -(uint32_t)(v23 + (uint64_t)v14) ^ (v23 >> 13);
                v25 = ((uint32_t)(uint64_t)v14 - v24 - v23) ^ (v24 >> 12);
                v26 = (v23 - v25 - v24) ^ (v25 << 16);
                v27 = (v24 - v25 - v26) ^ (v26 >> 5);
                v28 = (v25 - v27 - v26) ^ (v27 >> 3);
                v29 = (v28 << 10) ^ (v26 - v28 - v27);
                v30 = a1->f0x58_64;
                v31 = *(uint32_u *)(((v30 == 0 ? (uint64_t)a1 + 80 : 0) | v30) + ((((int32_t)(v27 - v29 - v28) ^ ((uint64_t)v29 >> 15)) & ((int64_t)v21 - 1)) << 2));
                if (v31 == -1) {
                    v22 = NULL;
                } else {
                    v32 = (void *)a1->f0x18_64;
                    v33 = v31;
                    for (;;) {
                        v34 = v32 + (int64_t)v33 * 24;
                        if (*(uint64_u *)v34 == (uint64_t)v14) break;
                        v35 = *(uint32_u *)(v34 + 16);
                        if (v35 == -1) {
                            v22 = NULL;
                            goto L_b24;
                        }
                        v33 = v35;
                    }
                    if (v34 == NULL) {
                        v22 = NULL;
                    } else {
                        v22 = *(ptr_u *)(v34 + 8);
                    }
                }
            }
        L_b24:
            v22->f0xc_32 = v11->f0x10_32;
            sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"Response is ready: %p", v22) /* likely */;
            sub_140c19dc0(v22);
            v36 = (struct s_1416d7a20_0 *)a1->f0x10_64;
            local_b8 = 0;
            sub_1416d7500(v11->f0x8_64, 0x40001c, &local_b8, __noarg);
            v37 = (struct s_140c419c0_35 *)local_b8;
            if (v37 != NULL) {
                do {
                    sub_1416d9a30(v36, 0x2797, v37->f0x0_64) /* likely */;
                    v37 = (struct s_140c419c0_35 *)v37->f0x8_64;
                } while (v37 != NULL);
                sub_1416d77b0(local_b8);
            }
            sub_14030d470((void *)a1 + 24, v14);
            v38 = (struct s_1416da6f0_1 *)v22->f0x0_64;
            v39 = a1->f0xb0_32;
            if (v39 == 0) {
                local_b8 = (uint64_t)v7;
                v8 = v7;
            } else {
                v8 = (void *)local_90;
                local_b8 = (uint64_t)v8;
                v40 = *(uint64_u *)v8;
                v41 = (int64_t)v39 - 1;
                v42 = (v41 & (int32_t)(uint64_t)v38) << 2;
                v43 = *(uint32_u *)(((v40 == 0 ? v6 : 0) | v40) + v42);
                if (v43 == -1) {
                    local_b8 = (uint64_t)v7;
                    v8 = v7;
                } else {
                    v44 = (void *)a1->f0x68_64;
                    v45 = v43;
                    for (;;) {
                        v46 = v44 + (int64_t)v45 * 24;
                        if (*(uint64_u *)v46 == (uint64_t)v38) break;
                        v47 = *(uint32_u *)(v46 + 16);
                        if (v47 == -1) {
                            local_b8 = (uint64_t)v7;
                            v8 = v7;
                            goto L_b34;
                        }
                        v45 = v47;
                    }
                    if ((v46 == NULL ? 0 : (uint64_t)v46 + 8) != 0) {
                        v48 = *(uint64_u *)v8;
                        v49 = (v48 == 0 ? v6 : 0) | v48;
                        v50 = (void *)(v49 + v42);
                        v51 = (void *)a1->f0x68_64;
                        v52 = *(uint32_u *)v50;
                        for (;;) {
                            v53 = (int64_t)v52 * 24;
                            if (*(uint64_u *)(v51 + v53) == (uint64_t)v38) break;
                            v50 = v51 + 16 + v53;
                            v54 = *(uint32_u *)v50;
                            if (v54 == -1) {
                                sub_1416da6f0(a1->f0x8_64, v38);
                                goto L_b34;
                            }
                            v52 = v54;
                        }
                        v55 = *(uint32_u *)v50;
                        v56 = (int64_t)v55 * 24;
                        v57 = v56 + (uint64_t)v51;
                        v58 = (void *)(v49 + ((*(int32_u *)(v57 + 20) & v41) << 2));
                        v59 = *(uint32_u *)v58;
                        v60 = v59;
                        while (v60 != -1) {
                            if (v60 == v55) {
                                *(uint32_u *)v58 = *(uint32_u *)(v57 + 16);
                                break;
                            }
                            v61 = v60;
                            v58 = v51 + ((v61 + ((v61 + 1) << 1)) << 3);
                            v62 = *(uint32_u *)v58;
                            v60 = v62;
                        }
                        if ((int32_t)a1->f0x9c_32 < 1) {
                            v63 = 0xffffffff;
                        } else {
                            v63 = a1->f0x98_32;
                        }
                        *(uint32_u *)(v56 + a1->f0x68_64) = v63;
                        a1->f0x98_32 = v55;
                        a1->f0x9c_32 = a1->f0x9c_32 + 1;
                        v64 = a1->f0x88_64;
                        if (v55 > -1) {
                            v65 = v55;
                        } else {
                            v65 = v55 + 31;
                        }
                        v66 = ((v64 == 0 ? (uint64_t)a1 + 120 : 0) | v64) + ((int64_t)(v65 >> 5) << 2);
                        *(uint32_u *)v66 = *(uint32_u *)v66 & ~((uint32_t)1 << ((uint8_t)v55 & 0x1f));
                        v8 = (void *)local_b8;
                        sub_1416da6f0(a1->f0x8_64, v38);
                    }
                }
            }
        L_b34:
            v67 = *(ptr_u *)&g_14250acf8;
            if (v67 != NULL) goto continue_b42;
            v68 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            local_68 = (uint64_t)v68;
            if (v68 != NULL) {
                v68 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v68, 0, 120, 0, (uint32_t)(uint64_t)v67, u"HttpResponseCurl", u"IpDrv", u"Engine", 0x408408400004000, class_141d85610__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_14250acf8 = v68;
            v69 = *(uint64_u *)&g_142471e78;
            if (v69 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v69 = *(uint64_u *)&g_142471e78;
                v68 = *(ptr_u *)&g_14250acf8;
            }
            v70 = *(ptr_u *)&g_1424fb800;
            if (v70 == NULL) {
                *(uint64_u *)&g_1424fb800 = sub_1406b8d40(u"Engine");
                sub_1406bc930();
                v70 = *(ptr_u *)&g_1424fb800;
            }
            sub_14033a060(v70, v68, v69);
            v67 = *(ptr_u *)&g_14250acf8;
            v8 = (void *)local_b8;
        continue_b42:
            v71 = (struct s_1403b9410_1 *)sub_1403ada40();
            v72 = (struct s_140c419c0_36 *)sub_1403b9410(v67, v71, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            v72->f0x60_64 = (uint64_t)v22;
            local_80 = (uint64_t)v14;
            local_78 = (uint64_t)v72;
            local_70 = v22->f0xc_32 == 0;
            v2 = VCALL(v14, 69)(v14, *(uint64_u *)&g_1424fc1c8, (void *)v14 + 96, &local_80, 0) /* likely */;
            sub_1403b2ec0(v14);
            v73 = local_ac + 1;
            local_ac = v73;
            v9 = local_a0 + 8;
            local_a0 = v9;
        } while (v73 < *(int32_u *)local_38);
    }
    *(uint64_u *)local_38 = 0;
    v74 = local_40;
    if (v74 != 0) {
        v2 = sub_140324820(v74) /* likely */;
    }
    return v2;
}
