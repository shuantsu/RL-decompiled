/* class_141e99c80::vf78 @ 0x140f203d0
 * name: class_141e99c80::vf78 (vtable); C name class_141e99c80__vf78
 * 2511 bytes, 101 blocks, 610 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2044a sub_140397080
 *   0x140f20472 sub_140396550
 *   0x140f20487 sub_140324820
 *   0x140f204b1 sub_140396550
 *   0x140f204ff sub_140398300
 *   0x140f2052d (indirect)
 *   0x140f2053f sub_140324820
 *   0x140f2058c sub_140398300
 *   0x140f205b9 (indirect)
 *   0x140f205cb sub_140324820
 *   0x140f2066f sub_140398300
 *   0x140f206c8 sub_140324c10
 *   0x140f206f7 sub_1402d7bd0
 *   0x140f20716 sub_140324c10
 *   0x140f20732 memcpy (import)
 *   0x140f20752 sub_1402d7bd0
 *   0x140f20771 sub_140324c10
 *   0x140f207bc (indirect)
 *   0x140f207cf QueryPerformanceCounter (import)
 *   0x140f20818 sub_140398300
 *   0x140f20830 sub_140f52c10
 *   0x140f2083a sub_1403378d0
 *   0x140f20842 sub_140f002b0
 *   0x140f2085d (indirect)
 *   0x140f20870 sub_140324820
 *   0x140f2089d sub_140396550
 *   0x140f208ba (indirect)
 *   0x140f208e9 sub_14095c7f0
 *   0x140f208fb (indirect)
 *   0x140f20905 QueryPerformanceCounter (import)
 *   0x140f20947 (indirect)
 *   0x140f20982 sub_140396550
 *   0x140f209a9 sub_1402d7bd0
 *   0x140f209d3 sub_140324c10
 *   0x140f20a0c sub_140324c10
 *   0x140f20a29 memcpy (import)
 *   0x140f20a32 QueryPerformanceCounter (import)
 *   0x140f20ab1 sub_140396550
 *   0x140f20aca sub_140324820
 *   0x140f20ae0 sub_140324820
 *   0x140f20b27 sub_140396550
 *   0x140f20b3d sub_1402d7cd0
 *   0x140f20b80 sub_140324c10
 *   0x140f20b9c memcpy (import)
 *   0x140f20bb4 sub_1402d7cd0
 *   0x140f20bdc sub_140324820
 *   0x140f20c1f sub_140324c10
 *   0x140f20c42 sub_140396550
 *   0x140f20c80 sub_140324820
 *   0x140f20c9a sub_140324820
 *   0x140f20cc2 sub_140324820
 *   0x140f20ce6 sub_140324820
 *   0x140f20d17 sub_140324820
 *   0x140f20d3d sub_140324820
 *   0x140f20d5a sub_140324820
 *   0x140f20d6e class_141b54748::vf78
 * structure: 52 ifs, 0 switches, 8 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141e7d5b8 u"DIRECTORY="
 *   0x141e7d5d0 u"UProcessReplayCommandlet example usage: TAGame* -magic -Proc..."
 *   0x141e7d6c0 u"processing replays in directory: %s"
 *   0x141e7d708 u"*.replay"
 *   0x141e7d720 u"%s%s%s"
 *   0x141e7d730 u"*.replay.fb"
 *   0x141e7d750 u"%s%s%s"
 *   0x141e7d7e8 u"%s%s%s"
 *   0x141e7d800 u"ExportReplay"
 *   0x141e7d860 u"%s %s"
 *   0x141e7d870 u"> processing %s"
 *   0x141e7d890 u"> %s failed to write after 10 seconds, moving to next"
 *   0x141e7d900 u"[%4d|%-4d] complete: %s"
 *   0x141e7d930 u"> attempting to reprocess %d replays"
 *   0x141e7d980 u"> finished processing %d replays in %.2f seconds"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e7d71c g_141e7d71c arg
 *   0x141e7d748 g_141e7d748 arg
 *   0x141e7d798 g_141e7d798 arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e3c g_1423b8e3c write 4
 *   0x1423b8e64 g_1423b8e64 write 4
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1423d20c8 g_1423d20c8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141e99c80 (slot 78, overrides class_141c74d70::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141e99c80 vtable_141e99c80 [code]
 * interface:
 *   signature: i32@rax class_141e99c80__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f203d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f203d0_1) == 12, "");

struct class_141e99c80; /* likely: a class, its layout is in types.h */

