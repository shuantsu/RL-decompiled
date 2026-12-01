/* sub_140de2e10 @ 0x140de2e10
 * 2828 bytes, 162 blocks, 755 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de2e76 sub_1402ecfe0
 *   0x140de2eb8 sub_140324c10
 *   0x140de2f16 sub_140324c10
 *   0x140de2f33 memcpy (import)
 *   0x140de2f73 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140de2fab sub_140324c10
 *   0x140de2fd7 sub_1402d4340
 *   0x140de2fe5 sub_140324820
 *   0x140de301d (indirect)
 *   0x140de3057 _wcsicmp (import)
 *   0x140de3073 sub_1402e5e20
 *   0x140de308a sub_140324820
 *   0x140de30a4 sub_140324820
 *   0x140de30d6 sub_140324820
 *   0x140de30fa sub_140324820
 *   0x140de3134 sub_1402ecfe0
 *   0x140de3176 sub_140324c10
 *   0x140de31d6 sub_140324c10
 *   0x140de31f3 memcpy (import)
 *   0x140de326e sub_1402d2f70
 *   0x140de3289 sub_1402d7bd0
 *   0x140de32a7 sub_140324c10
 *   0x140de332f (indirect)
 *   0x140de3350 wcslen (import)
 *   0x140de3382 sub_140324c10
 *   0x140de339f memcpy (import)
 *   0x140de33bd sub_1402d7bd0
 *   0x140de33dc sub_140324c10
 *   0x140de3407 memmove (import)
 *   0x140de3451 sub_140324820
 *   0x140de346a sub_140324820
 *   0x140de34b6 sub_140324820
 *   0x140de34da sub_140324820
 *   0x140de3514 sub_1402ecfe0
 *   0x140de3556 sub_140324c10
 *   0x140de35b8 sub_140324c10
 *   0x140de35d5 memcpy (import)
 *   0x140de361d sub_1402ecfe0
 *   0x140de365f sub_140324c10
 *   0x140de36b8 sub_140324c10
 *   0x140de36d5 memcpy (import)
 *   0x140de3716 sub_140324820
 *   0x140de373a sub_140324820
 *   0x140de3766 sub_140324820
 *   0x140de378a sub_140324820
 *   0x140de37ce sub_140324c10
 *   0x140de3807 _wcsnicmp (import)
 *   0x140de381d sub_140324820
 *   0x140de3875 sub_140324820
 *   0x140de38b4 memmove (import)
 *   0x140de38c8 sub_1402d7bd0
 *   0x140de38ec sub_140324c10
 * structure: 86 ifs, 0 switches, 12 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141e491ac u"PC"
 *   0x141e491b8 u"EOS"
 *   0x141e491c0 u"Steamworks"
 *   0x141e491d8 u"EngineNativePackages"
 *   0x141e49208 u"Engine.ScriptPackages"
 *   0x141e49258 u"NativePackages"
 *   0x141e49278 u"Engine.ScriptPackages"
 *   0x141e49388 u"NonNativePackages"
 *   0x141e493b0 u"Engine.ScriptPackages"
 *   0x141e493e0 u"ModEditPackages"
 *   0x141e49400 u"UnrealEd.EditorEngine"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e2c g_1423b8e2c read 4
 *   0x1423b9700 g_1423b9700 addr
 *   0x1423c1778 g_1423c1778 read 4
 *   0x1423e7a08 g_1423e7a08 read 8
 * interface:
 *   signature: i64@rax sub_140de2e10(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140de2e10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de2e10_0) == 16, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct class_141b6a350; /* likely: a class, its layout is in types.h */

struct s_140de2e10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de2e10_32) == 20, "");

