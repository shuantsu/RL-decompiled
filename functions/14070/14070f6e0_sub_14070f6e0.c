/* sub_14070f6e0 @ 0x14070f6e0
 * 2956 bytes, 129 blocks, 651 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14070f705 sub_14071e990
 *   0x14070f70d sub_1407070f0
 *   0x14070f73a sub_14094d1d0
 *   0x14070f74d sub_14094d1d0
 *   0x14070f75e sub_140727960
 *   0x14070f7c0 sub_1406c50e0
 *   0x14070f7ef sub_1406f94b0
 *   0x14070f819 sub_14038f5c0
 *   0x14070f874 class_141b5e8a8::class_141b5e8a8
 *   0x14070f884 sub_1406f94b0
 *   0x14070f8af sub_1403ad9a0
 *   0x14070f8bb sub_1403ae6f0
 *   0x14070f8ce sub_1406c5020
 *   0x14070f8dc sub_14033a060
 *   0x14070f935 sub_14094bd10
 *   0x14070f95c sub_1405b75e0
 *   0x14070f968 sub_1405bb330
 *   0x14070f9aa sub_140715520
 *   0x14070f9bb sub_1406c51a0
 *   0x14070f9cc sub_1403ada40
 *   0x14070fa00 sub_1403b9410
 *   0x14070fa29 sub_1402d7bd0
 *   0x14070fa51 sub_140324c10
 *   0x14070fa74 (indirect)
 *   0x14070fabb sub_14038f5c0
 *   0x14070fb25 class_141b5e8a8::class_141b5e8a8
 *   0x14070fb4c sub_1403ad9a0
 *   0x14070fb58 sub_1403ae6f0
 *   0x14070fb6b sub_1406c5120
 *   0x14070fb79 sub_14033a060
 *   0x14070fb8e sub_1403ada40
 *   0x14070fbbc sub_1406c51a0
 *   0x14070fbcd sub_1403ada40
 *   0x14070fc01 sub_1403b9410
 *   0x14070fc29 sub_1402d7bd0
 *   0x14070fc51 sub_140324c10
 *   0x14070fc74 (indirect)
 *   0x14070fca1 sub_1403c4d50
 *   0x14070fcc0 sub_140876610
 *   0x14070fcd7 sub_140324820
 *   0x14070fce8 sub_1403c4d50
 *   0x14070fd07 sub_14070b3c0
 *   0x14070fd1e sub_140324820
 *   0x14070fd49 sub_140706f30
 *   0x14070fd79 sub_14038f5c0
 *   0x14070fde9 class_141b5e8a8::class_141b5e8a8
 *   0x14070fe10 sub_1403ad9a0
 *   0x14070fe1c sub_1403ae6f0
 *   0x14070fe2f sub_1406c5120
 *   0x14070fe3d sub_14033a060
 *   0x14070fe54 sub_1403ada40
 *   0x14070fe92 sub_14038f5c0
 *   0x14070ff02 class_141b5e8a8::class_141b5e8a8
 *   0x14070ff29 sub_1403ad9a0
 *   0x14070ff35 sub_1403ae6f0
 *   0x14070ff48 sub_1406c5120
 *   0x14070ff56 sub_14033a060
 *   0x14070ff6d sub_1403ada40
 *   0x14070ffa1 sub_1403b9410
 *   0x14070ffbc (indirect)
 *   0x14070ffdf sub_1402d7bd0
 *   0x140710007 sub_140324c10
 *   0x140710045 sub_14038f5c0
 *   0x1407100b5 class_141b5e8a8::class_141b5e8a8
 *   0x1407100dc sub_1403ad9a0
 *   0x1407100e8 sub_1403ae6f0
 *   0x14071010a sub_1403ad9a0
 *   0x140710116 sub_1403ae6f0
 *   0x140710128 sub_14033a060
 *   0x14071013f sub_1403ada40
 *   0x140710173 sub_1403b9410
 *   0x14071019b sub_1402d7bd0
 *   0x1407101c3 sub_140324c10
 *   0x1407101e6 (indirect)
 *   0x140710207 sub_140324820
 * tail calls:
 *   sub_14071db10
 * structure: 67 ifs, 0 switches, 6 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c7d9f2 u"InterpGroupInst"
 *   0x141c7da4a u"InterpGroupInstDirector"
 *   0x141c7daa2 u"InterpGroupInstAI"
 *   0x141c7daca u"InterpGroupCamera"
 *   0x141c7daf2 u"InterpGroupInstCamera"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c1728 g_1423c1728 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424fd798 g_1424fd798 read|write 8
 *   0x1424fd7d0 g_1424fd7d0 read|write 8
 *   0x1424fd7e0 g_1424fd7e0 read|write 8
 *   0x1424fd7f0 g_1424fd7f0 read|write 8
 *   0x1424fd808 g_1424fd808 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14070f6e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140706ea0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_14070f6e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[548];
    uint32_t f0x224_32;
    uint8_t _pad_0x228[16];
    uint64_t f0x238_64; /* struct s_14070f6e0_33 * */
    uint64_t f0x240_64; /* pointer */
    uint32_t f0x248_32;
    uint32_t f0x24c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070f6e0_0) == 592, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14070f6e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1488];
    uint64_t f0x5d0_64; /* struct s_140727960_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070f6e0_32) == 1496, "");

struct s_140727960_0; /* likely: accessed elsewhere (types.h) */