struct s_140f203d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f203d0_32) == 116, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140f203d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f203d0_33) == 112, "");

struct s_140f203d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f203d0_34) == 112, "");

struct s_140f203d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f203d0_35) == 12, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14095c7f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b54748; /* likely: a class, its layout is in types.h */

// 0x140f203d0 class_141e99c80__vf78 (2511 bytes)
// likely: the result (heuristic)
int32_t class_141e99c80__vf78(struct class_141e99c80 *this, struct s_140f203d0_1 *a2)
{
    uint64_t v1, v4, v5, v6, v7, v8, v11, v14, v16, v25, v26, v28, v32, v33, v35, v46, v47, v50, v54,
        v56, v57, v58, v60, v61, v62, v63, v64, v66, v67, v68, v69, v70, v71, v74, v75, v76, v79, v81,
        v82, v83;
    void *v2, *v21, *v24, *v29, *v30, *v34, *v36, *v39, *v40, *v49, *v78;
    uint32_t v3, v9, v12, v15, v17, v18, v23, v27, v38, v52, v53;
    double v10, v31;
    struct s_140f203d0_35 *v13;
    int32_t v19, v22, v42, v43, v44, v45, v48, v51, v59, v65, v77, v80;
    int64_t v20, v41, v72;
    bool v37, v73;
    struct s_140396550_0 *v55;
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint32_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)this;
    if ((*(uint32_u *)(*(uint64_u *)&g_1423d20c8 + 112) & 0x100) == 0) {
        v1 = class_141b54748__vf78((struct class_141b54748 *)shadow_0, a2);
        return v1;
    }
    local_118 = 0;
    *(uint64_u *)local_110 = 0;
    if (a2->f0x8_32 == 0) {
        v2 = (void *)&g_141a682c0;
    } else {
        v2 = (void *)a2->f0x0_64;
    }
    sub_140397080(v2, u"DIRECTORY=", &local_118, 1);
    v3 = *(uint32_u *)local_110;
    if ((v3 == 0 ? 0 : v3 - 1) == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1272, u"UProcessReplayCommandlet example usage: TAGame* -magic -ProcessReplayDirectory Directory=/path/to/your/*.replays") /* likely */;
        *(uint64_u *)local_110 = 0;
        v4 = local_118;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
        return 0;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 1272, u"processing replays in directory: %s", v3 != 0 ? local_118 : (uint64_t)&g_141a682c0) /* likely */;
    local_108 = 0;
    *(uint64_u *)local_100 = 0;
    v5 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e88 + 104);
    sub_140398300(&local_138, u"%s%s%s", *(uint32_u *)local_110 != 0 ? local_118 : (uint64_t)&g_141a682c0, &g_141e7d71c, u"*.replay") /* likely */;
    ((fn_t)v5)(*(uint64_u *)&g_1423b8e88, &local_108, *(uint32_u *)local_130 != 0 ? local_138 : (uint64_t)&g_141a682c0, 1, 0) /* likely */;
    *(uint64_u *)local_130 = 0;
    v6 = local_138;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    local_d8 = 0;
    *(uint64_u *)local_d0 = 0;
    v7 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e88 + 104);
    sub_140398300(&local_138, u"%s%s%s", *(uint32_u *)local_110 != 0 ? local_118 : (uint64_t)&g_141a682c0, &g_141e7d748, u"*.replay.fb") /* likely */;
    ((fn_t)v7)(*(uint64_u *)&g_1423b8e88, &local_d8, *(uint32_u *)local_130 != 0 ? local_138 : (uint64_t)&g_141a682c0, 1, 0) /* likely */;
    *(uint64_u *)local_130 = 0;
    v8 = local_138;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    local_c8 = *(uint32_u *)local_100 - *(uint32_u *)local_d0;
    local_128 = 0;
    *(uint64_u *)local_120 = 0;
    shadow_2 = 0;
    v9 = 0;
    v10 = 0.0;
    v11 = 0;
    v12 = 0;
    for (;;) {
        v13 = (struct s_140f203d0_35 *)local_108;
        v14 = ((int64_t)*(int32_u *)local_100 << 4) + (uint64_t)v13;
        local_98 = v14;
        if ((uint64_t)v13 == v14) {
            v15 = 0;
        } else {
            do {
                if (v13->f0x8_32 == 0) {
                    v16 = (uint64_t)&g_141a682c0;
                } else {
                    v16 = v13->f0x0_64;
                }
                sub_140398300(&local_f8, u"%s%s%s", *(uint32_u *)local_110 != 0 ? local_118 : (uint64_t)&g_141a682c0, &g_141e7d798, v16) /* likely */;
                v17 = *(uint32_u *)local_f0;
                v18 = (int32_t)-(int32_t)(v17 != 0) + 4;
                *(uint32_u *)shadow_3 = v17 == 0 ? v17 : v17 - 1;
                local_e8 = 0;
                *(uint32_u *)&local_e0[4] = 0;
                *(uint32_u *)local_e0 = 0;
                v19 = v17 + v18;
                if (v19 == 0) {
                    v20 = v17;
                    v21 = NULL;
                    v22 = 0;
                    v23 = 0;
                    v24 = NULL;
                } else {
                    *(uint32_u *)&local_e0[4] = v19;
                    if (v19 < 1) {
                        v20 = v17;
                        v21 = NULL;
                        v22 = v19;
                        v23 = v19;
                        v24 = NULL;
                    } else {
                        v21 = (void *)sub_140324c10(0, (uint32_t)(v19 << 1), 8) /* likely */;
                        local_e8 = (uint64_t)v21;
                        v20 = *(uint32_u *)local_f0;
                        v22 = v19;
                        v23 = v19;
                        v24 = v21;
                    }
                }
                if ((uint32_t)v20 == 0) {
                    v25 = 0;
                } else {
                    v25 = (int32_t)v20;
                    *(uint32_u *)local_e0 = v20;
                    if ((int32_t)v20 > v22) {
                        v26 = sub_1402d7bd0(v20, v23, 2);
                        v23 = v26;
                        *(uint32_u *)&local_e0[4] = v26;
                        if (v21 != NULL || (int32_t)v26 >= 1) {
                            v21 = (void *)sub_140324c10(v21, (uint32_t)(v26 << 1), 8) /* likely */;
                            local_e8 = (uint64_t)v21;
                            v24 = v21;
                        }
                    }
                    memcpy(v21, local_f8, v25 << 1) /* likely */;
                }
                v27 = v25 + v18;
                *(uint32_u *)local_e0 = v27;
                if ((int32_t)v27 > (int32_t)v23) {
                    v28 = sub_1402d7bd0(v27, v23, 2);
                    v23 = v28;
                    *(uint32_u *)&local_e0[4] = v28;
                    if (v21 != NULL || (int32_t)v28 >= 1) {
                        v24 = (void *)sub_140324c10(v21, (uint32_t)(v28 << 1), 8) /* likely */;
                    }
                }
                *(uint64_u *)(v24 + ((int64_t)*(int32_u *)shadow_3 << 1)) = 0x620066002e;
                local_c0 = (uint64_t)v24;
                local_e8 = 0;
                *(uint32_u *)local_b8 = v27;
                *(uint32_u *)&local_b8[4] = v23;
                *(uint64_u *)local_e0 = 0;
                v29 = v27 != 0 ? v24 : (void *)&g_141a682c0;
                v30 = *(ptr_u *)&g_1423b8e88;
                if ((int64_t)VCALL(v30, 24)(v30, v29) /* likely */ > 0) {
                    v12 = shadow_2;
                } else {
                    QueryPerformanceCounter(&local_b0) /* likely */;
                    v31 = (double)(int64_t)local_b0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
                    v32 = *(uint64_u *)&g_1422b1420;
                    sub_140398300(&local_138, u"%s %s", u"ExportReplay", *(uint32_u *)local_f0 != 0 ? local_f8 : (uint64_t)&g_141a682c0) /* likely */;
                    v33 = *(uint32_u *)local_130 != 0 ? local_138 : (uint64_t)&g_141a682c0;
                    sub_1403378d0(sub_140f52c10(), 0);
                    v34 = (void *)sub_140f002b0();
                    VCALL(v34, 75)(v34, v33, v32, 0) /* likely */;
                    *(uint64_u *)local_130 = 0;
                    v35 = local_138;
                    if (v35 != 0) {
                        sub_140324820(v35) /* likely */;
                        local_138 = 0;
                    }
                    sub_140396550(*(uint64_u *)&g_1422b1420, 1272, u"> processing %s", *(uint32_u *)local_f0 != 0 ? local_f8 : (uint64_t)&g_141a682c0) /* likely */;
                    v36 = *(ptr_u *)&g_1423b8e88;
                    v37 = (int64_t)VCALL(v36, 24)(v36, v29) /* likely */ > 0;
                    if (v37) {
                        v38 = v37;
                    } else {
                        v38 = v37;
                        for (;;) {
                            sub_14095c7f0(*(uint64_u *)&g_1424ffc98, 0);
                            v39 = *(ptr_u *)&g_1424fb810;
                            VCALL(v39, 78)(v39, 0.016666668f) /* likely */;
                            QueryPerformanceCounter(&local_a8) /* likely */;
                            if ((double)(int64_t)local_a8 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v31 > 10.0) break;
                            v40 = *(ptr_u *)&g_1423b8e88;
                            v41 = VCALL(v40, 24)(v40, v29) /* likely */;
                            v38 = v41 > 0;
                            if (v41 >= 1) goto L_b47;
                        }
                        sub_140396550(*(uint64_u *)&g_1422b1420, 1272, u"> %s failed to write after 10 seconds, moving to next", v29) /* likely */;
                        v42 = *(uint32_u *)local_120;
                        v43 = v42 + 1;
                        *(uint32_u *)local_120 = v43;
                        v44 = *(uint32_u *)&local_120[4];
                        if (v43 > v44) {
                            v45 = (uint32_t)sub_1402d7bd0((uint32_t)v43, (uint32_t)v44, 16);
                            *(uint32_u *)&local_120[4] = v45;
                            v46 = local_128;
                            if (v46 != 0 || v45 >= 1) {
                                local_128 = sub_140324c10(v46, (uint32_t)(v45 << 4), 8) /* likely */;
                            }
                        }
                        v47 = ((int64_t)v42 << 4) + local_128;
                        *(uint64_u *)shadow_3 = v47;
                        v48 = v13->f0x8_32;
                        *(uint64_u *)v47 = 0;
                        v49 = (void *)(v47 + 8);
                        *(uint32_u *)v49 = v48;
                        *(uint32_u *)(v47 + 12) = v48;
                        if (v48 < 1) {
                            v50 = 0;
                        } else {
                            v50 = sub_140324c10(0, (uint32_t)(v48 << 1), 8) /* likely */;
                            *(uint64_u *)v47 = v50;
                        }
                        v51 = *(uint32_u *)v49;
                        if (v51 != 0) {
                            memcpy(v50, v13->f0x0_64, (int64_t)v51 << 1) /* likely */;
                        }
                    }
                L_b47:
                    QueryPerformanceCounter(&local_a0) /* likely */;
                    v10 = v10 + ((double)(int64_t)local_a0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v31);
                    v52 = shadow_2;
                    if (v38 == 0) {
                        v12 = v52;
                    } else {
                        v53 = v52 + 1;
                        shadow_2 = v53;
                        sub_140396550(*(uint64_u *)&g_1422b1420, 1272, u"[%4d|%-4d] complete: %s", v53, local_c8, *(uint32_u *)local_f0 != 0 ? local_f8 : (uint64_t)&g_141a682c0, v29) /* likely */;
                        v12 = v53;
                    }
                }
                *(uint64_u *)local_b8 = 0;
                if (v24 != NULL) {
                    sub_140324820(v24) /* likely */;
                    local_c0 = 0;
                }
                *(uint64_u *)local_f0 = 0;
                v54 = local_f8;
                if (v54 != 0) {
                    sub_140324820(v54) /* likely */;
                    local_f8 = 0;
                }
                v13 = (void *)v13 + 16;
            } while ((uint64_t)v13 != local_98);
            v15 = *(uint32_u *)local_120;
            v11 = local_128;
            v9 = *(uint32_u *)&local_120[4];
        }
        v55 = *(ptr_u *)&g_1422b1420;
        if (v15 == 0) {
            sub_140396550(v55, 1272, u"> finished processing %d replays in %.2f seconds", v12, v10) /* likely */;
            *(uint32_u *)&g_1423b8e64 = 1;
            *(uint32_u *)&g_1423b8e3c = 0;
            if ((int32_t)v15 >= 1) {
                v56 = v11;
                v57 = (int32_t)v15;
                do {
                    *(uint64_u *)(v56 + 8) = 0;
                    v58 = *(uint64_u *)v56;
                    if (v58 != 0) {
                        sub_140324820(v58) /* likely */;
                        *(uint64_u *)v56 = 0;
                    }
                    v56 = v56 + 16;
                    v57 = v57 - 1;
                } while (v57 != 0);
            }
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
            }
            v59 = *(uint32_u *)local_d0;
            if (v59 >= 1) {
                v60 = 0;
                v61 = v59;
                do {
                    v62 = v60 + local_d8;
                    *(uint64_u *)(v62 + 8) = 0;
                    v63 = *(uint64_u *)v62;
                    if (v63 != 0) {
                        sub_140324820(v63) /* likely */;
                        *(uint64_u *)v62 = 0;
                    }
                    v60 = v60 + 16;
                    v61 = v61 - 1;
                } while (v61 != 0);
            }
            *(uint64_u *)local_d0 = 0;
            v64 = local_d8;
            if (v64 != 0) {
                sub_140324820(v64) /* likely */;
                local_d8 = 0;
            }
            v65 = *(uint32_u *)local_100;
            if (v65 >= 1) {
                v66 = 0;
                v67 = v65;
                do {
                    v68 = v66 + local_108;
                    *(uint64_u *)(v68 + 8) = 0;
                    v69 = *(uint64_u *)v68;
                    if (v69 != 0) {
                        sub_140324820(v69) /* likely */;
                        *(uint64_u *)v68 = 0;
                    }
                    v66 = v66 + 16;
                    v67 = v67 - 1;
                } while (v67 != 0);
            }
            *(uint64_u *)local_100 = 0;
            v70 = local_108;
            if (v70 != 0) {
                sub_140324820(v70) /* likely */;
                local_108 = 0;
            }
            *(uint64_u *)local_110 = 0;
            v71 = local_118;
            if (v71 != 0) {
                sub_140324820(v71) /* likely */;
            }
            a2 = (struct s_140f203d0_1 *)shadow_1;
            v1 = class_141b54748__vf78((struct class_141b54748 *)shadow_0, a2);
            return v1;
        }
        v72 = v15;
        sub_140396550(v55, 1272, u"> attempting to reprocess %d replays", v72) /* likely */;
        v73 = (int32_t)v15 < 1;
        if (v73) {
            sub_1402d7cd0(&local_108, 0);
        } else {
            sub_1402d7cd0(&local_108, v72);
            if (!v73) {
                v74 = v11;
                v75 = (int32_t)v15;
                do {
                    v76 = v74 - v11 + local_108;
                    *(uint64_u *)shadow_3 = v76;
                    v77 = *(uint32_u *)(v74 + 8);
                    *(uint64_u *)v76 = 0;
                    v78 = (void *)(v76 + 8);
                    *(uint32_u *)v78 = v77;
                    *(uint32_u *)(v76 + 12) = v77;
                    if (v77 < 1) {
                        v79 = 0;
                    } else {
                        v79 = sub_140324c10(0, (uint32_t)(v77 << 1), 8) /* likely */;
                        *(uint64_u *)v76 = v79;
                    }
                    v80 = *(uint32_u *)v78;
                    if (v80 != 0) {
                        memcpy(v79, *(uint64_u *)v74, (int64_t)v80 << 1) /* likely */;
                    }
                    v74 = v74 + 16;
                    v75 = v75 - 1;
                } while (v75 != 0);
            }
            *(uint32_u *)local_100 = v15;
        }
        v11 = local_128;
        if (!v73) {
            v81 = v11;
            v82 = (int32_t)v15;
            do {
                *(uint64_u *)(v81 + 8) = 0;
                v83 = *(uint64_u *)v81;
                if (v83 != 0) {
                    sub_140324820(v83) /* likely */;
                    *(uint64_u *)v81 = 0;
                }
                v81 = v81 + 16;
                v82 = v82 - 1;
            } while (v82 != 0);
        }
        *(uint32_u *)local_120 = 0;
        v12 = shadow_2;
        if (v9 == 0) continue;
        *(uint32_u *)&local_120[4] = 0;
        if (v11 == 0) {
            v9 = 0;
        } else {
            v11 = sub_140324c10(v11, 0, 8) /* likely */;
            local_128 = v11;
            v9 = 0;
        }
    }
}
