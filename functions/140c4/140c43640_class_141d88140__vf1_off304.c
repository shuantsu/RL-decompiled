/* class_141d88140::vf1_off304 @ 0x140c43640
 * name: class_141d88140::vf1_off304 (vtable); C name class_141d88140__vf1_off304
 * 1750 bytes, 104 blocks, 485 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c436a8 (indirect)
 *   0x140c436e7 memmove (import)
 *   0x140c436fc sub_1402d7bd0
 *   0x140c4371e sub_140324c10
 *   0x140c43736 (indirect)
 *   0x140c43743 (indirect)
 *   0x140c4376b sub_140324c10
 *   0x140c43792 sub_140324c10
 *   0x140c437ab (indirect)
 *   0x140c437f8 sub_140324820
 *   0x140c43813 sub_140324820
 *   0x140c43898 sub_140324820
 *   0x140c438b4 sub_140324820
 *   0x140c438f0 memmove (import)
 *   0x140c43904 sub_1402d7bd0
 *   0x140c43927 sub_140324c10
 *   0x140c43995 (indirect)
 *   0x140c439df sub_140324c10
 *   0x140c439f2 memcpy (import)
 *   0x140c43a29 sub_140324c10
 *   0x140c43a57 memcpy (import)
 *   0x140c43a7b sub_1403a9c70
 *   0x140c43a91 (indirect)
 *   0x140c43aa1 sub_140324820
 *   0x140c43ab7 sub_140324820
 *   0x140c43adc sub_140324c10
 *   0x140c43b03 sub_140324c10
 *   0x140c43b1d (indirect)
 *   0x140c43b74 sub_140324820
 *   0x140c43b8a sub_140324820
 *   0x140c43b9f sub_140324820
 *   0x140c43c17 sub_140324820
 *   0x140c43c37 sub_140324820
 *   0x140c43c56 sub_140324820
 *   0x140c43c92 memmove (import)
 *   0x140c43ca6 sub_1402d7bd0
 *   0x140c43ccb sub_140324c10
 * structure: 57 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250b0f0 g_14250b0f0 read 8
 * class: class_141d88140 (slot 1 of its table at +0x130, overrides _purecall)
 * vtable slots:
 *   slot 1 of 0x141d883b0 vtable_141d883b0 [code]
 * interface:
 *   signature: void class_141d88140__vf1_off304(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

// 0x140c43640 class_141d88140__vf1_off304 (1750 bytes)
// likely: that there is no result (heuristic)
void class_141d88140__vf1_off304(struct class_141c070c0 *this)
{
    uint64_t r8; // = r8 at entry
    void *v1, *v6, *v8, *v9, *v17, *v25, *v31, *v32, *v34, *v36, *v37, *v38, *v39, *v40, *v42, *v44, *v49,
        *v57, *v61, *v66, *v68, *v69, *v75, *v77, *v84, *v86, *v89, *v96, *v100, *v102, *v103, *v105,
        *v111, *v113, *v120;
    uint64_t v2, v3, v5, v7, v12, v14, v15, v16, v18, v19, v21, v22, v23, v24, v35, v41, v43, v46, v47,
        v48, v50, v51, v53, v54, v55, v56, v59, v62, v63, v65, v67, v72, v73, v74, v76, v78, v79, v81,
        v82, v83, v85, v88, v93, v95, v97, v98, v99, v101, v104, v108, v109, v110, v112, v114, v115, v117,
        v118, v119, v122;
    int64_t v4, v11, v13, v45, v64, v71, v106, v107;
    uint32_t v10, v28, v30, v70, v94;
    int32_t v20, v26, v27, v29, v33, v52, v58, v60, v80, v87, v90, v92, v116, v121, v123;
    bool v91;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)this + 96;
    if (*(int32_u *)v1 >= 1) {
        shadow_2 = 0;
        v2 = 0;
        v3 = 0;
        v4 = 0;
        do {
            v5 = (uint32_t)v2;
            shadow_0 = v2;
            shadow_3 = v3;
            local_68 = v3;
            v6 = (void *)this + 88;
            v7 = *(uint64_u *)v6 + v3;
            v8 = (void *)(v7 + 48);
            v9 = *(ptr_u *)v8;
            if (v9 == NULL) {
                v10 = (uint32_t)v2 - 1;
                v11 = v4 - 1;
                shadow_2 = v11;
                v12 = v3 - 56;
                v13 = (int32_t)(v2 + 1);
                if (v4 < v13) {
                    v14 = v4 * 56;
                    v15 = v13 - v4;
                    do {
                        v16 = *(uint64_u *)v6 + v14;
                        *(uint64_u *)(v16 + 24) = 0;
                        v17 = (void *)(v16 + 16);
                        v18 = *(uint64_u *)v17;
                        if (v18 != 0) {
                            sub_140324820(v18) /* likely */;
                            *(uint64_u *)v17 = 0;
                        }
                        *(uint64_u *)(v16 + 8) = 0;
                        v19 = *(uint64_u *)v16;
                        if (v19 != 0) {
                            sub_140324820(v19) /* likely */;
                            *(uint64_u *)v16 = 0;
                        }
                        v14 = v14 + 56;
                        v15 = v15 - 1;
                    } while (v15 != 0);
                    v5 = shadow_0;
                    v3 = local_68;
                    v11 = shadow_2;
                }
                v20 = ~(uint32_t)v5 + *(uint32_u *)v1;
                if (v20 != 0) {
                    v21 = *(uint64_u *)v6;
                    v22 = v20;
                    v23 = v21 + v3;
                    v24 = v13 * 56 + v21;
                    memmove(v23, v24, v22 * 56) /* likely */;
                }
            } else {
                if ((uint32_t)VCALL(v9, 9)(v9, v5, r8, v3, v3) /* likely */ == 0) {
                    r8 = __clobbered_r8;
                    goto continue_b45;
                }
                v25 = (void *)(v7 + 24);
                v26 = *(uint32_u *)v25;
                v27 = *(uint32_u *)(v7 + 32);
                if (v27 < v26) {
                    v28 = v26 - v27 - 4;
                    v29 = v27 + 4;
                    v30 = v26 - v29;
                    if (v30 != v28) {
                        v31 = (void *)(v7 + 16);
                        memmove(v29 + *(uint64_u *)v31, v26 + *(uint64_u *)v31, (int64_t)(int32_t)(v30 - v28), (uint32_t)v29) /* likely */;
                    }
                    *(uint32_u *)v25 = *(uint32_u *)v25 - v28;
                    v32 = (void *)(v7 + 28);
                    v33 = (uint32_t)sub_1402d7bd0(*(uint32_u *)v25, *(uint32_u *)v32, 1);
                    if ((uint32_t)v33 != *(uint32_u *)v32) {
                        *(uint32_u *)v32 = v33;
                        v34 = (void *)(v7 + 16);
                        v35 = *(uint64_u *)v34;
                        if (v35 != 0 || v33 >= 1) {
                            *(uint64_u *)v34 = sub_140324c10(v35, (uint32_t)v33, 8) /* likely */;
                        }
                    }
                    v4 = shadow_2;
                }
                v36 = (void *)(v7 + 40);
                v37 = *(ptr_u *)v36;
                v38 = (void *)(v7 + 16);
                VCALL(v37, 88)(v37, v38) /* likely */;
                v39 = *(ptr_u *)v36;
                VCALL(v39, 91)(v39) /* likely */;
                *(uint32_u *)v25 = 0;
                v40 = (void *)(v7 + 28);
                if (*(uint32_u *)v40 != 0) {
                    *(uint32_u *)v40 = 0;
                    v41 = *(uint64_u *)v38;
                    if (v41 != 0) {
                        *(uint64_u *)v38 = sub_140324c10(v41, 0, 8) /* likely */;
                    }
                }
                *(uint32_u *)(v7 + 8) = 0;
                v42 = (void *)(v7 + 12);
                if (*(uint32_u *)v42 != 0) {
                    *(uint32_u *)v42 = 0;
                    v43 = *(uint64_u *)v7;
                    if (v43 != 0) {
                        *(uint64_u *)v7 = sub_140324c10(v43, 0, 8) /* likely */;
                    }
                }
                v44 = *(ptr_u *)v8;
                if (v44 != NULL) {
                    VCALL(v44, 0)(v44, 1) /* likely */;
                }
                *(uint64_u *)v8 = 0;
                v10 = (uint32_t)v2 - 1;
                v11 = v4 - 1;
                shadow_2 = v11;
                v12 = v3 - 56;
                v45 = (int32_t)(v2 + 1);
                if (v4 < v45) {
                    v46 = v4 * 56;
                    v47 = v45 - v4;
                    do {
                        v48 = *(uint64_u *)v6 + v46;
                        *(uint64_u *)(v48 + 24) = 0;
                        v49 = (void *)(v48 + 16);
                        v50 = *(uint64_u *)v49;
                        if (v50 != 0) {
                            sub_140324820(v50) /* likely */;
                            *(uint64_u *)v49 = 0;
                        }
                        *(uint64_u *)(v48 + 8) = 0;
                        v51 = *(uint64_u *)v48;
                        if (v51 != 0) {
                            sub_140324820(v51) /* likely */;
                            *(uint64_u *)v48 = 0;
                        }
                        v46 = v46 + 56;
                        v47 = v47 - 1;
                    } while (v47 != 0);
                    v11 = shadow_2;
                }
                v52 = ~shadow_0 + *(uint32_u *)v1;
                if (v52 != 0) {
                    v53 = *(uint64_u *)v6;
                    v54 = v52;
                    v55 = v53 + shadow_3;
                    v56 = v45 * 56 + v53;
                    memmove(v55, v56, v54 * 56) /* likely */;
                }
            }
            *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
            v57 = (void *)this + 100;
            v58 = (uint32_t)sub_1402d7bd0(*(uint32_u *)v1, *(uint32_u *)v57, 56);
            if ((uint32_t)v58 == *(uint32_u *)v57) {
                v2 = v10;
                v4 = v11;
                v3 = v12;
                r8 = 56;
                goto continue_b45;
            }
            *(uint32_u *)v57 = v58;
            v59 = *(uint64_u *)v6;
            if (v59 != 0 || v58 >= 1) {
                *(uint64_u *)v6 = sub_140324c10(v59, (uint32_t)(v58 * 56), 8) /* likely */;
                v2 = v10;
                v4 = v11;
                v3 = v12;
                r8 = __clobbered_r8;
            } else {
                v2 = v10;
                v4 = v11;
                v3 = v12;
                r8 = 56;
            }
        continue_b45:
            v60 = (uint32_t)v2 + 1;
            v4 = v4 + 1;
            shadow_2 = v4;
            v2 = (uint32_t)v60;
            v3 = v3 + 56;
        } while (v60 < *(int32_u *)v1);
    }
    v61 = (void *)this + 112;
    if (*(int32_u *)v61 < 1) {
        return;
    }
    shadow_2 = 0;
    shadow_3 = 0;
    v62 = 0;
    v63 = 0;
    v64 = 0;
    do {
        v65 = (uint32_t)v62;
        shadow_0 = v62;
        local_68 = v63;
        v66 = (void *)this + 104;
        v67 = *(uint64_u *)v66 + v63;
        v68 = (void *)(v67 + 56);
        v69 = *(ptr_u *)v68;
        if (v69 == NULL) {
            v70 = (uint32_t)v62 - 1;
            shadow_2 = v64 - 1;
            shadow_3 = v63 - 64;
            v71 = (int32_t)(v62 + 1);
            if (v64 < v71) {
                v72 = v64 << 6;
                v73 = v71 - v64;
                do {
                    v74 = v72 + *(uint64_u *)v66;
                    *(uint64_u *)(v74 + 40) = 0;
                    v75 = (void *)(v74 + 32);
                    v76 = *(uint64_u *)v75;
                    if (v76 != 0) {
                        sub_140324820(v76) /* likely */;
                        *(uint64_u *)v75 = 0;
                    }
                    *(uint64_u *)(v74 + 24) = 0;
                    v77 = (void *)(v74 + 16);
                    v78 = *(uint64_u *)v77;
                    if (v78 != 0) {
                        sub_140324820(v78) /* likely */;
                        *(uint64_u *)v77 = 0;
                    }
                    *(uint64_u *)(v74 + 8) = 0;
                    v79 = *(uint64_u *)v74;
                    if (v79 != 0) {
                        sub_140324820(v79) /* likely */;
                        *(uint64_u *)v74 = 0;
                    }
                    v72 = v72 + 64;
                    v73 = v73 - 1;
                } while (v73 != 0);
                v65 = shadow_0;
            }
            v80 = *(uint32_u *)v61 + ~(uint32_t)v65;
            if (v80 != 0) {
                v81 = *(uint64_u *)v66;
                v82 = v80;
                v83 = v81 + v63;
                memmove(v83, v81 + (v71 << 6), v82 << 6) /* likely */;
            }
        } else {
            if ((uint32_t)VCALL(v69, 9)(v69, v63, v64, v65) /* likely */ == 0) goto continue_b102;
            v84 = (void *)(v67 + 32);
            local_58 = 0;
            *(uint64_u *)local_50 = 0;
            local_48 = 0;
            *(uint64_u *)local_40 = 0;
            local_60 = 1;
            if ((void *)&local_58 == v84) {
                v85 = 0;
            } else {
                v86 = (void *)(v67 + 40);
                v87 = *(uint32_u *)v86;
                *(uint32_u *)local_50 = 0;
                if (v87 < 1) {
                    v85 = 0;
                } else {
                    *(uint32_u *)&local_50[4] = v87;
                    v88 = sub_140324c10(0, (uint32_t)v87, 8) /* likely */;
                    local_58 = v88;
                    memcpy(v88, *(uint64_u *)v84, (int64_t)*(int32_u *)v86) /* likely */;
                    *(uint32_u *)local_50 = *(uint32_u *)v86;
                    v85 = local_48;
                }
            }
            if ((uint64_t)&local_48 != v67) {
                v89 = (void *)(v67 + 8);
                v90 = *(uint32_u *)v89;
                *(uint32_u *)&local_40[4] = v90;
                *(uint32_u *)local_40 = v90;
                if (v85 == 0) {
                    if (v90 < 1) {
                        v91 = v90 == 0;
                        v92 = v90;
                        v93 = 0;
                        goto L_b57;
                    }
                }
                v93 = sub_140324c10(v85, (uint32_t)(v90 << 1), 8) /* likely */;
                local_48 = v93;
                v94 = *(uint32_u *)local_40;
                v91 = v94 == 0;
                v92 = v94;
            L_b57:
                if (!v91) {
                    if (*(uint32_u *)v89 == 0) {
                        v95 = (uint64_t)&g_141a682c0;
                    } else {
                        v95 = *(uint64_u *)v67;
                    }
                    memcpy(v93, v95, (int64_t)v92 << 1) /* likely */;
                }
            }
            v96 = (void *)this - 304;
            v97 = *(uint64_u *)(*(uint64_u *)v96 + 536);
            ((fn_t)v97)(v96, sub_1403a9c70(v96, *(uint64_u *)&g_14250b0f0, 0), &local_60, 0) /* likely */;
            *(uint64_u *)local_40 = 0;
            v98 = local_48;
            if (v98 != 0) {
                sub_140324820(v98) /* likely */;
                local_48 = 0;
            }
            *(uint64_u *)local_50 = 0;
            v99 = local_58;
            if (v99 != 0) {
                sub_140324820(v99) /* likely */;
            }
            *(uint32_u *)(v67 + 40) = 0;
            v100 = (void *)(v67 + 44);
            if (*(uint32_u *)v100 != 0) {
                *(uint32_u *)v100 = 0;
                v101 = *(uint64_u *)v84;
                if (v101 != 0) {
                    *(uint64_u *)v84 = sub_140324c10(v101, 0, 8) /* likely */;
                }
            }
            *(uint32_u *)(v67 + 24) = 0;
            v102 = (void *)(v67 + 28);
            if (*(uint32_u *)v102 != 0) {
                *(uint32_u *)v102 = 0;
                v103 = (void *)(v67 + 16);
                v104 = *(uint64_u *)v103;
                if (v104 != 0) {
                    *(uint64_u *)v103 = sub_140324c10(v104, 0, 8) /* likely */;
                }
            }
            v105 = *(ptr_u *)v68;
            if (v105 != NULL) {
                VCALL(v105, 0)(v105, 1) /* likely */;
            }
            *(uint64_u *)v68 = 0;
            v106 = shadow_2;
            v70 = (uint32_t)v62 - 1;
            shadow_2 = v106 - 1;
            shadow_3 = shadow_3 - 64;
            v107 = (int32_t)(v62 + 1);
            if (v106 < v107) {
                v108 = v106 << 6;
                v109 = v107 - v106;
                do {
                    v110 = *(uint64_u *)v66 + v108;
                    *(uint64_u *)(v110 + 40) = 0;
                    v111 = (void *)(v110 + 32);
                    v112 = *(uint64_u *)v111;
                    if (v112 != 0) {
                        sub_140324820(v112) /* likely */;
                        *(uint64_u *)v111 = 0;
                    }
                    *(uint64_u *)(v110 + 24) = 0;
                    v113 = (void *)(v110 + 16);
                    v114 = *(uint64_u *)v113;
                    if (v114 != 0) {
                        sub_140324820(v114) /* likely */;
                        *(uint64_u *)v113 = 0;
                    }
                    *(uint64_u *)(v110 + 8) = 0;
                    v115 = *(uint64_u *)v110;
                    if (v115 != 0) {
                        sub_140324820(v115) /* likely */;
                        *(uint64_u *)v110 = 0;
                    }
                    v108 = v108 + 64;
                    v109 = v109 - 1;
                } while (v109 != 0);
            }
            v116 = ~shadow_0 + *(uint32_u *)v61;
            if (v116 != 0) {
                v117 = *(uint64_u *)v66;
                v118 = v116;
                v119 = local_68 + v117;
                memmove(v119, v117 + (v107 << 6), v118 << 6) /* likely */;
            }
        }
        *(uint32_u *)v61 = *(uint32_u *)v61 - 1;
        v120 = (void *)this + 116;
        v121 = (uint32_t)sub_1402d7bd0(*(uint32_u *)v61, *(uint32_u *)v120, 64);
        if ((uint32_t)v121 == *(uint32_u *)v120) {
            v62 = v70;
            goto continue_b102;
        }
        *(uint32_u *)v120 = v121;
        v122 = *(uint64_u *)v66;
        if (v122 != 0 || v121 >= 1) {
            *(uint64_u *)v66 = sub_140324c10(v122, (uint32_t)(v121 << 6), 8) /* likely */;
            v62 = v70;
        } else {
            v62 = v70;
        }
    continue_b102:
        v123 = (uint32_t)v62 + 1;
        v64 = shadow_2 + 1;
        shadow_2 = v64;
        v63 = shadow_3 + 64;
        shadow_3 = v63;
        v62 = (uint32_t)v123;
    } while (v123 < *(int32_u *)v61);
    return;
}