struct s_14070f6e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070f6e0_33) == 244, "");

struct s_14070f6e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14070f6e0_35 * */
    uint8_t _pad_0x58[64];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070f6e0_34) == 153, "");

struct s_14070f6e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14070f6e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070f6e0_35) == 136, "");

struct s_1406f94b0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14094bd10_0; /* likely: accessed elsewhere (types.h) */

struct s_14070f6e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14070f6e0_37 * */
    uint8_t _pad_0x58[576];
    uint64_t f0x298_64; /* struct s_14070f6e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070f6e0_36) == 672, "");

struct s_14070f6e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14070f6e0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070f6e0_37) == 136, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_14070f6e0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070f6e0_38) == 12, "");

struct s_14070f6e0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070f6e0_39) == 12, "");

struct s_140706f30_16; /* likely: accessed elsewhere (types.h) */

// 0x14070f6e0 sub_14070f6e0 (2956 bytes)
// likely: that there is no result (heuristic)
void sub_14070f6e0(struct s_14070f6e0_0 *a1)
{
    uint64_t v1, v4, v7, v10, v17, v22, v25, v38, v39, v43, v45, v46, v49, v54, v55, v56, v59, v70, v71,
        v74, v79, v80;
    struct s_14094d1d0_0 *v2;
    struct s_140727960_0 *v3;
    uint32_t v5, v26, v61;
    struct s_14070f6e0_33 *v6;
    struct s_14070f6e0_34 *v8, *v12, *v13;
    bool v9;
    struct s_14070f6e0_35 *v11, *v18;
    void *v14, *v19, *v21, *v24, *v31, *v32, *v34, *v50, *v62, *v66, *v75;
    struct class_141b5e8a8 *v15;
    struct class_141b5e8a8 *v16;
    struct s_14070f6e0_38 *v20;
    struct s_14070f6e0_39 *v23;
    struct s_140706f30_16 *v27;
    struct s_1403b9410_0 *v28;
    struct class_141b5e8a8 *v29;
    struct class_141b5e8a8 *v30;
    struct s_14070f6e0_0 *v33, *v44, *v58, *v65;
    int32_t v35, v36, v37, v51, v52, v53, v67, v68, v69, v76, v77, v78, v81;
    struct s_1403b9410_0 *v40;
    struct class_141b5e8a8 *v41;
    struct class_141b5e8a8 *v42;
    struct class_141b5e8a8 *v47;
    struct class_141b5e8a8 *v48;
    struct s_1403b9410_0 *v57;
    struct s_14070f6e0_36 *v60;
    struct s_14070f6e0_37 *v63;
    struct s_1403b9410_0 *v64;
    struct class_141b5e8a8 *v72;
    struct class_141b5e8a8 *v73;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a1->f0x248_32 != 0) {
        sub_14071e990(a1);
    }
    v1 = sub_1407070f0(a1);
    a1->f0x238_64 = v1;
    if (v1 == 0) {
        sub_14071db10(a1); return;
    }
    a1->f0x224_32 = a1->f0x224_32 | 0x8000;
    v2 = *(ptr_u *)&g_1424ffc98;
    if (v2 != NULL) {
        if (sub_14094d1d0(v2, 0) != 0) {
            v3 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1488);
            if (v3 != NULL) {
                v4 = sub_140727960(v3);
                v5 = a1->f0x224_32;
                a1->f0x224_32 = ((((uint32_t)v4 << 15) ^ v5) & 0x8000) ^ v5;
            }
        }
    }
    shadow_0 = 0;
    v6 = (struct s_14070f6e0_33 *)a1->f0x238_64;
    if ((int32_t)v6->f0xf0_32 < 1) {
        sub_14071db10(a1); return;
    }
    local_a8 = 0;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v7 + v6->f0xe8_64);
        v9 = v8 == NULL;
        if (!v9) {
            v10 = sub_1406c50e0();
            if (v10 != 0) {
                v11 = (struct s_14070f6e0_35 *)v8->f0x50_64;
                if (v11 == NULL) goto L_b14;
                while ((uint64_t)v11 != v10) {
                    v11 = (struct s_14070f6e0_35 *)v11->f0x80_64;
                    if (v11 == NULL) goto L_b14;
                }
            }
            local_c8 = sub_1406f94b0(v8);
            v12 = v8;
            goto L_b15;
        }
    L_b14:
        local_c8 = sub_1406f94b0(v8);
        if (v9) {
            v12 = NULL;
            v13 = NULL;
            goto L_b28;
        }
        v12 = NULL;
    L_b15:
        v14 = *(ptr_u *)&g_1424fd798;
        if (v14 == NULL) {
            v15 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            local_78 = (uint64_t)v15;
            if (v15 == NULL) {
                v16 = NULL;
            } else {
                v16 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v15, 0, 240, 0, 0, u"InterpGroupCamera", u"Engine", u"Engine", 0x408408400004000, class_141c82de8__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_1424fd798 = v16;
            v17 = *(uint64_u *)&g_142471e78;
            if (v17 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v17 = *(uint64_u *)&g_142471e78;
                v16 = *(ptr_u *)&g_1424fd798;
            }
            sub_14033a060(sub_1406c5020(), v16, v17);
            v14 = *(ptr_u *)&g_1424fd798;
            if (v14 == NULL) {
                v13 = v8;
                goto L_b28;
            }
        }
        v18 = (struct s_14070f6e0_35 *)v8->f0x50_64;
        if (v18 == NULL) {
            v13 = NULL;
        } else {
            while (v18 != v14) {
                v18 = (struct s_14070f6e0_35 *)v18->f0x80_64;
                if (v18 == NULL) {
                    v13 = NULL;
                    goto L_b28;
                }
            }
            v13 = v8;
        }
    L_b28:
        if (v12 == NULL) {
            if ((v8->f0x98_8 & 4) != 0) goto continue_b127;
            local_d8 = 0;
            *(uint64_u *)local_d0 = 0;
            v19 = (void *)v8 + 120;
            v20 = (struct s_14070f6e0_38 *)sub_1403c4d50(v19, &local_a0);
            if (v20->f0x8_32 == 0) {
                v21 = (void *)&g_141a682c0;
            } else {
                v21 = (void *)v20->f0x0_64;
            }
            sub_140876610(a1, &local_d8, v21);
            local_98 = 0;
            v22 = local_a0;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                local_a0 = 0;
            }
            v23 = (struct s_14070f6e0_39 *)sub_1403c4d50(v19, &local_90);
            if (v23->f0x8_32 == 0) {
                v24 = (void *)&g_141a682c0;
            } else {
                v24 = (void *)v23->f0x0_64;
            }
            sub_14070b3c0(a1, &local_d8, v24);
            local_88 = 0;
            v25 = local_90;
            if (v25 != 0) {
                sub_140324820(v25) /* likely */;
                local_90 = 0;
            }
            v26 = 0;
            for (;;) {
                if ((int32_t)v26 >= *(int32_u *)local_d0 && v26 != 0) break;
                v27 = (struct s_140706f30_16 *)sub_140706f30(a1, v26, &local_d8);
                if (local_c8 == 0) {
                    if (v13 == NULL) {
                        local_b0 = 0;
                        v28 = *(ptr_u *)&g_1424fd7d0;
                        if (v28 == NULL) {
                            v29 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                            local_58 = (uint64_t)v29;
                            if (v29 == NULL) {
                                v30 = NULL;
                            } else {
                                v30 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v29, 0, 136, 0, 0, u"InterpGroupInst", u"Engine", u"Engine", 0x408408400004000, class_141c832e8__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                            }
                            *(ptr_u *)&g_1424fd7d0 = v30;
                            v31 = *(ptr_u *)&g_142471e78;
                            if (v31 == NULL) {
                                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                                sub_1403ae6f0();
                                v31 = *(ptr_u *)&g_142471e78;
                                v30 = *(ptr_u *)&g_1424fd7d0;
                            }
                            if (v31 != NULL) {
                                v32 = v31;
                            } else {
                                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                                sub_1403ae6f0();
                                v32 = *(ptr_u *)&g_142471e78;
                            }
                            sub_14033a060(v32, v30, v31);
                            v28 = *(ptr_u *)&g_1424fd7d0;
                        }
                        if ((uint64_t)a1 != 0xffffffffffffffff) {
                            v33 = a1;
                        } else {
                            v33 = (struct s_14070f6e0_0 *)sub_1403ada40();
                        }
                        v34 = (void *)sub_1403b9410(v28, v33, local_b0, 0x100000000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                        v35 = a1->f0x248_32;
                        v36 = v35 + 1;
                        a1->f0x248_32 = v36;
                        v37 = a1->f0x24c_32;
                        if (v36 > v37) {
                            v38 = sub_1402d7bd0((uint32_t)v36, (uint32_t)v37, 8);
                            a1->f0x24c_32 = v38;
                            v39 = a1->f0x240_64;
                            if (v39 != 0 || (int32_t)v38 >= 1) {
                                a1->f0x240_64 = sub_140324c10(v39, (uint32_t)(v38 << 3), 8) /* likely */;
                            }
                        }
                        *(ptr_u *)(a1->f0x240_64 + ((int64_t)v35 << 3)) = v34;
                        VCALL(v34, 82)(v34, v8, v27) /* likely */;
                        v26 = v26 + 1;
                        continue;
                    }
                    local_b8 = 0;
                    v40 = *(ptr_u *)&g_1424fd7f0;
                    if (v40 == NULL) {
                        v41 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                        local_60 = (uint64_t)v41;
                        if (v41 == NULL) {
                            v42 = NULL;
                        } else {
                            v42 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v41, 0, 136, 0, 0, u"InterpGroupInstCamera", u"Engine", u"Engine", 0x408408400004000, class_141c83828__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                        }
                        *(ptr_u *)&g_1424fd7f0 = v42;
                        v43 = *(uint64_u *)&g_142471e78;
                        if (v43 == 0) {
                            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                            sub_1403ae6f0();
                            v43 = *(uint64_u *)&g_142471e78;
                            v42 = *(ptr_u *)&g_1424fd7f0;
                        }
                        sub_14033a060(sub_1406c5120(), v42, v43);
                        v40 = *(ptr_u *)&g_1424fd7f0;
                    }
                    if ((uint64_t)a1 != 0xffffffffffffffff) {
                        v44 = a1;
                    } else {
                        v44 = (struct s_14070f6e0_0 *)sub_1403ada40();
                    }
                    v45 = local_b8;
                    v46 = 0x400000000000;
                } else {
                    local_c0 = 0;
                    v40 = *(ptr_u *)&g_1424fd7e0;
                    if (v40 == NULL) {
                        v47 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                        local_68 = (uint64_t)v47;
                        if (v47 == NULL) {
                            v48 = NULL;
                        } else {
                            v48 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v47, 0, 168, 0, 0, u"InterpGroupInstAI", u"Engine", u"Engine", 0x408408400004000, class_141c83588__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                        }
                        *(ptr_u *)&g_1424fd7e0 = v48;
                        v49 = *(uint64_u *)&g_142471e78;
                        if (v49 == 0) {
                            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                            sub_1403ae6f0();
                            v49 = *(uint64_u *)&g_142471e78;
                            v48 = *(ptr_u *)&g_1424fd7e0;
                        }
                        sub_14033a060(sub_1406c5120(), v48, v49);
                        v40 = *(ptr_u *)&g_1424fd7e0;
                    }
                    if ((uint64_t)a1 != 0xffffffffffffffff) {
                        v44 = a1;
                    } else {
                        v44 = (struct s_14070f6e0_0 *)sub_1403ada40();
                    }
                    v45 = local_c0;
                    v46 = 0x100000000;
                }
                v50 = (void *)sub_1403b9410(v40, v44, v45, v46, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                VCALL(v50, 82)(v50, v8, v27) /* likely */;
                v51 = a1->f0x248_32;
                v52 = a1->f0x24c_32;
                v53 = v51 + 1;
                a1->f0x248_32 = v53;
                if (v53 > v52) {
                    v54 = sub_1402d7bd0((uint32_t)v53, (uint32_t)v52, 8);
                    a1->f0x24c_32 = v54;
                    v55 = a1->f0x240_64;
                    if (v55 != 0 || (int32_t)v54 >= 1) {
                        a1->f0x240_64 = sub_140324c10(v55, (uint32_t)(v54 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(a1->f0x240_64 + ((int64_t)v51 << 3)) = v50;
                v26 = v26 + 1;
            }
            *(uint64_u *)local_d0 = 0;
            v56 = local_d8;
            if (v56 != 0) {
                sub_140324820(v56) /* likely */;
                local_d8 = 0;
            }
        } else {
            if (*(uint32_u *)&g_1423c1728 == 0) {
                shadow_3 = 0;
                v57 = (struct s_1403b9410_0 *)sub_1406c51a0();
                if ((uint64_t)a1 != 0xffffffffffffffff) {
                    v58 = a1;
                } else {
                    v58 = (struct s_14070f6e0_0 *)sub_1403ada40();
                }
                local_100 = 0;
                local_108 = 0;
                local_110 = *(uint64_u *)&g_1423b8e68;
                local_118 = 0;
                v59 = shadow_3;
            } else {
                v60 = (struct s_14070f6e0_36 *)sub_14094bd10(*(uint64_u *)&g_1424ffc98);
                if (v60 != NULL) {
                    v61 = 0;
                    do {
                        if (*(uint64_u *)&g_1424f7c98 == 0) {
                            *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                            sub_1405bb330();
                        }
                        v62 = *(ptr_u *)&g_1424f7c98;
                        if (v62 != NULL) {
                            v63 = (struct s_14070f6e0_37 *)v60->f0x50_64;
                            if (v63 == NULL) goto continue_b48;
                            while (v63 != v62) {
                                v63 = (struct s_14070f6e0_37 *)v63->f0x80_64;
                                if (v63 == NULL) goto continue_b48;
                            }
                        }
                        if ((uint32_t)sub_140715520(a1, v60) == 0) goto continue_b48;
                        shadow_1 = 0;
                        v64 = (struct s_1403b9410_0 *)sub_1406c51a0();
                        if ((uint64_t)a1 != 0xffffffffffffffff) {
                            v65 = a1;
                        } else {
                            v65 = (struct s_14070f6e0_0 *)sub_1403ada40();
                        }
                        v66 = (void *)sub_1403b9410(v64, v65, shadow_1, 0x100000000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                        v67 = a1->f0x248_32;
                        v68 = v67 + 1;
                        a1->f0x248_32 = v68;
                        v69 = a1->f0x24c_32;
                        if (v68 > v69) {
                            v70 = sub_1402d7bd0((uint32_t)v68, (uint32_t)v69, 8);
                            a1->f0x24c_32 = v70;
                            v71 = a1->f0x240_64;
                            if (v71 != 0 || (int32_t)v70 >= 1) {
                                a1->f0x240_64 = sub_140324c10(v71, (uint32_t)(v70 << 3), 8) /* likely */;
                            }
                        }
                        *(ptr_u *)(a1->f0x240_64 + ((int64_t)v67 << 3)) = v66;
                        VCALL(v66, 82)(v66, v12, v60) /* likely */;
                        v61 = 1;
                    continue_b48:
                        v60 = (struct s_14070f6e0_36 *)v60->f0x298_64;
                    } while (v60 != NULL);
                    if (v61 != 0) goto continue_b127;
                }
                shadow_2 = 0;
                v57 = *(ptr_u *)&g_1424fd808;
                if (v57 == NULL) {
                    v72 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                    local_70 = (uint64_t)v72;
                    if (v72 == NULL) {
                        v73 = NULL;
                    } else {
                        v73 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v72, 0, 136, 0, 0, u"InterpGroupInstDirector", u"Engine", u"Engine", 0x408408400004000, class_141c83828__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                    }
                    *(ptr_u *)&g_1424fd808 = v73;
                    v74 = *(uint64_u *)&g_142471e78;
                    if (v74 == 0) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v74 = *(uint64_u *)&g_142471e78;
                        v73 = *(ptr_u *)&g_1424fd808;
                    }
                    sub_14033a060(sub_1406c5120(), v73, v74);
                    v57 = *(ptr_u *)&g_1424fd808;
                }
                if ((uint64_t)a1 != 0xffffffffffffffff) {
                    v58 = a1;
                } else {
                    v58 = (struct s_14070f6e0_0 *)sub_1403ada40();
                }
                local_100 = 0;
                local_108 = 0;
                local_110 = *(uint64_u *)&g_1423b8e68;
                local_118 = 0;
                v59 = shadow_2;
            }
            v75 = (void *)sub_1403b9410(v57, v58, v59, 0x100000000, local_118, local_110, local_108, local_100);
            v76 = a1->f0x248_32;
            v77 = a1->f0x24c_32;
            v78 = v76 + 1;
            a1->f0x248_32 = v78;
            if (v78 > v77) {
                v79 = sub_1402d7bd0((uint32_t)v78, (uint32_t)v77, 8);
                a1->f0x24c_32 = v79;
                v80 = a1->f0x240_64;
                if (v80 != 0 || (int32_t)v79 >= 1) {
                    a1->f0x240_64 = sub_140324c10(v80, (uint32_t)(v79 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(a1->f0x240_64 + ((int64_t)v76 << 3)) = v75;
            VCALL(v75, 82)(v75, v12, 0) /* likely */;
        }
    continue_b127:
        v81 = shadow_0 + 1;
        shadow_0 = v81;
        v6 = (struct s_14070f6e0_33 *)a1->f0x238_64;
        v7 = local_a8 + 8;
        local_a8 = v7;
    } while (v81 < (int32_t)v6->f0xf0_32);
    sub_14071db10(a1); return;
}
