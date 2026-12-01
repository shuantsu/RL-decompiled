/* sub_140e49fe0 @ 0x140e49fe0
 * 3004 bytes, 123 blocks, 769 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f6f70, unwind sub_1419f6fa0, unwind sub_1419f6fd0, unwind sub_1419f7000, unwind sub_1419f7030, unwind sub_1419f7060, unwind sub_1419f7090
 * calls:
 *   0x140e4a012 sub_14039caf0
 *   0x140e4a02d sub_140397080
 *   0x140e4a056 sub_14039caf0
 *   0x140e4a06c sub_140397080
 *   0x140e4a0cb wcslen (import)
 *   0x140e4a0f4 sub_140324c10
 *   0x140e4a10c memcpy (import)
 *   0x140e4a12b _wcsicmp (import)
 *   0x140e4a13b sub_140324820
 *   0x140e4a1a5 sub_140324c10
 *   0x140e4a1c2 sub_140324e20
 *   0x140e4a1de sub_140324820
 *   0x140e4a1ed sub_140f7bc50
 *   0x140e4a205 sub_140398300
 *   0x140e4a23c sub_140324c10
 *   0x140e4a28c sub_140324820
 *   0x140e4a2aa sub_140324820
 *   0x140e4a2b8 sub_14039caf0
 *   0x140e4a2d1 sub_140397080
 *   0x140e4a313 sub_140324c10
 *   0x140e4a330 memcpy (import)
 *   0x140e4a36f sub_1403e5770
 *   0x140e4a3d1 sub_140398300
 *   0x140e4a3e8 sub_14039caf0
 *   0x140e4a401 sub_140397080
 *   0x140e4a443 sub_140324c10
 *   0x140e4a460 memcpy (import)
 *   0x140e4a46f sub_14039caf0
 *   0x140e4a489 sub_140397080
 *   0x140e4a4a7 _wcsicmp (import)
 *   0x140e4a4c6 _wcsicmp (import)
 *   0x140e4a4fc sub_140324c10
 *   0x140e4a51b memcpy (import)
 *   0x140e4a552 sub_140324c10
 *   0x140e4a573 memcpy (import)
 *   0x140e4a5b1 sub_1402ef3a0
 *   0x140e4a5fa sub_140324820
 *   0x140e4a61c sub_140324820
 *   0x140e4a658 sub_14040ec90
 *   0x140e4a691 sub_140e098e0
 *   0x140e4a6b1 sub_140396550
 *   0x140e4a6be sub_1403a75f0
 *   0x140e4a6f3 sub_140324c10
 *   0x140e4a716 memcpy (import)
 *   0x140e4a724 (indirect)
 *   0x140e4a738 sub_140324820
 *   0x140e4a748 (indirect)
 *   0x140e4a77e sub_140324c10
 *   0x140e4a7a1 memcpy (import)
 *   0x140e4a7cd sub_140324c10
 *   0x140e4a7f0 memcpy (import)
 *   0x140e4a803 (indirect)
 *   0x140e4a817 sub_140324820
 *   0x140e4a830 sub_140324820
 *   0x140e4a83b sub_140e61680
 *   0x140e4a843 sub_1403ada40
 *   0x140e4a873 sub_1403b9410
 *   0x140e4a898 sub_140300910
 *   0x140e4a8ad wcslen (import)
 *   0x140e4a8dd sub_140324c10
 *   0x140e4a905 memcpy (import)
 *   0x140e4a92e (indirect)
 *   0x140e4a97c sub_140324820
 *   0x140e4a995 sub_140324820
 *   0x140e4a9ee sub_140398300
 *   0x140e4a9fc (indirect)
 *   0x140e4aa10 sub_140324820
 *   0x140e4aa6e sub_1403963c0
 *   0x140e4aa7a sub_140e70a10
 *   0x140e4aa85 (indirect)
 *   0x140e4aa93 sub_140e71350
 *   0x140e4aa9f sub_140e70a10
 *   0x140e4aaa7 sub_1403b2ec0
 *   0x140e4aab5 sub_140324820
 *   0x140e4aac3 sub_140324820
 *   0x140e4aadb sub_140324820
 *   0x140e4aaf2 sub_140324820
 *   0x140e4ab08 sub_140324820
 *   0x140e4ab1e sub_140324820
 *   0x140e4ab2f sub_140324820
 *   0x140e4ab45 sub_1403963c0
 *   0x140e4ab51 sub_140e70a10
 *   0x140e4ab68 sub_140324820
 *   0x140e4ab82 sub_140324820
 * structure: 64 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141e530f8 u"ExecID="
 *   0x141e53108 u"CrashDumpS3Prefix="
 *   0x141e53130 u"::NotifyHostOfCrashDump skipped -- no -CrashDumpS3Prefix= on..."
 *   0x141e531d0 u"HOST_NOTIFY_SKIPPED_NO_S3PREFIX"
 *   0x141e53214 u"%d"
 *   0x141e53228 u"Region="
 *   0x141e53238 u"unknown"
 *   0x141e53248 u"%s/%s/%s/%04d/%02d/%02d/%s.dmp"
 *   0x141e53288 u"CrashDumpNotifyURL="
 *   0x141e532b0 u"http://127.0.0.1:7070/api/v2/execution/artifact/upload"
 *   0x141e53340 u"CrashDumpNotifyCmd="
 *   0x141e53368 u"cp"
 *   0x141e53370 u"mv"
 *   0x141e53378 u"cp"
 *   0x141e53380 u"HttpRequestClassName"
 *   0x141e533b0 u"Engine.HttpFactory"
 *   (8 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e53210 g_141e53210 arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b0d80 g_1423b0d80 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x142512978 g_142512978 read 8
 *   0x142515368 g_142515368 read|write 8
 *   0x142515370 g_142515370 read|write 4
 * interface:
 *   signature: i64@rax sub_140e49fe0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e49fe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e49fe0_32) == 36, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9800_1; /* likely: accessed elsewhere (types.h) */

