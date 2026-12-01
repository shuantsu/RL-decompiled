/* sub_140335850 @ 0x140335850
 * 4217 bytes, 173 blocks, 992 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b8dc0
 * calls:
 *   0x14033589e sub_1403368d0
 *   0x14033597f sub_1402f6090
 *   0x1403359db sub_140396550
 *   0x1403359eb sub_1403e41e0
 *   0x1403359f9 sub_1403e41e0
 *   0x140335a26 (indirect)
 *   0x140335a41 (indirect)
 *   0x140335a5c (indirect)
 *   0x140335a84 (indirect)
 *   0x140335c83 sub_140396550
 *   0x140335c98 sub_1403e41e0
 *   0x140335cef sub_140396550
 *   0x140335d04 sub_1403e41e0
 *   0x140335d49 sub_140396550
 *   0x140335d5c sub_1403e41e0
 *   0x140335d80 (indirect)
 *   0x140335e65 sub_14033fc70
 *   0x140335eae memset (import)
 *   0x140335f91 CreateEventW (import)
 *   0x140335fdc ReadFile (import)
 *   0x140335fe6 GetLastError (import)
 *   0x14033605b sub_1402d7bd0
 *   0x14033609f memcpy (import)
 *   0x1403360bc sub_140324c10
 *   0x1403360e3 sub_140324c10
 *   0x140336101 memcpy (import)
 *   0x14033611b sub_140396550
 *   0x14033613c sub_140396550
 *   0x140336214 GetOverlappedResult (import)
 *   0x14033621e GetLastError (import)
 *   0x140336251 CloseHandle (import)
 *   0x1403362a2 memmove (import)
 *   0x140336368 (indirect)
 *   0x140336383 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1403363b7 sub_1403a5090
 *   0x1403363bc void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140336417 (indirect)
 *   0x140336429 (indirect)
 *   0x14033643d (indirect)
 *   0x140336448 sub_1402d7bd0
 *   0x140336465 sub_14033fb50
 *   0x1403364d9 memcpy (import)
 *   0x140336509 sub_1402d7bd0
 *   0x140336538 sub_14033fb50
 *   0x140336564 CreateEventW (import)
 *   0x1403365b7 ReadFile (import)
 *   0x1403365c1 GetLastError (import)
 *   0x140336628 sub_1402d7bd0
 *   0x140336645 sub_14033fb50
 *   0x1403366a9 (indirect)
 *   0x1403366c4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1403366f8 sub_1403a5090
 *   0x1403366fd void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140336719 (indirect)
 *   0x140336738 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14033676c sub_1403a5090
 *   0x140336771 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14033678b (indirect)
 *   0x14033679f (indirect)
 *   0x1403367ae (indirect)
 *   0x1403367b8 Sleep (import)
 *   0x1403367c7 (indirect)
 *   0x1403367ea (indirect)
 *   0x140336802 CloseHandle (import)
 *   0x14033681b sub_140324820
 *   0x14033682b (indirect)
 *   0x140336846 sub_140324820
 *   0x140336869 sub_140324820
 *   0x140336890 sub_140324820
 *   0x1403368a0 __security_check_cookie
 * structure: 84 ifs, 0 switches, 8 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 *   0x141b56700 u"Detected data corruption [header] trying to read %i bytes at..."
 *   0x141b567f0 u"Detected data corruption [incorrect uncompressed size] calcu..."
 *   0x141b56920 u"Detected data corruption [undershoot] trying to read %i byte..."
 *   0x141b56a10 u"Detected data corruption [incorrect uncompressed size] calcu..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x141a8c6a0 g_141a8c6a0 addr|stored
 *   0x141b56610 g_141b56610 arg|stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de6e0 g_1423de6e0 read|write 8
 *   0x1423de6e8 g_1423de6e8 read|write 4
 *   0x1424f20d8 g_1424f20d8 read 4
 *   0x1424f2850 g_1424f2850 read 8
 *   0x1424f2860 g_1424f2860 read 8
 *   0x1424f2868 g_1424f2868 read 8
 *   0x1424f2874 g_1424f2874 read 4
 * interface:
 *   signature: void sub_140335850(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140335850_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[28];
    uint8_t f0x54_8;
    uint8_t _pad_0x55[59];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140335850_1) == 160, "");

struct s_140335850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140335850_32) == 16, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140335850_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[76];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140335850_33) == 160, "");

// 0x140335850 sub_140335850 (4217 bytes)
// likely: that there is no result (heuristic)
void sub_140335850(void *a1, struct s_140335850_1 *a2, void *a3)
{
    struct s_140335850_32 *v1;
    uint32_t v2, v11, v13, v17, v19, v27, v31, v40, v46, v49, v55, v63, v67, v76, v91, v92, v93, v96,
        v107, v111, v112, v116, v119, v120, v121, v123, v124, v127, v136;
    bool v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v15, v29, v30, v32, v34, v36, v41, v42, v43, v44, v45, v47,
        v48, v50, v52, v54, v56, v57, v59, v60, v61, v62, v64, v65, v69, v71, v72, v73, v74, v75, v83,
        v84, v85, v86, v89, v90, v94, v95, v97, v99, v104, v109, v110, v113, v122, v125, v126, v128, v129,
        v130, v131, v132, v133, v138, v139, v143, v145, v146, v148, v149;
    int32_t v12, v14, v16, v18, v58, v66, v68, v70, v77, v80, v81, v82, v87, v88, v106, v108, v115, v117,
        v118, v135, v137;
    void *v20, *v35, *v38, *v39, *v51, *v53, *v98, *v100, *v101, *v102, *v103, *v105, *v114, *v134, *v140,
        *v141, *v142, *v144, *v147;
    uint128_t v21, v22, v24, v25;
    int64_t v23, v26, v28, v33, v37, v78;
    struct s_140335850_33 *v79;
    uint8_t local_3e8[4];
    uint32_t local_3e4;
    uint32_t local_3e0;
    uint32_t local_3dc;
    uint32_t local_3d8;
    uint32_t local_3d4;
    uint64_t local_3d0;
    uint64_t local_3c8;
    uint64_t local_3c0;
    uint64_t local_3b8;
    uint32_t local_3b0;
    uint64_t local_3a8;
    uint32_t local_3a0;
    uint32_t local_39c;
    uint32_t local_398;
    uint64_t local_390;
    uint32_t local_388;
    uint32_t local_380;
    uint8_t local_378[16];
    uint64_t local_368;
    uint64_t local_360;
    uint64_t local_358;
    uint32_t local_350;
    uint64_t local_348;
    uint64_t local_340;
    uint64_t local_338;
    uint64_t local_330;
    uint64_t local_328;
    uint64_t local_318;
    uint32_t local_310;
    uint32_t local_30c;
    uint32_t local_308;
    uint32_t local_304;
    uint32_t local_300;
    uint64_t local_2fc;
    uint64_t local_2f4;
    uint32_t local_2ec;
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint32_t local_2e0;
    uint64_t local_2dc;
    uint64_t local_2d4;
    uint8_t local_2cc[8];
    uint64_t local_2c4;
    uint64_t local_2bc;
    uint64_t local_2b4;
    uint64_t local_2ac;
    uint64_t local_2a4;
    uint64_t local_29c;
    uint64_t local_294;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint32_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint8_t local_228[32];
    uint64_t local_208;
    uint8_t local_200[8];
    uint8_t local_1f8[32];
    uint64_t local_1d8;
    uint8_t local_1d0[8];
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    local_348 = (uint64_t)a3;
    local_340 = (uint64_t)a2;
    local_330 = (uint64_t)a1;
    if ((a2->f0x54_8 & 4) == 0) {
        local_3e4 = 1;
        local_3d8 = 0;
        local_310 = *(uint32_u *)&g_1422b5170;
        local_30c = 0;
        local_308 = *(uint32_u *)&g_1422b5178;
        local_304 = *(uint32_u *)&g_1424f20d8;
        local_2fc = 0;
        local_2f4 = 0;
        local_2dc = 0;
        local_2e8 = 1;
        local_2e4 = 1;
        local_2e0 = 1;
        local_2d4 = 0;
        *(uint64_u *)local_2cc = 0;
        local_2c4 = 0;
        local_2bc = 0;
        local_2b4 = 1;
        local_2ac = 0;
        local_2a4 = 0;
        local_29c = 0;
        local_294 = 0;
        local_318 = (uint64_t)&g_141a8c6a0;
        local_288 = a2->f0x98_64;
        local_280 = 0;
        local_278 = (int32_t)a2->f0x90_32;
        local_270 = 0;
        local_300 = 1;
        local_2ec = 1;
        sub_1402f6090(&local_318, &local_350, 4);
        v1 = (struct s_140335850_32 *)local_318;
        v2 = local_350;
        v3 = v2 == 0x9e2a83c1;
        if (!v3) {
            if (v2 == 0xc1832a9e) {
                *(uint32_u *)&local_2cc[4] = v2 != 0x9e2a83c1;
            } else {
                if (a2->f0x18_32 == 0) {
                    v4 = (uint64_t)&g_141a682c0;
                } else {
                    v4 = a2->f0x10_64;
                }
                sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Detected data corruption [header] trying to read %i bytes at offset %i from '%s'. Please delete file and recook.", a2->f0x2c_32, a2->f0x20_64, v4) /* likely */;
                if (a2->f0x18_32 == 0) {
                    sub_1403e41e0(&g_141a682c0) /* likely */;
                    v1 = (struct s_140335850_32 *)local_318;
                } else {
                    sub_1403e41e0(a2->f0x10_64) /* likely */;
                    v1 = (struct s_140335850_32 *)local_318;
                }
            }
        }
        *(uint32_u *)local_3e8 = 0;
        v5 = v1->f0x8_64;
        if (*(uint32_u *)&local_2cc[4] == 0) {
            if (v5 == (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) goto L_b25;
            v6 = 4;
            ((fn_t)v5)(&local_318, local_3e8, v6) /* likely */;
        } else {
            if (v5 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                ((fn_t)v5)(&local_318, &local_3e8[3], 1) /* likely */;
                v1 = (struct s_140335850_32 *)local_318;
            }
            v7 = v1->f0x8_64;
            if (v7 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                ((fn_t)v7)(&local_318, &local_3e8[2], 1) /* likely */;
                v1 = (struct s_140335850_32 *)local_318;
            }
            v8 = v1->f0x8_64;
            if (v8 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                ((fn_t)v8)(&local_318, &local_3e8[1], 1) /* likely */;
                v1 = (struct s_140335850_32 *)local_318;
            }
            v9 = v1->f0x8_64;
            if (v9 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                v10 = 1;
                ((fn_t)v9)(&local_318, local_3e8, v10) /* likely */;
            }
        }
        if (*(uint32_u *)local_3e8 == 0x9e2a83c1) {
            *(uint32_u *)local_3e8 = 0x20000;
        }
    L_b25:
        v11 = a2->f0x2c_32;
        v12 = *(uint32_u *)local_3e8;
        v13 = (int32_t)(v12 - 1 + v11) / v12;
        v14 = v13 + 1;
        local_268 = 0;
        v15 = local_280 + a2->f0x98_64;
        local_3d0 = v15;
        local_338 = v14;
        if (v3) {
            if (v14 < 2) {
                v16 = 1;
                v17 = 0;
            } else if (v13 < 8) {
                v16 = 1;
                v17 = 0;
            } else {
                v18 = v13 & 0x80000007;
                if (v18 > -1) {
                    v19 = v18;
                } else {
                    v19 = ((uint32_t)(v18 - 1) | 0xfffffff8) + 1;
                }
                v20 = (void *)(v15 + 28);
                v21 = 0;
                v22 = 0;
                v16 = 1;
                v23 = 1;
                do {
                    v21 = v_add32x4(v21, ((uint128_t)(((uint64_t)*(uint32_u *)(v20 + 8) << 32) | *(uint32_u *)v20) << 64) | (((uint64_t)*(uint32_u *)(v20 - 8) << 32) | *(uint32_u *)(v20 - 16)));
                    v22 = v_add32x4(((uint128_t)(((uint64_t)*(uint32_u *)(v20 + 40) << 32) | *(uint32_u *)(v20 + 32)) << 64) | (((uint64_t)*(uint32_u *)(v20 + 24) << 32) | *(uint32_u *)(v20 + 16)), v22);
                    v16 = v16 + 8;
                    v23 = v23 + 8;
                    v20 = v20 + 64;
                } while (v23 < (int32_t)(v14 - v19));
                v24 = v_add32x4(v21, v22);
                v25 = v_add32x4(v24, v_shuffle8x16(v24, v24, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                v17 = v_add32x4(v25, v_shuffle8x16(v25, v25, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1));
            }
            v26 = v16;
            if (v16 >= v14) {
                v27 = v11;
            } else {
                v28 = v14 - v26;
                if (v28 < 2) {
                    v29 = 0;
                    v30 = 0;
                    v31 = v17 + *(uint32_u *)(v15 + (v26 << 3) + 4);
                    v17 = v31 + (uint32_t)(v29 + v30);
                    v27 = v11;
                } else {
                    v32 = ((uint64_t)(v28 - 2) >> 1) + 1;
                    v33 = v26 + (v32 << 1);
                    v34 = 0;
                    v35 = (void *)(v15 + 12 + (v26 << 3));
                    v36 = 0;
                    do {
                        v34 = (uint32_t)v34 + *(uint32_u *)(v35 - 8);
                        v36 = (uint32_t)v36 + *(uint32_u *)v35;
                        v35 = v35 + 16;
                        v32 = v32 - 1;
                    } while (v32 != 0);
                    if (v33 < v14) {
                        v17 = v17 + *(uint32_u *)(v15 + (v33 << 3) + 4);
                    }
                    v17 = v17 + (uint32_t)(v36 + v34);
                    v27 = v11;
                }
            }
        } else if (v14 < 1) {
            v17 = 0;
            v27 = v11;
        } else {
            v37 = 0;
            v17 = 0;
            do {
                v38 = (void *)(v15 + (v37 << 3));
                *(uint32_u *)v38 = bswap32(*(uint32_u *)v38);
                v39 = v38 + 4;
                v40 = bswap32(*(uint32_u *)v39);
                *(uint32_u *)v39 = v40;
                v17 = v37 == 0 ? v17 : v40 + v17;
                v37 = v37 + 1;
            } while (v37 < v14);
            v27 = a2->f0x2c_32;
        }
        if (*(uint32_u *)(v15 + 4) != v17) {
            if (a2->f0x18_32 == 0) {
                v41 = (uint64_t)&g_141a682c0;
            } else {
                v41 = a2->f0x10_64;
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Detected data corruption [incorrect uncompressed size] calculated %i bytes, requested %i bytes at offset %i from '%s'. Please delete file and recook.", v17, a2->f0x2c_32, a2->f0x20_64, v41) /* likely */;
            if (a2->f0x18_32 == 0) {
                v42 = (uint64_t)&g_141a682c0;
            } else {
                v42 = a2->f0x10_64;
            }
            sub_1403e41e0(v42) /* likely */;
            v27 = a2->f0x2c_32;
        }
        v43 = v14 << 3;
        if ((int64_t)(*(int32_u *)v15 + v43 + local_280) > (int32_t)a2->f0x28_32) {
            if (a2->f0x18_32 == 0) {
                v44 = (uint64_t)&g_141a682c0;
            } else {
                v44 = a2->f0x10_64;
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Detected data corruption [undershoot] trying to read %i bytes at offset %i from '%s'. Please delete file and recook.", v27, a2->f0x20_64, v44) /* likely */;
            if (a2->f0x18_32 == 0) {
                v45 = (uint64_t)&g_141a682c0;
            } else {
                v45 = a2->f0x10_64;
            }
            sub_1403e41e0(v45) /* likely */;
        }
        v46 = a2->f0x2c_32;
        if (v46 != v17) {
            if (a2->f0x18_32 == 0) {
                v47 = (uint64_t)&g_141a682c0;
            } else {
                v47 = a2->f0x10_64;
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Detected data corruption [incorrect uncompressed size] calculated %i bytes, requested %i bytes at offset %i from '%s'. Please delete file and recook.", v17, v46, a2->f0x20_64, v47) /* likely */;
            if (a2->f0x18_32 == 0) {
                v48 = (uint64_t)&g_141a682c0;
            } else {
                v48 = a2->f0x10_64;
            }
            sub_1403e41e0(v48) /* likely */;
        }
        v49 = *(uint32_u *)&g_1423de6e8;
        if (((uint8_t)v49 & 1) != 0) {
            v50 = *(uint64_u *)&g_1423de6e0;
            local_328 = v50;
        } else {
            *(uint32_u *)&g_1423de6e8 = v49 | 1;
            v51 = (void *)local_330;
            v50 = VCALL(v51, 13)(v51, 0x200000) /* likely */;
            local_328 = v50;
            *(uint64_u *)&g_1423de6e0 = v50;
        }
        local_268 = v50;
        local_260 = v50 + 0x40000;
        local_258 = v50 + 0x80000;
        local_250 = v50 + 0xc0000;
        local_248 = v50 + 0x100000;
        local_240 = v50 + 0x140000;
        local_238 = v50 + 0x180000;
        local_230 = v50 + 0x1c0000;
        *(uint128_u *)local_1c8 = 0;
        local_1b8 = 0;
        local_1a8 = 0;
        local_198 = 0;
        local_188 = 0;
        local_178 = 0;
        local_208 = 0;
        *(uint64_u *)local_200 = 0;
        local_1d8 = 0;
        *(uint32_u *)local_1d0 = 1;
        sub_14033fc70(local_1f8, 1, 0);
        v52 = local_1d8;
        *(uint32_u *)((v52 != 0 ? 0 : (uint64_t)local_1f8) | v52) = 0;
        local_3c8 = a2->f0x20_64 + v43 + local_280;
        local_360 = a2->f0x30_64;
        memset(&local_148, 0, 224) /* likely */;
        local_168 = 0;
        local_158 = 0;
        local_148 = 0;
        *(uint128_u *)local_138 = 0;
        local_128 = 0;
        local_118 = 0;
        local_108 = 0;
        local_f8 = 0;
        local_e8 = 0;
        local_d8 = 0;
        local_c8 = 0;
        local_b8 = 0;
        local_a8 = 0;
        local_98 = 0;
        local_88 = 0;
        local_78 = 0;
        v53 = (void *)local_3d0;
        local_358 = (uint64_t)v53 - (uint64_t)&local_260;
        v54 = 1;
        v55 = 1;
        v56 = (uint64_t)&local_138[8];
        v57 = (uint64_t)&local_1c8[4];
        v58 = 1;
        v59 = 0;
        while (v54 != local_338) {
            v59 = v55;
            v60 = *(uint128_u *)local_348;
            v61 = v54 << 3;
            v62 = (uint64_t)&local_268 + v61;
            v63 = *(uint32_u *)(v53 + v61);
            if (*(uint64_u *)v56 == 0) {
                *(uint64_u *)v56 = CreateEventW(0, 1, 0, 0) /* likely */;
            }
            v64 = local_3c8;
            *(uint32_u *)(v56 - 8) = v64;
            *(uint32_u *)(v56 - 4) = (uint32_t)(v64 >> 32);
            local_3d4 = 0;
            if ((uint32_t)ReadFile(v60, *(uint64_u *)v62, v63, &local_3d4, (void *)&local_168 + (v59 << 5)) /* likely */ == 0) {
                GetLastError() /* likely */;
            }
            *(uint32_u *)v57 = local_3e4;
            v65 = local_360;
            *(uint64_u *)((void *)&local_328 + v61 + 384) = v65;
            local_3c8 = local_3c8 + *(int32_u *)(local_3d0 + v61);
            local_360 = v65 + *(int32_u *)(v62 + local_358 + 12);
            v66 = *(uint32_u *)local_200;
            v67 = v66 + 1;
            *(uint32_u *)local_200 = v67;
            v68 = *(uint32_u *)&local_200[4];
            if ((int32_t)v67 <= v68) goto continue_b91;
            if (v67 > 8) {
                v69 = sub_1402d7bd0(v67, (uint32_t)v68, 4);
                *(uint32_u *)&local_200[4] = v69;
                v70 = v66 << 2;
                if ((int32_t)v69 < 0) goto L_b90;
            } else {
                *(uint32_u *)&local_200[4] = 8;
                v70 = v66 << 2;
                v69 = 8;
            }
            if (v70 >= 0) {
                if ((uint32_t)v69 > 8) {
                    v71 = local_208;
                    v72 = (uint32_t)(v69 << 2);
                    if (v71 == 0) {
                        v73 = sub_140324c10(v71, v72, 8) /* likely */;
                        local_208 = v73;
                        if (v73 == 0) {
                            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                            goto continue_b91;
                        }
                        memcpy(v73, local_228, (int64_t)v70) /* likely */;
                        goto continue_b91;
                    }
                } else {
                    v74 = local_208;
                    if (v74 == 0) goto continue_b91;
                    memcpy(local_228, v74, (int64_t)v70) /* likely */;
                    v71 = local_208;
                    if (v71 == 0) goto continue_b91;
                    v72 = 0;
                }
                local_208 = sub_140324c10(v71, v72, 8) /* likely */;
                goto continue_b91;
            }
        L_b90:
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v69, v70) /* likely */;
        continue_b91:
            v75 = local_208;
            *(uint32_u *)(((v75 != 0 ? 0 : (uint64_t)local_228) | v75) + ((int64_t)v66 << 2)) = v55;
            v76 = local_3e4 + 1;
            local_3e4 = v76;
            v77 = v55 + 1;
            v53 = (void *)local_3d0;
            if (v77 >= 8) {
                v58 = v76;
                break;
            }
            v54 = v54 + 1;
            v55 = v77;
            v56 = v56 + 32;
            v57 = v57 + 4;
            v58 = v76;
        }
        v78 = v58;
        local_358 = v78;
        v79 = (struct s_140335850_33 *)local_340;
        for (;;) {
            v80 = *(uint32_u *)local_200;
            if (v80 < 1) {
                v81 = 0xffffffff;
            } else {
                v82 = v80;
                v81 = 0xffffffff;
                do {
                    if (v82 < 1) continue;
                    v83 = 0;
                    v84 = 0;
                    for (;;) {
                        v85 = local_208;
                        v59 = *(int32_u *)(((v85 != 0 ? 0 : (uint64_t)local_228) | v85) + v83);
                        v86 = (uint64_t)&local_168 + (v59 << 5);
                        local_3d4 = 0;
                        if ((uint32_t)GetOverlappedResult(*(uint64_u *)local_348, v86, &local_3d4, 0) /* likely */ == 0) {
                            if ((uint32_t)GetLastError() /* likely */ == 996) {
                                v87 = (uint32_t)v84 + 1;
                                v88 = *(uint32_u *)local_200;
                                if (v87 < v88) goto continue_14033623e;
                                v82 = v88;
                                break;
                            }
                        }
                        v81 = *(uint32_u *)((void *)&local_328 + (v59 << 2) + 352);
                        v89 = v86 + 24;
                        v90 = *(uint64_u *)v89;
                        if (v90 != 0) {
                            CloseHandle(v90) /* likely */;
                            *(uint64_u *)v89 = 0;
                        }
                        v91 = *(uint32_u *)local_200;
                        v92 = v91 - (uint32_t)v84;
                        if (v92 == 1) {
                            v93 = v91;
                        } else {
                            v94 = local_208;
                            v95 = (v94 != 0 ? 0 : (uint64_t)local_228) | v94;
                            memmove(v95 + ((int64_t)(int32_t)v84 << 2), v95 + ((int64_t)(int32_t)(v84 + 1) << 2), (int64_t)(int32_t)(v92 - 1) << 2, v95) /* likely */;
                            v93 = *(uint32_u *)local_200;
                        }
                        v96 = v93 - 1;
                        *(uint32_u *)local_200 = v96;
                        v82 = v96;
                        break;
                    continue_14033623e:
                        v83 = v83 + 4;
                        v84 = (uint32_t)v87;
                    }
                } while (v81 == -1);
                v53 = (void *)local_3d0;
                v79 = (struct s_140335850_33 *)local_340;
                v78 = local_358;
            }
            local_3c0 = (uint64_t)&g_141b56610;
            v97 = (uint64_t)&local_328 + ((int64_t)(int32_t)v59 << 3);
            local_3b8 = *(uint64_u *)(v97 + 384);
            v98 = v53 + ((int64_t)v81 << 3);
            local_3b0 = *(uint32_u *)(v98 + 4);
            local_3a8 = *(uint64_u *)(v97 + 192);
            local_3a0 = *(uint32_u *)v98;
            local_39c = v79->f0x38_32;
            local_398 = 0;
            local_390 = 0;
            local_388 = 0;
            local_380 = 0;
            local_368 = 0;
            *(uint128_u *)local_378 = 0;
            local_380 = local_380 + 1;
            v99 = *(uint64_u *)&g_1424f2860;
            if (v99 != *(uint64_u *)&g_1424f2868 || *(uint32_u *)&g_1424f2874 == 0) {
                *(uint64_u *)&local_378[8] = v99;
                if (v99 != 0) {
                    v100 = *(ptr_u *)local_378;
                    if (v100 != NULL) {
                        VCALL(v100, 3)(v100) /* likely */;
                    } else {
                        v101 = *(ptr_u *)&g_1424f2850;
                        v102 = (void *)VCALL(v101, 1)(v101, 1, 0) /* likely */;
                        *(ptr_u *)local_378 = v102;
                        if (v102 != NULL) {
                            VCALL(v102, 3)(v102) /* likely */;
                        }
                    }
                    local_368 = 0;
                    v103 = *(ptr_u *)&local_378[8];
                    VCALL(v103, 3)(v103, &local_3c0) /* likely */;
                    goto L_b116;
                }
            } else {
                *(uint64_u *)&local_378[8] = 0;
            }
            v104 = *(uint64_u *)local_378;
            if (v104 != 0) {
                v105 = *(ptr_u *)&g_1424f2850;
                VCALL(v105, 2)(v105, v104, 0) /* likely */;
                *(uint64_u *)local_378 = 0;
            }
            local_3e0 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            sub_1403a5090((uint8_t)local_39c, local_3b8, local_3b0, local_3a8, local_3a0, local_398, local_390, local_388);
            AK__TempAlloc__DumpTempAllocsToFile();
            local_380 = local_380 - 1;
        L_b116:
            v106 = *(uint32_u *)local_1d0;
            v107 = v106 + 1;
            *(uint32_u *)local_1d0 = v107;
            v108 = *(uint32_u *)&local_1d0[4];
            if ((int32_t)v107 > v108) {
                if (v107 > 8) {
                    v109 = sub_1402d7bd0(v107, (uint32_t)v108, 4);
                } else {
                    v109 = 8;
                }
                *(uint32_u *)&local_1d0[4] = v109;
                sub_14033fb50(local_1f8, (uint32_t)v106, (uint32_t)v109, 4);
            }
            v110 = local_1d8;
            *(uint32_u *)(((v110 != 0 ? 0 : (uint64_t)local_1f8) | v110) + ((int64_t)v106 << 2)) = v59;
            if (v78 >= (int64_t)local_338) {
                v111 = *(uint32_u *)local_200 == 0 ? 1 : local_3d8;
                local_3d8 = v111;
                v112 = v111;
            } else {
                v113 = local_1d8;
                v114 = (void *)((v113 != 0 ? 0 : (uint64_t)local_1f8) | v113);
                v115 = *(uint32_u *)v114;
                v116 = *(uint32_u *)local_1d0;
                v117 = v116 - 1;
                v118 = v117 > 0 ? 1 : v117;
                if (v118 == 0) {
                    v119 = v116;
                } else {
                    memcpy(v114, v114 + ((int64_t)(int32_t)(v116 - v118) << 2), (int64_t)v118 << 2) /* likely */;
                    v119 = *(uint32_u *)local_1d0;
                }
                v120 = v119 - 1;
                *(uint32_u *)local_1d0 = v120;
                v121 = *(uint32_u *)&local_1d0[4];
                if (v120 > 8) {
                    v122 = (uint32_t)sub_1402d7bd0(v120, v121, 4);
                    v123 = *(uint32_u *)&local_1d0[4];
                    v124 = *(uint32_u *)local_1d0;
                } else {
                    v122 = 8;
                    v123 = v121;
                    v124 = v120;
                }
                if ((uint32_t)v122 != v123) {
                    *(uint32_u *)&local_1d0[4] = v122;
                    sub_14033fb50(local_1f8, v124, v122, 4);
                }
                v125 = *(uint128_u *)local_348;
                v126 = v78 << 3;
                v127 = *(uint32_u *)(v53 + v126);
                v128 = (int64_t)v115 << 5;
                v129 = (uint64_t)&local_328 + v128;
                v130 = v129 + 472;
                if (*(uint64_u *)v130 == 0) {
                    *(uint64_u *)v130 = CreateEventW(0, 1, 0, 0) /* likely */;
                }
                v131 = local_3c8;
                *(uint32_u *)(v129 + 464) = v131;
                *(uint32_u *)(v129 + 468) = (uint32_t)(v131 >> 32);
                local_3dc = 0;
                v132 = (uint64_t)&local_328 + ((int64_t)v115 << 3);
                if ((uint32_t)ReadFile(v125, *(uint64_u *)(v132 + 192), v127, &local_3dc, (void *)&local_168 + v128) /* likely */ == 0) {
                    GetLastError() /* likely */;
                }
                *(uint32_u *)((void *)&local_328 + ((int64_t)v115 << 2) + 352) = local_3e4;
                v133 = local_360;
                *(uint64_u *)(v132 + 384) = v133;
                v53 = (void *)local_3d0;
                v134 = v53 + v126;
                local_3c8 = v131 + *(int32_u *)v134;
                local_360 = v133 + *(int32_u *)(v134 + 4);
                v135 = *(uint32_u *)local_200;
                v136 = v135 + 1;
                *(uint32_u *)local_200 = v136;
                v137 = *(uint32_u *)&local_200[4];
                if ((int32_t)v136 > v137) {
                    if (v136 > 8) {
                        v138 = sub_1402d7bd0(v136, (uint32_t)v137, 4);
                    } else {
                        v138 = 8;
                    }
                    *(uint32_u *)&local_200[4] = v138;
                    sub_14033fb50(local_228, (uint32_t)v135, (uint32_t)v138, 4);
                }
                v139 = local_208;
                *(uint32_u *)(((v139 != 0 ? 0 : (uint64_t)local_228) | v139) + ((int64_t)v135 << 2)) = v115;
                local_3e4 = local_3e4 + 1;
                v78 = v78 + 1;
                local_358 = v78;
                v59 = v115;
                v112 = local_3d8;
            }
            v140 = *(ptr_u *)&local_378[8];
            if (v140 == NULL) {
                if (local_380 != 0) {
                    local_3e0 = 0;
                    AK__TempAlloc__DumpTempAllocsToFile();
                    sub_1403a5090((uint8_t)local_39c, local_3b8, local_3b0, local_3a8, local_3a0, local_398, local_390, local_388);
                    AK__TempAlloc__DumpTempAllocsToFile();
                    local_380 = local_380 - 1;
                }
            } else if ((uint32_t)VCALL(v140, 4)(v140, &local_3c0) /* likely */ != 0) {
                local_3e0 = 0;
                AK__TempAlloc__DumpTempAllocsToFile();
                sub_1403a5090((uint8_t)local_39c, local_3b8, local_3b0, local_3a8, local_3a0, local_398, local_390, local_388);
                AK__TempAlloc__DumpTempAllocsToFile();
                local_380 = local_380 - 1;
                v141 = *(ptr_u *)local_378;
                if (v141 == NULL) {
                    *(uint64_u *)&local_378[8] = 0;
                    goto L_b157;
                }
                VCALL(v141, 2)(v141) /* likely */;
                *(uint64_u *)&local_378[8] = 0;
                goto L_b157;
            }
            if (*(uint64_u *)&local_378[8] != 0) {
                VCALL(&local_3c0, 10)(&local_3c0) /* likely */;
                v142 = *(ptr_u *)local_378;
                if (v142 == NULL) {
                    if ((uint32_t)VCALL(&local_3c0, 10)(&local_3c0) /* likely */ != 0) {
                        *(uint64_u *)&local_378[8] = 0;
                    } else {
                        do {
                            Sleep(0.0) /* likely */;
                        } while ((uint32_t)VCALL(&local_3c0, 10)(&local_3c0) /* likely */ == 0);
                        *(uint64_u *)&local_378[8] = 0;
                    }
                } else {
                    VCALL(v142, 5)(v142, 0xffffffff) /* likely */;
                    *(uint64_u *)&local_378[8] = 0;
                }
            }
        L_b157:
            local_3c0 = (uint64_t)&g_141b56610;
            v143 = *(uint64_u *)local_378;
            if (v143 != 0) {
                v144 = *(ptr_u *)&g_1424f2850;
                VCALL(v144, 2)(v144, v143) /* likely */;
            }
            if (v112 == 0) continue;
            v145 = v79->f0x88_64;
            if (v145 != 0) {
                CloseHandle(v145) /* likely */;
                v79->f0x88_64 = 0;
            }
            v146 = v79->f0x98_64;
            if (v146 != 0) {
                sub_140324820(v146) /* likely */;
            }
            v147 = (void *)local_330;
            VCALL(v147, 14)(v147, local_328) /* likely */;
            *(uint64_u *)local_1d0 = 0;
            v148 = local_1d8;
            if (v148 != 0) {
                sub_140324820(v148) /* likely */;
                local_1d8 = 0;
            }
            *(uint64_u *)local_200 = 0;
            v149 = local_208;
            if (v149 != 0) {
                sub_140324820(v149) /* likely */;
                local_208 = 0;
            }
            local_318 = (uint64_t)&g_141a8c6a0;
            if (local_270 == 0) break;
            sub_140324820(local_288) /* likely */;
            break;
        }
    } else {
        sub_1403368d0(a1, a2);
    }
    return;
}