// 0x140de2e10 sub_140de2e10 (2828 bytes)
// likely: the result (heuristic)
uint64_t sub_140de2e10(struct s_140de2e10_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t rax; // = rax at entry
    uint8_t v1;
    uint64_t v2, v6, v7, v8, v10, v11, v14, v21, v23, v24, v25, v27, v28, v30, v31, v32, v33, v34, v38,
        v39, v40, v42, v43, v46, v50, v51, v52, v59, v64, v66, v67, v68, v73, v75, v76, v77, v79, v80,
        v81, v82, v83, v87, v88, v89, v91, v92, v95, v102, v103, v104, v106, v107, v113, v114, v115, v116,
        v117, v119, v120, v121, v122, v123, v125, v130, v131, v135, v136, v137, v138, v139, v141, v142;
    int32_t v3, v4, v5, v9, v12, v15, v16, v17, v26, v29, v35, v36, v37, v41, v44, v47, v48, v49, v54,
        v56, v57, v70, v71, v72, v74, v78, v84, v85, v86, v90, v93, v96, v97, v98, v99, v100, v101, v105,
        v108, v110, v111, v112, v118, v140, v143;
    void *v13, *v18, *v19, *v45, *v53, *v58, *v60, *v61, *v65, *v94, *v109, *v127, *v129;
    struct class_141b6a350 *v20;
    uint32_t v22, v55, v62, v69, v124, v132;
    struct class_141b6a350 *v63;
    int64_t v126, v133, v134;
    struct s_140de2e10_32 *v128;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    v1 = a2;
    v2 = a3 != 0 ? a3 : (uint64_t)&g_1423b9700;
    shadow_3 = v2;
    if (((uint8_t)a2 & 1) != 0) {
        local_98 = 0;
        *(uint64_u *)local_90 = 0;
        sub_1402ecfe0(*(uint64_u *)&g_1423b0d78, u"Engine.ScriptPackages", u"EngineNativePackages", &local_98, v2);
        if ((void *)a1 != &local_98) {
            v3 = *(uint32_u *)local_90;
            if (v3 >= 1) {
                v4 = a1->f0x8_32 + v3;
                if (v4 <= (int32_t)a1->f0xc_32) {
                    v5 = v3;
                } else {
                    a1->f0xc_32 = v4;
                    v6 = a1->f0x0_64;
                    if (v6 != 0 || v4 >= 1) {
                        a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v4 << 4), 8) /* likely */;
                        v5 = *(uint32_u *)local_90;
                    } else {
                        v5 = v3;
                    }
                }
                if (v5 >= 1) {
                    v7 = 0;
                    v8 = 0;
                    v9 = 0;
                    do {
                        v10 = (((int32_t)a1->f0x8_32 + v7) << 4) + a1->f0x0_64;
                        *(uint64_u *)shadow_0 = v10;
                        v11 = local_98 + v8;
                        v12 = *(uint32_u *)(v11 + 8);
                        *(uint64_u *)v10 = 0;
                        v13 = (void *)(v10 + 8);
                        *(uint32_u *)v13 = v12;
                        *(uint32_u *)(v10 + 12) = v12;
                        if (v12 < 1) {
                            v14 = 0;
                        } else {
                            v14 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
                            *(uint64_u *)v10 = v14;
                        }
                        v15 = *(uint32_u *)v13;
                        if (v15 != 0) {
                            memcpy(v14, *(uint64_u *)v11, (int64_t)v15 << 1) /* likely */;
                        }
                        v16 = v9 + 1;
                        v17 = *(uint32_u *)local_90;
                        v7 = v7 + 1;
                        v8 = v8 + 16;
                        v9 = v16;
                    } while (v9 < v17);
                    v5 = v17;
                    v1 = shadow_1;
                }
                a1->f0x8_32 = a1->f0x8_32 + v5;
                v2 = shadow_3;
            }
        }
        if (*(uint32_u *)&g_1423b8e2c != 0) {
            v18 = (uint32_t)AK__WriteBytesCount__Bytes() == 0 ? (void *)u"Steamworks" : (void *)u"EOS";
        } else {
            v18 = (void *)u"PC";
        }
        local_c8 = 0;
        *(uint32_u *)local_c0 = 16;
        *(uint32_u *)&local_c0[4] = 16;
        v19 = (void *)sub_140324c10(0, 32, 8) /* likely */;
        local_c8 = (uint64_t)v19;
        *(uint64_u *)v19 = 0x69006c006e004f;
        *(uint64_u *)(v19 + 8) = 0x7500530065006e;
        *(uint64_u *)(v19 + 16) = 0x73007900730062;
        *(uint64_u *)(v19 + 24) = 0x6d00650074;
        sub_1402d4340(&local_c8, &local_d8, v18);
        if (v19 != NULL) {
            sub_140324820(v19) /* likely */;
        }
        local_78 = 0;
        local_70 = 0;
        v20 = *(ptr_u *)&g_1423e7a08;
        v20->vt->vf2(v20, *(uint32_u *)local_d0 != 0 ? local_d8 : (uint64_t)&g_141a682c0, 0, &local_78, 0) /* likely */;
        if ((int32_t)a1->f0x8_32 < 1) {
            rax = sub_1402e5e20(a1, &local_d8);
        } else {
            v21 = 0;
            v22 = 0;
            for (;;) {
                v23 = *(uint32_u *)local_d0 != 0 ? local_d8 : (uint64_t)&g_141a682c0;
                v24 = v21 + a1->f0x0_64;
                if (*(uint32_u *)(v24 + 8) == 0) {
                    v25 = (uint64_t)&g_141a682c0;
                } else {
                    v25 = *(uint64_u *)v24;
                }
                rax = _wcsicmp(v25, v23) /* likely */;
                if ((uint32_t)rax == 0) break;
                v26 = v22 + 1;
                if (v26 >= (int32_t)a1->f0x8_32) {
                    rax = sub_1402e5e20(a1, &local_d8);
                    break;
                }
                v21 = v21 + 16;
                v22 = v26;
            }
        }
        local_70 = 0;
        v27 = local_78;
        if (v27 != 0) {
            rax = sub_140324820(v27) /* likely */;
            local_78 = 0;
        }
        *(uint64_u *)local_d0 = 0;
        v28 = local_d8;
        if (v28 != 0) {
            rax = sub_140324820(v28) /* likely */;
        }
        v29 = *(uint32_u *)local_90;
        if (v29 >= 1) {
            v30 = 0;
            v31 = v29;
            do {
                v32 = local_98 + v30;
                *(uint64_u *)(v32 + 8) = 0;
                v33 = *(uint64_u *)v32;
                if (v33 != 0) {
                    rax = sub_140324820(v33) /* likely */;
                    *(uint64_u *)v32 = 0;
                }
                v30 = v30 + 16;
                v31 = v31 - 1;
            } while (v31 != 0);
        }
        *(uint64_u *)local_90 = 0;
        v34 = local_98;
        if (v34 != 0) {
            rax = sub_140324820(v34) /* likely */;
        }
    }
    if ((v1 & 2) != 0) {
        local_b8 = 0;
        *(uint64_u *)local_b0 = 0;
        sub_1402ecfe0(*(uint64_u *)&g_1423b0d78, u"Engine.ScriptPackages", u"NativePackages", &local_b8, v2);
        v35 = *(uint32_u *)local_b0;
        if ((void *)a1 == &local_b8) {
            v36 = v35;
            rax = (uint64_t)&local_b8;
        } else if (v35 < 1) {
            v36 = v35;
            rax = (uint64_t)&local_b8;
        } else {
            v37 = a1->f0x8_32 + v35;
            if (v37 <= (int32_t)a1->f0xc_32) {
                v36 = v35;
                rax = (uint64_t)&local_b8;
            } else {
                a1->f0xc_32 = v37;
                v38 = a1->f0x0_64;
                if (v38 != 0 || v37 >= 1) {
                    rax = sub_140324c10(v38, (uint32_t)(v37 << 4), 8) /* likely */;
                    a1->f0x0_64 = rax;
                    v36 = *(uint32_u *)local_b0;
                } else {
                    v36 = v35;
                    rax = (uint64_t)&local_b8;
                }
            }
            if (v36 >= 1) {
                v39 = 0;
                v40 = 0;
                v41 = 0;
                do {
                    v42 = (((int32_t)a1->f0x8_32 + v39) << 4) + a1->f0x0_64;
                    *(uint64_u *)shadow_0 = v42;
                    v43 = local_b8 + v40;
                    v44 = *(uint32_u *)(v43 + 8);
                    *(uint64_u *)v42 = 0;
                    v45 = (void *)(v42 + 8);
                    *(uint32_u *)v45 = v44;
                    *(uint32_u *)(v42 + 12) = v44;
                    if (v44 < 1) {
                        v46 = 0;
                    } else {
                        v46 = sub_140324c10(0, (uint32_t)(v44 << 1), 8) /* likely */;
                        *(uint64_u *)v42 = v46;
                    }
                    v47 = *(uint32_u *)v45;
                    if (v47 == 0) {
                        rax = v47;
                    } else {
                        rax = memcpy(v46, *(uint64_u *)v43, (int64_t)v47 << 1) /* likely */;
                    }
                    v48 = v41 + 1;
                    v49 = *(uint32_u *)local_b0;
                    v39 = v39 + 1;
                    v40 = v40 + 16;
                    v41 = v48;
                } while (v41 < v49);
                v36 = v49;
                v1 = shadow_1;
            }
            a1->f0x8_32 = a1->f0x8_32 + v36;
        }
        if ((v1 & 0x10) != 0) {
            *(uint32_u *)shadow_0 = 0;
            if ((int32_t)a1->f0x8_32 >= 1) {
                shadow_2 = 0;
                v50 = 0;
                v51 = 0;
                do {
                    v52 = v50 << 4;
                    local_78 = v52;
                    v53 = (void *)(a1->f0x0_64 + v52);
                    v54 = *(uint32_u *)(v53 + 8);
                    v55 = (int32_t)-(int32_t)(v54 != 0) + 5;
                    sub_1402d2f70(&local_d8, v53, v55);
                    v56 = *(uint32_u *)local_d0 + v55;
                    *(uint32_u *)local_d0 = v56;
                    v57 = *(uint32_u *)&local_d0[4];
                    if (v56 <= v57) {
                        v58 = (void *)local_d8;
                    } else {
                        v59 = sub_1402d7bd0((uint32_t)v56, (uint32_t)v57, 2);
                        *(uint32_u *)&local_d0[4] = v59;
                        v58 = (void *)local_d8;
                        if (v58 != NULL || (int32_t)v59 >= 1) {
                            v58 = (void *)sub_140324c10(v58, (uint32_t)(v59 << 1), 8) /* likely */;
                            local_d8 = (uint64_t)v58;
                        }
                    }
                    v60 = v58 + ((int64_t)(v54 == 0 ? v54 : v54 - 1) << 1);
                    *(uint64_u *)v60 = 0x43004f004c005f;
                    *(uint16_u *)(v60 + 8) = 0;
                    v61 = (void *)local_d8;
                    local_c8 = (uint64_t)v61;
                    local_d8 = 0;
                    v62 = *(uint32_u *)local_d0;
                    *(uint32_u *)local_c0 = v62;
                    *(uint32_u *)&local_c0[4] = *(uint32_u *)&local_d0[4];
                    *(uint64_u *)local_d0 = 0;
                    local_68 = 0;
                    local_60 = 0;
                    if (*(uint32_u *)&g_1423c1778 != 0) {
                        v63 = *(ptr_u *)&g_1423e7a08;
                        rax = v63->vt->vf2(v63, v62 != 0 ? (uint64_t)v61 : (uint64_t)&g_141a682c0, 0, &local_68, 0) /* likely */;
                        if ((uint32_t)rax == 0) {
                            v64 = shadow_2;
                            goto L_b82;
                        }
                    }
                    if (v62 == 0) {
                        v65 = (void *)&g_141a682c0;
                        v66 = 0;
                    } else if (v61 == NULL) {
                        v65 = v61;
                        v66 = 0;
                    } else if (*(uint16_u *)v61 == 0) {
                        v65 = v61;
                        v66 = 0;
                    } else {
                        v66 = (uint32_t)(wcslen(v61) /* likely */ + 1);
                        v65 = v61;
                    }
                    local_58 = 0;
                    *(uint32_u *)local_50 = v66;
                    *(uint32_u *)&local_50[4] = v66;
                    if ((int32_t)v66 < 1) {
                        v67 = 0;
                        v68 = 0;
                    } else {
                        v67 = sub_140324c10(0, (uint32_t)(v66 << 1), 8) /* likely */;
                        local_58 = v67;
                        v68 = v67;
                    }
                    if ((uint32_t)v66 != 0) {
                        memcpy(v67, v65, (int64_t)(int32_t)v66 << 1) /* likely */;
                    }
                    v69 = a1->f0x8_32;
                    v70 = v69 + 1;
                    a1->f0x8_32 = v70;
                    v71 = a1->f0xc_32;
                    if (v70 > v71) {
                        v72 = (uint32_t)sub_1402d7bd0((uint32_t)v70, (uint32_t)v71, 16);
                        a1->f0xc_32 = v72;
                        v73 = a1->f0x0_64;
                        if (v73 != 0 || v72 >= 1) {
                            a1->f0x0_64 = sub_140324c10(v73, (uint32_t)(v72 << 4), 8) /* likely */;
                        }
                    }
                    v74 = v51 + 1;
                    v75 = shadow_2;
                    rax = memmove(((int64_t)v74 << 4) + a1->f0x0_64, local_78 + a1->f0x0_64, (int64_t)(int32_t)(v69 - *(uint32_u *)shadow_0) << 4) /* likely */;
                    v76 = (v75 << 4) + a1->f0x0_64;
                    *(uint64_u *)shadow_0 = v76;
                    *(uint64_u *)v76 = v68;
                    local_58 = 0;
                    *(uint32_u *)(v76 + 8) = v66;
                    *(uint32_u *)(v76 + 12) = v66;
                    *(uint64_u *)local_50 = 0;
                    *(uint32_u *)shadow_0 = v74;
                    v51 = *(uint32_u *)shadow_0;
                    v64 = v75 + 1;
                L_b82:
                    local_60 = 0;
                    v77 = local_68;
                    if (v77 != 0) {
                        rax = sub_140324820(v77) /* likely */;
                        local_68 = 0;
                    }
                    *(uint64_u *)local_c0 = 0;
                    if (v61 != NULL) {
                        rax = sub_140324820(v61) /* likely */;
                        local_c8 = 0;
                    }
                    v78 = (uint32_t)v51 + 1;
                    *(uint32_u *)shadow_0 = v78;
                    v50 = v64 + 1;
                    shadow_2 = v50;
                    v51 = (uint32_t)v78;
                } while (v78 < (int32_t)a1->f0x8_32);
                v36 = *(uint32_u *)local_b0;
                v1 = shadow_1;
                v2 = shadow_3;
            }
        }
        if (v36 >= 1) {
            v79 = 0;
            v80 = v36;
            do {
                v81 = local_b8 + v79;
                *(uint64_u *)(v81 + 8) = 0;
                v82 = *(uint64_u *)v81;
                if (v82 != 0) {
                    rax = sub_140324820(v82) /* likely */;
                    *(uint64_u *)v81 = 0;
                }
                v79 = v79 + 16;
                v80 = v80 - 1;
            } while (v80 != 0);
        }
        *(uint64_u *)local_b0 = 0;
        v83 = local_b8;
        if (v83 != 0) {
            rax = sub_140324820(v83) /* likely */;
        }
    }
    if ((v1 & 8) != 0) {
        local_88 = 0;
        *(uint64_u *)local_80 = 0;
        sub_1402ecfe0(*(uint64_u *)&g_1423b0d78, u"Engine.ScriptPackages", u"NonNativePackages", &local_88, v2);
        if ((void *)a1 != &local_88) {
            v84 = *(uint32_u *)local_80;
            if (v84 >= 1) {
                v85 = a1->f0x8_32 + v84;
                if (v85 <= (int32_t)a1->f0xc_32) {
                    v86 = v84;
                } else {
                    a1->f0xc_32 = v85;
                    v87 = a1->f0x0_64;
                    if (v87 != 0 || v85 >= 1) {
                        a1->f0x0_64 = sub_140324c10(v87, (uint32_t)(v85 << 4), 8) /* likely */;
                        v86 = *(uint32_u *)local_80;
                    } else {
                        v86 = v84;
                    }
                }
                if (v86 >= 1) {
                    v88 = 0;
                    v89 = 0;
                    v90 = 0;
                    do {
                        v91 = (((int32_t)a1->f0x8_32 + v88) << 4) + a1->f0x0_64;
                        *(uint64_u *)shadow_0 = v91;
                        v92 = local_88 + v89;
                        v93 = *(uint32_u *)(v92 + 8);
                        *(uint64_u *)v91 = 0;
                        v94 = (void *)(v91 + 8);
                        *(uint32_u *)v94 = v93;
                        *(uint32_u *)(v91 + 12) = v93;
                        if (v93 < 1) {
                            v95 = 0;
                        } else {
                            v95 = sub_140324c10(0, (uint32_t)(v93 << 1), 8) /* likely */;
                            *(uint64_u *)v91 = v95;
                        }
                        v96 = *(uint32_u *)v94;
                        if (v96 != 0) {
                            memcpy(v95, *(uint64_u *)v92, (int64_t)v96 << 1) /* likely */;
                        }
                        v97 = v90 + 1;
                        v98 = *(uint32_u *)local_80;
                        v88 = v88 + 1;
                        v89 = v89 + 16;
                        v90 = v97;
                    } while (v90 < v98);
                    v86 = v98;
                }
                a1->f0x8_32 = a1->f0x8_32 + v86;
            }
        }
        local_a8 = 0;
        *(uint64_u *)local_a0 = 0;
        sub_1402ecfe0(*(uint64_u *)&g_1423b0d78, u"UnrealEd.EditorEngine", u"ModEditPackages", &local_a8, v2);
        v99 = *(uint32_u *)local_a0;
        if ((void *)a1 == &local_a8) {
            v100 = v99;
            rax = (uint64_t)&local_a8;
        } else if (v99 < 1) {
            v100 = v99;
            rax = (uint64_t)&local_a8;
        } else {
            v101 = a1->f0x8_32 + v99;
            if (v101 <= (int32_t)a1->f0xc_32) {
                v100 = v99;
                rax = (uint64_t)&local_a8;
            } else {
                a1->f0xc_32 = v101;
                v102 = a1->f0x0_64;
                if (v102 != 0 || v101 >= 1) {
                    rax = sub_140324c10(v102, (uint32_t)(v101 << 4), 8) /* likely */;
                    a1->f0x0_64 = rax;
                    v100 = *(uint32_u *)local_a0;
                } else {
                    v100 = v99;
                    rax = (uint64_t)&local_a8;
                }
            }
            if (v100 >= 1) {
                v103 = 0;
                v104 = 0;
                v105 = 0;
                do {
                    v106 = (((int32_t)a1->f0x8_32 + v103) << 4) + a1->f0x0_64;
                    *(uint64_u *)shadow_0 = v106;
                    v107 = local_a8 + v104;
                    v108 = *(uint32_u *)(v107 + 8);
                    *(uint64_u *)v106 = 0;
                    v109 = (void *)(v106 + 8);
                    *(uint32_u *)v109 = v108;
                    *(uint32_u *)(v106 + 12) = v108;
                    if (v108 < 1) {
                        rax = 0;
                    } else {
                        rax = sub_140324c10(0, (uint32_t)(v108 << 1), 8) /* likely */;
                        *(uint64_u *)v106 = rax;
                    }
                    v110 = *(uint32_u *)v109;
                    if (v110 != 0) {
                        rax = memcpy(rax, *(uint64_u *)v107, (int64_t)v110 << 1) /* likely */;
                    }
                    v111 = v105 + 1;
                    v112 = *(uint32_u *)local_a0;
                    v103 = v103 + 1;
                    v104 = v104 + 16;
                    v105 = v111;
                } while (v105 < v112);
                v100 = v112;
            }
            a1->f0x8_32 = a1->f0x8_32 + v100;
        }
        if (v100 >= 1) {
            v113 = 0;
            v114 = v100;
            do {
                v115 = local_a8 + v113;
                *(uint64_u *)(v115 + 8) = 0;
                v116 = *(uint64_u *)v115;
                if (v116 != 0) {
                    rax = sub_140324820(v116) /* likely */;
                    *(uint64_u *)v115 = 0;
                }
                v113 = v113 + 16;
                v114 = v114 - 1;
            } while (v114 != 0);
        }
        *(uint64_u *)local_a0 = 0;
        v117 = local_a8;
        if (v117 != 0) {
            rax = sub_140324820(v117) /* likely */;
            local_a8 = 0;
        }
        v118 = *(uint32_u *)local_80;
        if (v118 >= 1) {
            v119 = 0;
            v120 = v118;
            do {
                v121 = local_88 + v119;
                *(uint64_u *)(v121 + 8) = 0;
                v122 = *(uint64_u *)v121;
                if (v122 != 0) {
                    rax = sub_140324820(v122) /* likely */;
                    *(uint64_u *)v121 = 0;
                }
                v119 = v119 + 16;
                v120 = v120 - 1;
            } while (v120 != 0);
        }
        *(uint64_u *)local_80 = 0;
        v123 = local_88;
        if (v123 != 0) {
            rax = sub_140324820(v123) /* likely */;
        }
    }
    if ((int32_t)a1->f0x8_32 < 1) {
        return rax;
    }
    v124 = 0;
    v125 = 0;
    v126 = 0;
    do {
        *(uint32_u *)shadow_0 = v124;
        shadow_2 = v125;
        v127 = (void *)a1->f0x0_64;
        local_c8 = 0;
        *(uint32_u *)local_c0 = 10;
        *(uint32_u *)&local_c0[4] = 10;
        v128 = (struct s_140de2e10_32 *)sub_140324c10(0, 20, 8) /* likely */;
        *(uint64_u *)v128 = 0x73006200750053;
        *(uint64_u *)((void *)v128 + 8) = 0x63006e00610074;
        v128->f0x10_32 = 101;
        v129 = v127 + v125;
        if (*(uint32_u *)(v129 + 8) == 0) {
            v130 = (uint64_t)&g_141a682c0;
        } else {
            v130 = *(uint64_u *)v129;
        }
        v131 = _wcsnicmp(v130, v128, 9) /* likely */;
        *(uint64_u *)local_c0 = 0;
        if (v128 == NULL) {
            rax = v131;
        } else {
            rax = sub_140324820(v128) /* likely */;
            local_c8 = 0;
        }
        if ((uint32_t)v131 != 0) goto continue_b160;
        shadow_1 = v124;
        v132 = v124 - 1;
        v133 = v126 - 1;
        v125 = v125 - 16;
        v134 = (int32_t)(v124 + 1);
        if (v126 >= v134) {
            v135 = v124;
        } else {
            v136 = v126 << 4;
            v137 = v134 - v126;
            do {
                v138 = a1->f0x0_64 + v136;
                *(uint64_u *)(v138 + 8) = 0;
                v139 = *(uint64_u *)v138;
                if (v139 != 0) {
                    sub_140324820(v139) /* likely */;
                    *(uint64_u *)v138 = 0;
                }
                v136 = v136 + 16;
                v137 = v137 - 1;
            } while (v137 != 0);
            v135 = shadow_1;
        }
        v140 = ~*(uint32_u *)shadow_0 + a1->f0x8_32;
        if (v140 != 0) {
            v141 = a1->f0x0_64;
            memmove(v141 + shadow_2, ((int64_t)(int32_t)(v135 + 1) << 4) + v141, (int64_t)v140 << 4, v135) /* likely */;
        }
        a1->f0x8_32 = a1->f0x8_32 - 1;
        rax = sub_1402d7bd0(a1->f0x8_32, a1->f0xc_32, 16);
        if ((uint32_t)rax == a1->f0xc_32) {
            v124 = v132;
            v126 = v133;
            goto continue_b160;
        }
        a1->f0xc_32 = rax;
        v142 = a1->f0x0_64;
        if (v142 != 0 || (int32_t)rax >= 1) {
            rax = sub_140324c10(v142, (uint32_t)rax << 4, 8) /* likely */;
            a1->f0x0_64 = rax;
            v124 = v132;
            v126 = v133;
        } else {
            v124 = v132;
            v126 = v133;
        }
    continue_b160:
        v143 = v124 + 1;
        v124 = v143;
        v125 = v125 + 16;
        v126 = v126 + 1;
    } while ((int32_t)v124 < (int32_t)a1->f0x8_32);
    return rax;
}