struct s_140e49fe0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e49fe0_33) == 8, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e49fe0 sub_140e49fe0 (3004 bytes)
// likely: the result (heuristic)
uint64_t sub_140e49fe0(void *a1)
{
    uint64_t v1, v9, v10, v11, v12, v17, v19, v21, v22, v23, v25, v26, v28, v31, v32, v34, v35, v38, v39,
        v41, v42, v45, v51, v55, v57, v61, v62, v64, v65, v66, v68, v70, v71, v75, v76, v79, v80, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93;
    uint32_t v2, v3, v13, v14, v27, v29, v30, v33, v37, v46, v52, v53, v54, v56, v58, v77, v81, v82;
    int32_t v4, v5, v16, v18, v20, v24, v36, v40, v43, v48, v63, v67, v69, v78;
    bool v6, v15;
    void *v7, *v8, *v47, *v49, *v50, *v74;
    struct s_140e49fe0_32 *v44;
    struct s_1403b9800_1 *v59;
    struct s_140e49fe0_33 *v60;
    struct s_1403b9410_0 *v72;
    struct s_1403b9410_1 *v73;
    uint8_t local_138[8];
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
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint32_t local_a8;
    uint8_t local_a4[4];
    uint8_t local_a0[4];
    uint8_t local_9c[4];
    uint8_t local_98[4];
    uint8_t local_94[4];
    uint64_t local_90;
    uint8_t local_88[8];
    uint32_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    *(uint32_u *)shadow_1 = 0;
    local_c8 = 0;
    *(uint64_u *)local_c0 = 0;
    v1 = sub_140397080(sub_14039caf0(), u"ExecID=", &local_c8, 1);
    if ((uint32_t)v1 != 0) {
        v2 = *(uint32_u *)local_c0;
        if ((v2 == 0 ? 0 : v2 - 1) == 0) {
            v1 = v2;
        } else {
            local_108 = 0;
            *(uint64_u *)local_100 = 0;
            if ((uint32_t)sub_140397080(sub_14039caf0(), u"CrashDumpS3Prefix=", &local_108, 1) != 0) {
                v3 = *(uint32_u *)local_100;
                v4 = v3 - 1;
                v5 = v3 == 0 ? 0 : v4;
                if (v5 != 0) {
                    v6 = v3 != 0;
                    v7 = (void *)(v6 ? local_108 : (uint64_t)&g_141a682c0);
                    v8 = v7 + (((v6 ? v4 : 0) - (int64_t)(v5 > 1 ? 1 : v5)) << 1);
                    if (v8 == NULL || *(uint16_u *)v8 == 0) {
                        v9 = 0;
                    } else {
                        v9 = (uint32_t)(wcslen(v8, v7, v3, (uint32_t)v4) /* likely */ + 1);
                    }
                    local_e8 = 0;
                    *(uint32_u *)local_e0 = v9;
                    *(uint32_u *)&local_e0[4] = v9;
                    if ((int32_t)v9 < 1) {
                        v10 = 0;
                    } else {
                        v10 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
                    }
                    if ((uint32_t)v9 == 0) {
                        v11 = (uint64_t)&g_141a682c0;
                    } else {
                        memcpy(v10, v8, (int64_t)(int32_t)v9 << 1) /* likely */;
                        v11 = v10;
                    }
                    *(uint32_u *)shadow_1 = 64;
                    v12 = _wcsicmp(v11, &g_141e53210) /* likely */;
                    if (v10 != 0) {
                        sub_140324820(v10) /* likely */;
                    }
                    if ((uint32_t)v12 != 0) {
                        v13 = 64;
                    } else {
                        v14 = *(uint32_u *)local_100;
                        v15 = v14 == 0;
                        v16 = v15 ? 0xffffffff : v14 - 2;
                        v17 = local_108;
                        if (v15) {
                            v18 = 0;
                        } else {
                            v18 = v14 - 1;
                        }
                        if (v16 > -1) {
                            v19 = (uint32_t)(v16 < v18 ? v16 : v18);
                        } else {
                            v19 = 0;
                        }
                        v20 = (uint32_t)v19 == 0 ? 0 : (uint32_t)(v19 + 1);
                        local_e8 = 0;
                        *(uint32_u *)local_e0 = v20;
                        *(uint32_u *)&local_e0[4] = v20;
                        if (v20 < 1) {
                            v21 = 0;
                            v22 = v17;
                            v23 = 0;
                        } else {
                            v21 = sub_140324c10(0, (uint32_t)(v20 << 1), 8) /* likely */;
                            local_e8 = v21;
                            v22 = local_108;
                            v23 = v21;
                        }
                        if (v20 != 0) {
                            sub_140324e20(v21, v14 != 0 ? v17 : (uint64_t)&g_141a682c0, (uint32_t)v20) /* likely */;
                            v22 = local_108;
                        }
                        *(uint32_u *)shadow_1 = 576;
                        if (v22 != 0) {
                            sub_140324820(v22) /* likely */;
                        }
                        local_108 = v23;
                        *(uint32_u *)local_100 = v20;
                        *(uint32_u *)&local_100[4] = v20;
                        v13 = 576;
                    }
                    v24 = (uint32_t)sub_140f7bc50();
                    if (v24 < 1) {
                        local_128 = 0;
                        *(uint32_u *)local_120 = 4;
                        *(uint32_u *)&local_120[4] = 4;
                        v25 = sub_140324c10(0, 8, 8) /* likely */;
                        local_128 = v25;
                        *(uint64_u *)v25 = 0x7600650064;
                        v26 = (uint64_t)&local_128;
                        v27 = v13 | 2;
                    } else {
                        sub_140398300(local_138, u"%d", (uint32_t)v24) /* likely */;
                        v25 = *(uint64_u *)local_138;
                        v26 = (uint64_t)local_138;
                        v27 = v13 | 0x101;
                    }
                    local_70 = v25;
                    *(uint64_u *)v26 = 0;
                    v28 = v26 + 8;
                    v29 = *(uint32_u *)v28;
                    local_68 = v29;
                    local_64 = *(uint32_u *)(v26 + 12);
                    *(uint64_u *)v28 = 0;
                    if (((uint8_t)v27 & 2) != 0) {
                        v30 = v27 & 0xfffffffd;
                        *(uint32_u *)shadow_1 = v30;
                        v31 = local_128;
                        if (v31 == 0) {
                            v27 = v30;
                        } else {
                            sub_140324820(v31) /* likely */;
                            v27 = v30;
                        }
                    }
                    if (((uint8_t)v27 & 1) != 0) {
                        v27 = v27 & 0xfffffffe;
                        *(uint64_u *)local_130 = 0;
                        v32 = *(uint64_u *)local_138;
                        if (v32 != 0) {
                            sub_140324820(v32) /* likely */;
                        }
                    }
                    local_d8 = 0;
                    *(uint64_u *)local_d0 = 0;
                    if ((uint32_t)sub_140397080(sub_14039caf0(), u"Region=", &local_d8, 1) == 0 || (v33 = *(uint32_u *)local_d0, (v33 == 0 ? 0 : v33 - 1) == 0)) {
                        v34 = local_d8;
                        if (v34 != (uint64_t)u"unknown") {
                            *(uint32_u *)&local_d0[4] = 8;
                            *(uint32_u *)local_d0 = 8;
                            v35 = sub_140324c10(v34, 16, 8) /* likely */;
                            local_d8 = v35;
                            v36 = *(uint32_u *)local_d0;
                            if (v36 != 0) {
                                memcpy(v35, u"unknown", (int64_t)v36 << 1) /* likely */;
                            }
                        }
                    }
                    sub_1403e5770(&local_a8, &shadow_3, local_94, &shadow_2, local_98, local_9c, local_a0, local_a4);
                    sub_140398300(&local_b8, u"%s/%s/%s/%04d/%02d/%02d/%s.dmp", *(uint32_u *)local_100 != 0 ? local_108 : (uint64_t)&g_141a682c0, v29 != 0 ? v25 : (uint64_t)&g_141a682c0, *(uint32_u *)local_d0 != 0 ? local_d8 : (uint64_t)&g_141a682c0, local_a8, shadow_3, shadow_2, *(uint32_u *)local_c0 != 0 ? local_c8 : (uint64_t)&g_141a682c0) /* likely */;
                    *(uint32_u *)shadow_1 = v27 | 0x80;
                    local_f8 = 0;
                    *(uint64_u *)local_f0 = 0;
                    if ((uint32_t)sub_140397080(sub_14039caf0(), u"CrashDumpNotifyURL=", &local_f8, 1) == 0 || (v37 = *(uint32_u *)local_f0, (v37 == 0 ? 0 : v37 - 1) == 0)) {
                        v38 = local_f8;
                        if (v38 != (uint64_t)u"http://127.0.0.1:7070/api/v2/execution/artifact/upload") {
                            *(uint32_u *)&local_f0[4] = 55;
                            *(uint32_u *)local_f0 = 55;
                            v39 = sub_140324c10(v38, 110, 8) /* likely */;
                            local_f8 = v39;
                            v40 = *(uint32_u *)local_f0;
                            if (v40 != 0) {
                                memcpy(v39, u"http://127.0.0.1:7070/api/v2/execution/artifact/upload", (int64_t)v40 << 1) /* likely */;
                            }
                        }
                    }
                    local_118 = 0;
                    *(uint64_u *)local_110 = 0;
                    if ((uint32_t)sub_140397080(sub_14039caf0(), u"CrashDumpNotifyCmd=", &local_118, 1) != 0) {
                        if ((uint32_t)_wcsicmp(*(uint32_u *)local_110 != 0 ? local_118 : (uint64_t)&g_141a682c0, u"cp") /* likely */ == 0) goto L_b54;
                        if ((uint32_t)_wcsicmp(*(uint32_u *)local_110 != 0 ? local_118 : (uint64_t)&g_141a682c0, u"mv") /* likely */ == 0) goto L_b54;
                    }
                    v41 = local_118;
                    if (v41 != (uint64_t)u"cp") {
                        *(uint32_u *)&local_110[4] = 3;
                        *(uint32_u *)local_110 = 3;
                        v42 = sub_140324c10(v41, 6, 8) /* likely */;
                        local_118 = v42;
                        v43 = *(uint32_u *)local_110;
                        if (v43 != 0) {
                            memcpy(v42, u"cp", (int64_t)v43 << 1) /* likely */;
                        }
                    }
                L_b54:
                    v44 = *(ptr_u *)&g_1423b0d80;
                    if (v44 == NULL) {
                        v45 = sub_1402ef3a0(*(uint64_u *)&g_1423b0d78, &local_e8, u"Engine.HttpFactory", u"HttpRequestClassName", &g_1423b9700);
                        v46 = v27 | 0x88;
                        v47 = *(ptr_u *)v45;
                    } else {
                        v48 = v44->f0x20_32;
                        local_128 = 0;
                        *(uint32_u *)local_120 = v48;
                        *(uint32_u *)&local_120[4] = v48;
                        if (v48 < 1) {
                            v49 = NULL;
                            v50 = NULL;
                            v47 = NULL;
                        } else {
                            v49 = (void *)sub_140324c10(0, (uint32_t)(v48 << 1), 8) /* likely */;
                            local_128 = (uint64_t)v49;
                            v50 = v49;
                            v47 = v49;
                        }
                        if (v48 != 0) {
                            memcpy(v49, v44->f0x18_64, (int64_t)v48 << 1) /* likely */;
                            v47 = v50;
                        }
                        v46 = v27 | 0x84;
                        v45 = (uint64_t)&local_128;
                        a1 = (void *)shadow_0;
                    }
                    *(uint32_u *)shadow_1 = v46;
                    local_60 = (uint64_t)v47;
                    *(uint64_u *)v45 = 0;
                    v51 = v45 + 8;
                    v52 = *(uint32_u *)v51;
                    local_58 = v52;
                    v53 = *(uint32_u *)(v45 + 12);
                    local_54 = v53;
                    *(uint64_u *)v51 = 0;
                    if (((uint8_t)v46 & 8) == 0) {
                        v1 = v53;
                    } else {
                        v54 = v46 & 0xfffffff7;
                        *(uint32_u *)shadow_1 = v54;
                        *(uint64_u *)local_e0 = 0;
                        v55 = local_e8;
                        if (v55 == 0) {
                            v46 = v54;
                            v1 = v53;
                        } else {
                            v1 = sub_140324820(v55) /* likely */;
                            local_e8 = 0;
                            v46 = v54;
                        }
                    }
                    if (((uint8_t)v46 & 4) != 0) {
                        v56 = v46 & 0xfffffffb;
                        *(uint32_u *)shadow_1 = v56;
                        v57 = local_128;
                        if (v57 == 0) {
                            v46 = v56;
                        } else {
                            v1 = sub_140324820(v57) /* likely */;
                            v46 = v56;
                        }
                    }
                    if (v52 != 0) {
                        if (v52 == 1) {
                            v1 = v52 - 1;
                        } else {
                            v58 = *(uint32_u *)&g_142515370;
                            if (((uint8_t)v58 & 1) != 0) {
                                v59 = *(ptr_u *)&g_142515368;
                            } else {
                                *(uint32_u *)&g_142515370 = v58 | 1;
                                v59 = (struct s_1403b9800_1 *)sub_14040ec90(0xffffffffffffffff, v47, 1);
                                *(ptr_u *)&g_142515368 = v59;
                            }
                            *(uint64_u *)local_138 = 0;
                            v60 = (struct s_140e49fe0_33 *)sub_140e098e0(v59, 0xffffffffffffffff, 0, 0, 0, 0, 0);
                            if (v60 != NULL) {
                                sub_1403a75f0(v60);
                                v61 = *(uint64_u *)(v60->f0x0_64 + 688);
                                *(uint64_u *)local_138 = 0;
                                *(uint32_u *)local_130 = 5;
                                *(uint32_u *)&local_130[4] = 5;
                                v62 = sub_140324c10(0, 10, 8) /* likely */;
                                *(uint64_u *)local_138 = v62;
                                v63 = *(uint32_u *)local_130;
                                if (v63 != 0) {
                                    memcpy(v62, u"POST", (int64_t)v63 << 1) /* likely */;
                                }
                                ((fn_t)v61)(v60, local_138) /* likely */;
                                *(uint64_u *)local_130 = 0;
                                v64 = *(uint64_u *)local_138;
                                if (v64 != 0) {
                                    sub_140324820(v64) /* likely */;
                                }
                                VCALL(v60, 87)(v60, &local_f8) /* likely */;
                                v65 = *(uint64_u *)(v60->f0x0_64 + 720);
                                local_128 = 0;
                                *(uint32_u *)local_120 = 17;
                                *(uint32_u *)&local_120[4] = 17;
                                v66 = sub_140324c10(0, 34, 8) /* likely */;
                                local_128 = v66;
                                v67 = *(uint32_u *)local_120;
                                if (v67 != 0) {
                                    memcpy(v66, u"application/json", (int64_t)v67 << 1) /* likely */;
                                }
                                *(uint64_u *)local_138 = 0;
                                *(uint32_u *)local_130 = 13;
                                *(uint32_u *)&local_130[4] = 13;
                                v68 = sub_140324c10(0, 26, 8) /* likely */;
                                *(uint64_u *)local_138 = v68;
                                v69 = *(uint32_u *)local_130;
                                if (v69 != 0) {
                                    memcpy(v68, u"Content-Type", (int64_t)v69 << 1) /* likely */;
                                }
                                ((fn_t)v65)(v60, local_138, &local_128) /* likely */;
                                *(uint64_u *)local_130 = 0;
                                v70 = *(uint64_u *)local_138;
                                if (v70 != 0) {
                                    sub_140324820(v70) /* likely */;
                                    *(uint64_u *)local_138 = 0;
                                }
                                *(uint64_u *)local_120 = 0;
                                v71 = local_128;
                                if (v71 != 0) {
                                    sub_140324820(v71) /* likely */;
                                }
                                *(uint64_u *)local_138 = 0;
                                v72 = (struct s_1403b9410_0 *)sub_140e61680();
                                v73 = (struct s_1403b9410_1 *)sub_1403ada40();
                                local_90 = sub_1403b9410(v72, v73, *(uint64_u *)local_138, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                                *(uint64_u *)local_88 = *(uint64_u *)&g_142512978;
                                local_80 = 0;
                                local_78 = 0;
                                sub_140300910((void *)v60 + 96, &local_90);
                                if (a1 == NULL || *(uint16_u *)a1 != 47) {
                                    v74 = *(ptr_u *)&g_1423b8e88;
                                    v75 = VCALL(v74, 21)(v74, &local_e8, a1) /* likely */;
                                    v76 = *(uint64_u *)v75;
                                    v77 = v46 | 0x20;
                                } else {
                                    v78 = (uint32_t)(wcslen(a1) /* likely */ + 1);
                                    local_128 = 0;
                                    *(uint32_u *)local_120 = v78;
                                    *(uint32_u *)&local_120[4] = v78;
                                    *(uint64_u *)shadow_1 = 0;
                                    if (v78 < 1) {
                                        v79 = 0;
                                        v76 = 0;
                                    } else {
                                        v79 = sub_140324c10(0, (uint32_t)(v78 << 1), 8) /* likely */;
                                        local_128 = v79;
                                        *(uint64_u *)shadow_1 = v79;
                                        v76 = v79;
                                    }
                                    if (v78 != 0) {
                                        memcpy(v79, shadow_0, (int64_t)v78 << 1) /* likely */;
                                        v76 = *(uint64_u *)shadow_1;
                                    }
                                    v75 = (uint64_t)&local_128;
                                    v77 = v46 | 0x10;
                                }
                                local_90 = v76;
                                *(uint64_u *)v75 = 0;
                                v80 = v75 + 8;
                                v81 = *(uint32_u *)v80;
                                *(uint32_u *)local_138 = v81;
                                *(uint32_u *)local_88 = v81;
                                *(uint32_u *)&local_88[4] = *(uint32_u *)(v75 + 12);
                                *(uint64_u *)v80 = 0;
                                if (((uint8_t)v77 & 0x20) != 0) {
                                    v82 = v77 & 0xffffffdf;
                                    *(uint32_u *)shadow_1 = v82;
                                    *(uint64_u *)local_e0 = 0;
                                    v83 = local_e8;
                                    if (v83 == 0) {
                                        v77 = v82;
                                    } else {
                                        sub_140324820(v83) /* likely */;
                                        local_e8 = 0;
                                        v77 = v82;
                                    }
                                }
                                if (((uint8_t)v77 & 0x10) != 0) {
                                    v84 = local_128;
                                    if (v84 != 0) {
                                        sub_140324820(v84) /* likely */;
                                    }
                                }
                                v85 = *(uint64_u *)(v60->f0x0_64 + 712);
                                v86 = *(uint32_u *)local_138 != 0 ? v76 : (uint64_t)&g_141a682c0;
                                sub_140398300(&local_128, u"{\"cmd\":\"%s\",\"src\":\"%s\",\"dest\":\"%s\",\"ExecutionId\":\"%s\",\"compress\":false}", *(uint32_u *)local_110 != 0 ? local_118 : (uint64_t)&g_141a682c0, v86, *(uint32_u *)local_b0 != 0 ? local_b8 : (uint64_t)&g_141a682c0, *(uint32_u *)local_c0 != 0 ? local_c8 : (uint64_t)&g_141a682c0) /* likely */;
                                ((fn_t)v85)(v60, &local_128) /* likely */;
                                *(uint64_u *)local_120 = 0;
                                v87 = local_128;
                                if (v87 != 0) {
                                    sub_140324820(v87) /* likely */;
                                }
                                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"::NotifyHostOfCrashDump POST %s cmd=%s src=%s dest=%s ExecutionId=%s", *(uint32_u *)local_f0 != 0 ? local_f8 : (uint64_t)&g_141a682c0, *(uint32_u *)local_110 != 0 ? local_118 : (uint64_t)&g_141a682c0, v86, *(uint32_u *)local_b0 != 0 ? local_b8 : (uint64_t)&g_141a682c0, *(uint32_u *)local_c0 != 0 ? local_c8 : (uint64_t)&g_141a682c0) /* likely */;
                                sub_140e70a10(u"HOST_NOTIFY_POSTED") /* likely */;
                                VCALL(v60, 91)(v60) /* likely */;
                                sub_140e71350(10.0);
                                v1 = sub_140e70a10(u"HOST_NOTIFY_FLUSHED") /* likely */;
                                sub_1403b2ec0(v60);
                                if (v76 != 0) {
                                    v1 = sub_140324820(v76) /* likely */;
                                }
                            } else {
                                v1 = sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"::NotifyHostOfCrashDump could not construct HttpRequest!") /* likely */;
                            }
                        }
                    }
                    if (v47 != NULL) {
                        v1 = sub_140324820(v47) /* likely */;
                    }
                    *(uint64_u *)local_110 = 0;
                    v88 = local_118;
                    if (v88 != 0) {
                        v1 = sub_140324820(v88) /* likely */;
                        local_118 = 0;
                    }
                    *(uint64_u *)local_f0 = 0;
                    v89 = local_f8;
                    if (v89 != 0) {
                        v1 = sub_140324820(v89) /* likely */;
                        local_f8 = 0;
                    }
                    *(uint64_u *)local_b0 = 0;
                    v90 = local_b8;
                    if (v90 != 0) {
                        v1 = sub_140324820(v90) /* likely */;
                        local_b8 = 0;
                    }
                    *(uint64_u *)local_d0 = 0;
                    v91 = local_d8;
                    if (v91 != 0) {
                        v1 = sub_140324820(v91) /* likely */;
                        local_d8 = 0;
                    }
                    if (v25 != 0) {
                        v1 = sub_140324820(v25) /* likely */;
                    }
                    goto L_b118;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"::NotifyHostOfCrashDump skipped -- no -CrashDumpS3Prefix= on the command line.") /* likely */;
            v1 = sub_140e70a10(u"HOST_NOTIFY_SKIPPED_NO_S3PREFIX") /* likely */;
        L_b118:
            *(uint64_u *)local_100 = 0;
            v92 = local_108;
            if (v92 != 0) {
                v1 = sub_140324820(v92) /* likely */;
                local_108 = 0;
            }
        }
    }
    *(uint64_u *)local_c0 = 0;
    v93 = local_c8;
    if (v93 != 0) {
        v1 = sub_140324820(v93) /* likely */;
    }
    return v1;
}
