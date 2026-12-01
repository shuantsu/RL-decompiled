/* sub_141179b20 @ 0x141179b20
 * 4965 bytes, 187 blocks, 1119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141179c40 sub_141087760
 *   0x141179ce4 memmove (import)
 *   0x141179d97 memmove (import)
 *   0x141179dd7 sub_14116d560
 *   0x141179e40 sub_141123260
 *   0x141179e62 sub_141123260
 *   0x141179e89 (indirect)
 *   0x141179e8b sub_141123240
 *   0x141179ea1 __security_check_cookie
 *   0x141179f36 sub_141123260
 *   0x141179f8f sub_14116d780
 *   0x14117a022 sub_141130dc0
 *   0x14117a072 sub_141130dc0
 *   0x14117a110 sub_141123260
 *   0x14117a156 sub_141130dc0
 *   0x14117a276 sub_141123260
 *   0x14117a387 memcpy (import)
 *   0x14117a5e5 sub_141123260
 *   0x14117a613 sub_141123260
 *   0x14117a645 sub_141123260
 *   0x14117a673 sub_141123260
 *   0x14117a753 memcpy (import)
 *   0x14117a8b8 sub_141123260
 *   0x14117a8e6 sub_141123260
 *   0x14117a914 sub_141123260
 *   0x14117a945 sub_141123260
 *   0x14117a9ab sub_141123260
 *   0x14117aa44 memcpy (import)
 *   0x14117aac6 sub_141123260
 *   0x14117ab00 sub_141123260
 *   0x14117ab3a sub_141123260
 *   0x14117ab78 sub_141123260
 *   0x14117ac5a memcpy (import)
 *   0x14117ad00 sub_141123260
 *   0x14117ad2e sub_141123260
 *   0x14117ad65 sub_141123260
 *   0x14117ad93 sub_141123260
 *   0x14117adc5 sub_141123260
 *   0x14117ae00 sub_141123260
 *   0x14117ae54 sub_141123260
 * structure: 108 ifs, 0 switches, 11 loops, 28 gotos, 9 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141f479b0 "OODLE ERROR : corruption : 2 <= rrPtrDiff( from_end - from_p..."
 *   0x141f479f8 "v:\\devel\\projects\\oodle2\\core\\newlz_arrays.inl"
 *   0x141f47a28 "OODLE ERROR : corruption : header == 0\n"
 *   0x141f4bb20 "OODLE ERROR : corruption : b >= f\n"
 *   0x141f4bb48 "OODLE ERROR : corruption : b >= f-16\n"
 *   0x141f4c1b8 " identity"
 *   0x141f4c1c8 "multiarray%s %d->%d : {\n"
 *   0x141f4c1f0 "OODLE ERROR : corruption : rrPtrDiff(comp_end - comp_ptr) >=..."
 *   0x141f4c230 "v:\\devel\\projects\\oodle2\\core\\newlz_multiarrays.cpp"
 *   0x141f4c268 "OODLE ERROR : corruption : interval_lenlog2 > 16\n"
 *   0x141f4c2a0 "OODLE ERROR : corruption : rrPtrDiff(comp_end - comp_ptr) >=..."
 *   0x141f4c2f0 "OODLE ERROR : corruption : b >= safe_space+(8)\n"
 *   0x141f4c320 "OODLE ERROR : corruption : f <= safe_space + sizeof(safe_spa..."
 *   0x141f4c370 "OODLE ERROR : corruption : interval_indices[num_indices-1] =..."
 *   0x141f4c3b8 "OODLE ERROR : corruption : indi < num_indices\n"
 *   0x141f4c3f0 "OODLE ERROR : corruption : interval source > num_entropy_arr..."
 *   (5 more)
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr
 *   0x141f4a4a8 g_141f4a4a8 read|addr|indexed 4,8
 *   0x142398538 g_142398538 read 8
 * interface:
 *   signature: i64@rax sub_141179b20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i8 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141179b20_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t _pad_0x3[1];
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141179b20_32) == 4, "");

struct s_141179b20_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141179b20_33) == 16, "");

// 0x141179b20 sub_141179b20 (4965 bytes)
// likely: the result (heuristic)
uint64_t sub_141179b20(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1, v2, v3, v12, v15, v16, v17, v18, v24, v26, v27, v30, v32, v33, v39, v40, v41, v45, v55,
        v62, v64, v66, v68, v69, v70, v72, v73, v75, v77, v78, v79, v80, v81, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v100, v101, v102, v104, v108, v109, v111, v112, v115, v117,
        v118, v119, v120, v121, v124, v125, v126, v127, v128, v132, v134, v140, v142, v144, v148, v150,
        v151, v153, v155;
    uint8_t v4, v19, v61, v65, v82, v83, v84, v85, v86, v99, v122, v123, v135, v146, v156;
    struct s_141179b20_32 *v5;
    uint32_t v6, v7, v9, v13, v20, v23, v25, v36, v58, v105, v145, v147, v154;
    bool v8, v137;
    int32_t v10, v34, v35, v54, v56, v57, v60, v141, v143, v158;
    int64_t v11, v14, v21, v28, v29, v31, v37, v38, v42, v44, v47, v48, v52, v53, v59, v63, v67, v71,
        v74, v76, v106, v107, v110, v113, v114, v116, v130, v131, v133, v138, v149, v152, v159, v160;
    void *v22, *v43, *v46, *v129, *v136, *v139, *v157;
    uint128_t v49, v50;
    uint16_t v51;
    struct s_141179b20_33 *v103;
    uint8_t local_598;
    uint8_t local_590[8];
    uint8_t local_588[8];
    uint64_t local_580;
    uint8_t local_578[8];
    uint64_t local_570;
    uint64_t local_568;
    uint64_t local_560;
    uint64_t local_558;
    uint64_t local_550;
    uint64_t local_548;
    uint64_t local_540;
    uint32_t local_538;
    uint64_t local_530;
    uint64_t local_528;
    uint64_t local_520;
    uint64_t local_518;
    uint64_t local_510;
    uint64_t local_508;
    uint64_t local_500;
    uint64_t local_4f8;
    uint8_t local_4f0[8];
    uint64_t local_4e8;
    uint64_t local_4e0;
    uint64_t local_4d8;
    uint64_t local_4d0;
    uint64_t local_4c8;
    uint64_t local_4c0;
    uint64_t local_4b8;
    uint64_t local_4b0;
    uint64_t local_4a8;
    uint8_t local_498[512];
    uint8_t local_298[512];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = a5;
    v2 = a11;
    v3 = a10;
    local_510 = a6;
    local_4f8 = a8;
    local_4d0 = a4;
    local_4e8 = a3;
    local_4c0 = (uint64_t)a1;
    local_500 = v1;
    local_560 = v2;
    if ((int64_t)(a2 - (uint64_t)a1) < 4) {
        return 0xffffffffffffffff;
    }
    v4 = *(uint8_t *)a1;
    v5 = a1 + 1;
    if (v4 < 128) {
        return 0xffffffffffffffff;
    }
    v6 = (uint32_t)v4 & 0x3f;
    v7 = a7;
    *(uint32_u *)local_590 = v6;
    v8 = v6 != 0;
    v9 = v8 ? v6 : v7;
    local_538 = v9;
    if (a3 != v3) {
        v10 = v9;
    } else {
        v11 = v2 - v3 - 0xc000;
        a4 = v3 + ((v11 - (v11 >> 63)) >> 1);
        v10 = local_538;
        local_4d0 = a4;
        v3 = a4;
    }
    if (v8) {
        local_540 = v2;
        v12 = v3;
    } else {
        local_540 = a4;
        v12 = a3;
    }
    local_570 = 0;
    sub_141087760();
    local_4c8 = v10;
    if (v10 >= 1) {
        local_558 = 0;
        v13 = v6;
        for (;;) {
            if (v13 != 0 || a9 == 0) {
                v1 = (v1 & 0xffffffffffffff00) | 0;
            } else {
                v1 = (v1 & 0xffffffffffffff00) | 1;
            }
            v14 = local_540 - v12;
            local_530 = v12;
            v15 = a2 - (uint64_t)v5;
            if ((int64_t)v15 < 2) {
                sub_141123260();
                v16 = *(uint64_u *)&g_142398538;
                if (v16 == 0) {
                    sub_141123240();
                    return 0xffffffffffffffff;
                }
                v17 = 53;
                v18 = (uint64_t)"OODLE ERROR : corruption : 2 <= rrPtrDiff( from_end - from_ptr )\n";
                break;
            }
            v19 = v5->f0x0_8;
            v20 = (uint32_t)v19 >> 4;
            if (v19 < 128) {
                if ((int64_t)v15 <= 3) {
                    if (v15 != 3) {
                        return 0xffffffffffffffff;
                    }
                    if ((((v5->f0x1_8 | ((uint32_t)v19 << 8)) << 8) | v5->f0x2_8) == 0) {
                        local_530 = 0;
                        local_508 = 0;
                        v21 = 0;
                        goto L_b37;
                    }
                    sub_141123260();
                    v16 = *(uint64_u *)&g_142398538;
                    if (v16 == 0) {
                        sub_141123240();
                        return 0xffffffffffffffff;
                    }
                    v17 = 120;
                    v18 = (uint64_t)"OODLE ERROR : corruption : header == 0\n";
                    break;
                }
                if (v20 == 0) {
                    v22 = (void *)v5 + 3;
                    v23 = bswap32(v5->f0x0_32) >> 8;
                    v21 = v23 & 0x3ffff;
                    if (v23 > 0x3ffff || v21 > v14 || v21 > (int64_t)(a2 - (uint64_t)v22)) {
                        return 0xffffffffffffffff;
                    }
                    if ((uint8_t)v1 == 0) {
                        local_530 = (uint64_t)v22;
                    } else {
                        memmove(v12, v22, v21, v19) /* likely */;
                        v1 = __clobbered_r10;
                    }
                    local_508 = v21;
                    v15 = v21 - (uint64_t)v5 + (uint64_t)v22;
                    goto L_b35;
                }
                v24 = v20;
            } else {
                v25 = v20 & 7;
                if (v25 == 0) {
                    v21 = (uint32_t)bswap16(v5->f0x0_16) & 0xfff;
                    if (v21 > v14 || v21 + (uint64_t)&v5->f0x2_8 > a2) {
                        return 0xffffffffffffffff;
                    }
                    if ((uint8_t)v1 == 0) {
                        local_530 = (uint64_t)&v5->f0x2_8;
                    } else {
                        memmove(v12, (void *)v5 + 2, v21, v19) /* likely */;
                        v1 = __clobbered_r10;
                    }
                    local_508 = v21;
                    v15 = v21 - (uint64_t)v5 + (uint64_t)&v5->f0x2_8;
                    goto L_b35;
                }
                v24 = v25;
            }
            v15 = sub_14116d560(v24, &local_530, v5, a2, &local_508, v14, v3, v2) /* likely */;
            v21 = local_508;
            v1 = __clobbered_r10;
        L_b35:
            if ((int64_t)v15 < 0) {
                return 0xffffffffffffffff;
            }
            v13 = *(uint32_u *)local_590;
        L_b37:
            v26 = local_558;
            v27 = (uint64_t)&local_4d8 + (v26 << 3);
            *(uint64_u *)(v27 + 576) = local_530;
            *(uint64_u *)(v27 + 64) = v21;
            if (v13 != 0) {
                v3 = v3 + v21;
            }
            v28 = v26 + 1;
            v29 = local_570 + v21;
            local_558 = v28;
            v5 = (void *)v5 + v15;
            local_570 = v29;
            if (v28 >= (int64_t)local_4c8) {
                v1 = local_500;
                goto L_b52;
            }
            v12 = v12 + v21;
            v2 = local_560;
        }
        v30 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlz_arrays.inl";
        goto L_b46;
    }
    v29 = 0;
    v13 = v6;
L_b52:
    *(uint64_u *)local_4f8 = v29;
    if (v13 == 0) {
        v31 = a7;
        if (v31 >= 1) {
            v32 = local_510 - v1;
            v33 = v1;
            v34 = 0;
            do {
                v35 = v34 + 1;
                *(uint64_u *)v33 = *(uint64_u *)(local_298 - v1 + v33);
                *(uint64_u *)(v32 + v33) = *(uint64_u *)(local_498 - v1 + v33);
                v33 = v33 + 8;
                v34 = v35;
            } while (v34 < v31);
        }
        return (uint64_t)v5 - local_4c0;
    }
    if ((int64_t)(a2 - (uint64_t)v5) > 2) {
        v36 = v5->f0x0_16;
        local_4f8 = v36 & 0x8000;
        local_550 = v36 & 0x3fff;
        if ((int64_t)sub_14116d780((void *)v5 + 2, a2, &local_580, v29) < 1) {
            return 0xffffffffffffffff;
        }
        v37 = local_580;
        v38 = v37 - a7;
        local_520 = v38;
        if (v38 < 1) {
            return 0xffffffffffffffff;
        }
        v39 = local_560;
        if ((int64_t)(v39 - v3) < v37) {
            return 0xffffffffffffffff;
        }
        v40 = v3 + v37;
        if ((int64_t)(v39 - v40) < v37) {
            return 0xffffffffffffffff;
        }
        v41 = v40 + v37;
        local_568 = v3;
        local_528 = v40;
        if (local_4f8 == 0) {
            v42 = sub_141130dc0(&local_528, (void *)v5 + 2, a2, &local_570, v37, 0, v41, v39) /* likely */;
            if (v42 < 0 || local_570 != local_580) {
                return 0xffffffffffffffff;
            }
            v43 = (void *)v5 + 2 + v42;
            v44 = sub_141130dc0(&local_568, v43, a2, &local_570, v38, 0, v41, v39) /* likely */;
            if (v44 < 0 || local_570 != (uint64_t)v38) {
                return 0xffffffffffffffff;
            }
            v45 = (uint64_t)v43 + v44;
            v46 = (void *)local_568;
            local_540 = v45;
            if (v38 < 16) {
                v47 = 0;
            } else {
                v48 = 16;
                v47 = 0;
                for (;;) {
                    v49 = *(uint128_u *)(v46 + v48 - 16);
                    v50 = v_eq8x16(v_umax8x16(v49, u128(0x1111111111111111, 0x1111111111111111)), v49);
                    v51 = ((uint16_t)((v50 >> 103) & 1) << 12) | (((uint16_t)((v50 >> 95) & 1) << 11) | (((uint16_t)((v50 >> 87) & 1) << 10) | (((uint16_t)((v50 >> 79) & 1) << 9) | (((uint16_t)((v50 >> 71) & 1) << 8) | (((uint8_t)((v50 >> 63) & 1) << 7) | (((uint8_t)((v50 >> 55) & 1) << 6) | (((uint8_t)((v50 >> 47) & 1) << 5) | (((uint8_t)((v50 >> 39) & 1) << 4) | (((uint8_t)((v50 >> 31) & 1) << 3) | (((uint8_t)((v50 >> 23) & 1) << 2) | (((uint8_t)((v50 >> 15) & 1) << 1) | ((v50 >> 7) & 1))))))))))));
                    if ((((uint16_t)((int128_t)v50 < 0) << 15) | (((uint16_t)((v50 >> 119) & 1) << 14) | (((uint16_t)((v50 >> 111) & 1) << 13) | v51))) != 0) goto L_b78;
                    v47 = v47 + 16;
                    v48 = v48 + 16;
                    if (v48 > v38) {
                        if (v47 < v38) break;
                        v52 = local_580;
                        goto L_b89;
                    }
                }
            }
            while (*(uint8_t *)(v46 + v47) <= 16) {
                v47 = v47 + 1;
                if (v47 >= v38) {
                    v52 = local_580;
                    goto L_b89;
                }
            }
        L_b78:
            sub_141123260();
            v16 = *(uint64_u *)&g_142398538;
            if (v16 == 0) {
                sub_141123240();
                return 0xffffffffffffffff;
            }
            v30 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlz_multiarrays.cpp";
            v17 = 458;
            v18 = (uint64_t)"OODLE ERROR : corruption : interval_lenlog2 > 16\n";
            goto L_b46;
        }
        local_570 = v40;
        v53 = sub_141130dc0(&local_570, (void *)v5 + 2, a2, &local_4b8, v37, 0, v41, v39) /* likely */;
        if (v53 < 0) {
            return 0xffffffffffffffff;
        }
        v38 = local_580;
        if (local_4b8 != (uint64_t)v38) {
            return 0xffffffffffffffff;
        }
        v45 = (uint64_t)&v5->f0x2_8 + v53;
        local_540 = v45;
        if (v38 < 4) {
            v54 = 0;
        } else {
            v55 = 0;
            v56 = 4;
            v54 = 0;
            do {
                v55 = v55 + 4;
                v57 = v56 + 4;
                v54 = v54 + 4;
                v58 = *(uint32_u *)(v55 + local_570 - 4);
                *(uint32_u *)(v55 + local_568 - 4) = (v58 >> 4) & 0xf0f0f0f;
                *(uint32_u *)(v55 + local_528 - 4) = v58 & 0xf0f0f0f;
                v38 = local_580;
                v56 = v57;
            } while (v56 <= v38);
        }
        v59 = v54;
        if (v59 < v38) {
            do {
                v59 = v59 + 1;
                v60 = v54 + 1;
                v61 = *(uint8_t *)(v59 + local_570 - 1);
                *(uint8_t *)(v59 + local_568 - 1) = v61 >> 4;
                *(uint8_t *)(v59 + local_528 - 1) = v61 & 0xf;
                v38 = local_580;
                v54 = v60;
            } while (v54 < v38);
        }
        local_520 = v38;
        v52 = v38;
    L_b89:
        if ((int64_t)(v39 - v41) < 4) {
            return 0xffffffffffffffff;
        }
        v62 = (v41 + 3) & 0xfffffffffffffffc;
        local_518 = v62;
        if ((int64_t)(v39 - v62) < v38 << 2) {
            return 0xffffffffffffffff;
        }
        v63 = local_550;
        if ((int64_t)(a2 - v45) >= v63) {
            v64 = v63 + v45;
            *(uint64_u *)local_590 = 0;
            local_558 = v64;
            *(uint64_u *)local_578 = 63;
            local_598 = 0;
            local_548 = 63;
            *(uint64_u *)local_588 = 0;
            if (v38 >= 6) {
                local_4e0 = v62 + 8;
                v65 = 0;
                v66 = v45;
                v67 = 63;
                v68 = 0;
                v69 = 0;
                v70 = 0;
                for (;;) {
                    if (v64 <= v45 + 16) {
                        if (v65 != 0) {
                            if (v64 < v45 - 16) break;
                            if (v64 < (uint64_t)&local_98[8]) {
                                sub_141123260();
                                v16 = *(uint64_u *)&g_142398538;
                                if (v16 == 0) {
                                    sub_141123240();
                                    return 0xffffffffffffffff;
                                }
                                v30 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlz_multiarrays.cpp";
                                v17 = 614;
                                v18 = (uint64_t)"OODLE ERROR : corruption : b >= safe_space+(8)\n";
                                goto L_b46;
                            }
                            if (v45 > (uint64_t)&local_68[8]) {
                                sub_141123260();
                                v16 = *(uint64_u *)&g_142398538;
                                if (v16 == 0) {
                                    sub_141123240();
                                    return 0xffffffffffffffff;
                                }
                                v30 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlz_multiarrays.cpp";
                                v17 = 614;
                                v18 = (uint64_t)"OODLE ERROR : corruption : f <= safe_space + sizeof(safe_space) -(8)\n";
                                goto L_b46;
                            }
                        } else {
                            local_598 = 1;
                            if (v64 < v45) {
                                sub_141123260();
                                v16 = *(uint64_u *)&g_142398538;
                                if (v16 == 0) {
                                    sub_141123240();
                                    return 0xffffffffffffffff;
                                }
                                v30 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlz_multiarrays.cpp";
                                v17 = 614;
                                v18 = (uint64_t)"OODLE ERROR : corruption : b >= f\n";
                                goto L_b46;
                            }
                            v71 = v45 - v66;
                            v72 = v64 - v45;
                            *(uint128_u *)local_98 = 0;
                            v73 = v71 < 24 ? v71 : 24;
                            v74 = local_558 - v64;
                            *(uint128_u *)local_88 = 0;
                            local_78 = 0;
                            *(uint128_u *)local_68 = 0;
                            memcpy(&local_88[8] - v73, v45 - v73, (v74 < 24 ? v74 : 24) + v73 + v72, v73) /* likely */;
                            v45 = (uint64_t)&local_88[8];
                            v67 = *(uint64_u *)local_578;
                            v64 = (uint64_t)&local_88[8] + v72;
                            v69 = *(uint64_u *)local_590;
                            v70 = *(uint64_u *)local_588;
                        }
                    }
                    v75 = v67 >> 3;
                    v76 = local_548;
                    v77 = v68 | (bswap64(*(uint64_u *)v45) >> ((63 - (uint8_t)v67) & 0x3f));
                    v78 = *(uint64_u *)(v64 - 8);
                    v79 = v76 >> 3;
                    local_4d8 = v45 + v75;
                    local_560 = v77;
                    v80 = local_568;
                    local_550 = v64 - v79;
                    local_4b0 = v79;
                    v81 = v70 + v80;
                    v82 = *(uint8_t *)(v81 + 2);
                    v83 = *(uint8_t *)v81;
                    v84 = *(uint8_t *)(v81 + 1);
                    v85 = *(uint8_t *)(v81 + 3);
                    *(uint64_u *)local_590 = v69 | (v78 >> ((63 - (uint8_t)v76) & 0x3f));
                    v86 = *(uint8_t *)(v81 + 4);
                    v87 = *(uint64_u *)(g_141f4a4a8 + ((uint64_t)v83 << 3));
                    v88 = *(uint64_u *)(g_141f4a4a8 + ((uint64_t)v84 << 3));
                    v89 = *(uint64_u *)(g_141f4a4a8 + ((uint64_t)v82 << 3));
                    v90 = *(uint64_u *)local_590;
                    v91 = rol64(local_560 | 1, v83 & 0x3f);
                    local_4a8 = v87;
                    *(uint64_u *)local_4f0 = v91;
                    v92 = *(uint64_u *)(g_141f4a4a8 + ((uint64_t)v85 << 3));
                    v93 = rol64(v90 | 1, v84 & 0x3f);
                    v94 = local_568;
                    v95 = rol64((~v87 & v91) | 1, v82 & 0x3f);
                    v96 = rol64((~v88 & v93) | 1, v85 & 0x3f);
                    v97 = rol64((~v89 & v95) | 1, v86 & 0x3f);
                    v98 = *(uint64_u *)(g_141f4a4a8 + ((uint64_t)v86 << 3));
                    *(uint64_u *)local_578 = *(uint64_u *)local_578 + (v86 - (v75 << 3) + v82 + v83);
                    local_560 = ~v98 & v97;
                    v38 = local_520;
                    v99 = *(uint8_t *)(*(uint64_u *)local_588 + v94 + 5);
                    v100 = rol64((~v92 & v96) | 1, v99 & 0x3f);
                    v101 = v99 - (local_4b0 << 3) + v85;
                    v102 = *(uint64_u *)local_588;
                    v70 = v102 + 6;
                    *(uint64_u *)local_588 = v70;
                    v103 = (struct s_141179b20_33 *)local_4e0;
                    local_548 = local_548 + (v101 + *(uint8_t *)(v102 + v94 + 1));
                    v104 = *(uint64_u *)(g_141f4a4a8 + ((uint64_t)v99 << 3));
                    v105 = (uint32_t)local_4a8 & *(uint32_u *)local_4f0;
                    v68 = local_560;
                    v103->f0xc_32 = (uint32_t)v104 & (uint32_t)v100;
                    v69 = ~v104 & v100;
                    *(uint32_u *)((void *)v103 - 8) = v105;
                    v65 = local_598;
                    v103->f0x0_32 = (uint32_t)v95 & (uint32_t)v89;
                    v64 = local_550;
                    v103->f0x4_32 = (uint32_t)v96 & (uint32_t)v92;
                    v45 = local_4d8;
                    *(uint32_u *)((void *)v103 - 4) = (uint32_t)v93 & (uint32_t)v88;
                    v103->f0x8_32 = (uint32_t)v98 & (uint32_t)v97;
                    local_4e0 = (uint64_t)v103 + 24;
                    v66 = local_540;
                    *(uint64_u *)local_590 = v69;
                    if ((int64_t)(v102 + 12) > v38) {
                        v106 = *(uint64_u *)local_588;
                        v52 = local_580;
                        v62 = local_518;
                        a3 = local_4e8;
                        goto L_b114;
                    }
                    v67 = *(uint64_u *)local_578;
                }
                sub_141123260();
                v16 = *(uint64_u *)&g_142398538;
                if (v16 == 0) {
                    sub_141123240();
                    return 0xffffffffffffffff;
                }
                v30 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlz_multiarrays.cpp";
                v17 = 614;
                v18 = (uint64_t)"OODLE ERROR : corruption : b >= f-16\n";
                goto L_b46;
            }
            v106 = 0;
            v65 = 0;
            v66 = v45;
            v68 = 0;
        L_b114:
            v107 = v106 + 2;
            local_550 = v107;
            if (v107 <= v38) {
                v107 = *(uint64_u *)local_590;
                for (;;) {
                    if (v64 > v45 + 16) {
                        v108 = v45;
                        v109 = v64;
                    } else if (v65 != 0) {
                        if (v64 < v45 - 16) break;
                        if (v64 < (uint64_t)&local_98[8]) {
                            sub_141123260();
                            v16 = *(uint64_u *)&g_142398538;
                            if (v16 == 0) {
                                sub_141123240();
                                return 0xffffffffffffffff;
                            }
                            v30 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlz_multiarrays.cpp";
                            v17 = 652;
                            v18 = (uint64_t)"OODLE ERROR : corruption : b >= safe_space+(8)\n";
                            goto L_b46;
                        }
                        if (v45 > (uint64_t)&local_68[8]) {
                            sub_141123260();
                            v16 = *(uint64_u *)&g_142398538;
                            if (v16 == 0) {
                                sub_141123240();
                                return 0xffffffffffffffff;
                            }
                            v30 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlz_multiarrays.cpp";
                            v17 = 652;
                            v18 = (uint64_t)"OODLE ERROR : corruption : f <= safe_space + sizeof(safe_space) -(8)\n";
                            goto L_b46;
                        }
                        v108 = v45;
                        v109 = v64;
                    } else {
                        local_598 = 1;
                        if (v64 < v45) {
                            sub_141123260();
                            v16 = *(uint64_u *)&g_142398538;
                            if (v16 == 0) {
                                sub_141123240();
                                return 0xffffffffffffffff;
                            }
                            v30 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlz_multiarrays.cpp";
                            v17 = 652;
                            v18 = (uint64_t)"OODLE ERROR : corruption : b >= f\n";
                            goto L_b46;
                        }
                        v110 = v45 - v66;
                        v111 = v64 - v45;
                        *(uint128_u *)local_98 = 0;
                        v112 = v110 < 24 ? v110 : 24;
                        v113 = local_558 - v64;
                        *(uint128_u *)local_88 = 0;
                        local_78 = 0;
                        *(uint128_u *)local_68 = 0;
                        memcpy(&local_88[8] - v112, v45 - v112, (v113 < 24 ? v113 : 24) + v112 + v111, v107) /* likely */;
                        v108 = (uint64_t)&local_88[8];
                        v109 = (uint64_t)&local_88[8] + v111;
                        v107 = *(uint64_u *)local_590;
                        v38 = local_520;
                    }
                    v114 = *(uint64_u *)local_578;
                    v115 = v114 >> 3;
                    v45 = v108 + v115;
                    v116 = local_548;
                    v117 = (bswap64(*(uint64_u *)v108) >> ((63 - (uint8_t)v114) & 0x3f)) | v68 | 1;
                    v118 = v116 >> 3;
                    v64 = v109 - v118;
                    v119 = local_568;
                    v120 = *(uint64_u *)local_588;
                    *(uint64_u *)local_590 = v107 | (*(uint64_u *)(v109 - 8) >> ((63 - (uint8_t)v116) & 0x3f));
                    v121 = v120 + v119;
                    v122 = *(uint8_t *)v121;
                    v123 = *(uint8_t *)(v121 + 1);
                    v124 = rol64(v117, v122 & 0x3f);
                    v125 = *(uint64_u *)(g_141f4a4a8 + ((uint64_t)v122 << 3));
                    *(uint64_u *)local_578 = *(uint64_u *)local_578 + (v122 - (v115 << 3));
                    v126 = rol64(*(uint64_u *)local_590 | 1, v123 & 0x3f);
                    v68 = ~v125 & v124;
                    v62 = local_518;
                    local_548 = local_548 + (v123 - (v118 << 3));
                    v127 = *(uint64_u *)(g_141f4a4a8 + ((uint64_t)v123 << 3));
                    v128 = *(uint64_u *)local_588;
                    v107 = ~v127 & v126;
                    v106 = local_550;
                    *(uint64_u *)local_590 = v107;
                    v129 = (void *)(v62 + (v128 << 2));
                    *(uint32_u *)v129 = (uint32_t)v125 & (uint32_t)v124;
                    *(uint32_u *)(v129 + 4) = (uint32_t)v126 & (uint32_t)v127;
                    v130 = v106 + 2;
                    *(uint64_u *)local_588 = v106;
                    local_550 = v130;
                    if (v130 > v38) {
                        v52 = local_580;
                        goto L_b134;
                    }
                    v65 = local_598;
                }
                sub_141123260();
                v16 = *(uint64_u *)&g_142398538;
                if (v16 == 0) {
                    sub_141123240();
                    return 0xffffffffffffffff;
                }
                v30 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlz_multiarrays.cpp";
                v17 = 652;
                v18 = (uint64_t)"OODLE ERROR : corruption : b >= f-16\n";
                goto L_b46;
            }
        L_b134:
            if (v106 < v38) {
                if (v64 <= v45 + 16) {
                    if (local_598 != 0) {
                        if (v64 < v45 - 16) {
                            sub_141123260();
                            v16 = *(uint64_u *)&g_142398538;
                            if (v16 == 0) {
                                sub_141123240();
                                return 0xffffffffffffffff;
                            }
                            v30 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlz_multiarrays.cpp";
                            v17 = 674;
                            v18 = (uint64_t)"OODLE ERROR : corruption : b >= f-16\n";
                            goto L_b46;
                        }
                        if (v64 < (uint64_t)&local_98[8]) {
                            sub_141123260();
                            v16 = *(uint64_u *)&g_142398538;
                            if (v16 == 0) {
                                sub_141123240();
                                return 0xffffffffffffffff;
                            }
                            v30 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlz_multiarrays.cpp";
                            v17 = 674;
                            v18 = (uint64_t)"OODLE ERROR : corruption : b >= safe_space+(8)\n";
                            goto L_b46;
                        }
                        if (v45 > (uint64_t)&local_68[8]) {
                            sub_141123260();
                            v16 = *(uint64_u *)&g_142398538;
                            if (v16 == 0) {
                                sub_141123240();
                                return 0xffffffffffffffff;
                            }
                            v30 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlz_multiarrays.cpp";
                            v17 = 674;
                            v18 = (uint64_t)"OODLE ERROR : corruption : f <= safe_space + sizeof(safe_space) -(8)\n";
                            goto L_b46;
                        }
                    } else {
                        if (v64 < v45) {
                            sub_141123260();
                            v16 = *(uint64_u *)&g_142398538;
                            if (v16 == 0) {
                                sub_141123240();
                                return 0xffffffffffffffff;
                            }
                            v30 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlz_multiarrays.cpp";
                            v17 = 674;
                            v18 = (uint64_t)"OODLE ERROR : corruption : b >= f\n";
                            goto L_b46;
                        }
                        v131 = v45 - v66;
                        *(uint128_u *)local_98 = 0;
                        v132 = v131 < 24 ? v131 : 24;
                        v133 = local_558 - v64;
                        *(uint128_u *)local_88 = 0;
                        local_78 = 0;
                        *(uint128_u *)local_68 = 0;
                        memcpy(&local_88[8] - v132, v45 - v132, (v133 < 24 ? v133 : 24) + v132 + (v64 - v45), v107) /* likely */;
                        v45 = (uint64_t)&local_88[8];
                        v62 = local_518;
                    }
                }
                v134 = *(uint64_u *)local_588;
                v135 = *(uint8_t *)(v134 + local_568);
                *(uint32_u *)(v62 + (v134 << 2)) = (uint32_t)rol64((bswap64(*(uint64_u *)v45) >> ((63 - (uint8_t)*(uint64_u *)local_578) & 0x3f)) | v68 | 1, v135 & 0x3f) & *(uint32_u *)(g_141f4a4a8 + ((uint64_t)v135 << 3));
                v52 = local_580;
            }
            v136 = (void *)local_528;
            v137 = local_4f8 != 0;
            *(uint32_u *)local_588 = v137;
            if (*(uint8_t *)(v136 + v52 - 1) == 0) {
                v138 = a7;
                *(uint32_u *)local_590 = 0;
                if (v138 >= 1) {
                    v139 = (void *)local_500;
                    local_510 = local_510 - (uint64_t)v139;
                    v140 = local_510;
                    *(uint64_u *)local_4f0 = v137;
                    v141 = 0;
                    v142 = 0;
                    v143 = 0;
                    v144 = 0;
                    v145 = 0;
                    for (;;) {
                        *(uint64_u *)v139 = a3;
                        if (v141 >= v52) break;
                        v146 = *(uint8_t *)(v136 + v142);
                        v147 = v141 + 1;
                        v142 = v142 + 1;
                        *(uint32_u *)local_578 = v147;
                        if (v146 == 0) {
                            v141 = v147;
                            goto continue_b165;
                        }
                        v148 = v146;
                        do {
                            if ((int32_t)v148 > (int32_t)local_538) {
                                sub_141123260();
                                v16 = *(uint64_u *)&g_142398538;
                                if (v16 == 0) {
                                    sub_141123240();
                                    return 0xffffffffffffffff;
                                }
                                v30 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlz_multiarrays.cpp";
                                v17 = 739;
                                v18 = (uint64_t)"OODLE ERROR : corruption : interval source > num_entropy_arrays\n";
                                goto L_b46;
                            }
                            if (v143 >= v38) {
                                sub_141123260();
                                v16 = *(uint64_u *)&g_142398538;
                                if (v16 == 0) {
                                    sub_141123240();
                                    return 0xffffffffffffffff;
                                }
                                v30 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlz_multiarrays.cpp";
                                v17 = 744;
                                v18 = (uint64_t)"OODLE ERROR : corruption : leni < num_lens\n";
                                goto L_b46;
                            }
                            v149 = *(uint32_u *)(v62 + (v144 << 2));
                            v150 = (v148 << 3) - 8;
                            v151 = (uint64_t)&local_4d8 + v150;
                            v152 = *(uint64_u *)(v151 + 64);
                            v143 = v143 + 1;
                            v144 = v144 + 1;
                            local_4e8 = v150;
                            if (v149 <= v152 && v149 <= (int64_t)(local_4d0 - a3)) goto continue_14117ac49;
                            sub_141123260();
                            v16 = *(uint64_u *)&g_142398538;
                            if (v16 == 0) {
                                sub_141123240();
                                return 0xffffffffffffffff;
                            }
                            v30 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlz_multiarrays.cpp";
                            v17 = 754;
                            v18 = (uint64_t)"OODLE ERROR : corruption : interval cur_len too large\n";
                            goto L_b46;
                        continue_14117ac49:
                            v153 = *(uint64_u *)(v151 + 576);
                            memcpy(a3, v153, v149, v136) /* likely */;
                            v136 = (void *)local_528;
                            a3 = a3 + v149;
                            v38 = local_520;
                            v154 = *(uint32_u *)local_578 + 1;
                            v62 = local_518;
                            v155 = (uint64_t)&local_4d8 + local_4e8;
                            *(uint64_u *)(v155 + 576) = v149 + v153;
                            *(uint64_u *)(v155 + 64) = v152 - v149;
                            v156 = *(uint8_t *)(v136 + v142);
                            v142 = v142 + 1;
                            *(uint32_u *)local_578 = v154;
                            v148 = v156;
                        } while (v156 != 0);
                        v145 = *(uint32_u *)local_590;
                        v140 = local_510;
                        v141 = v154;
                        v52 = local_580;
                    continue_b165:
                        v157 = (void *)local_500;
                        v158 = v145 + 1;
                        v143 = v143 + *(uint32_u *)local_588;
                        v144 = v144 + *(uint64_u *)local_4f0;
                        *(uint32_u *)local_590 = v158;
                        *(uint64_u *)(v157 + v140) = a3 - *(uint64_u *)v157;
                        v139 = v157 + 8;
                        local_500 = (uint64_t)v139;
                        if (v158 >= (int64_t)a7) goto L_b167;
                        v145 = v158;
                    }
                    sub_141123260();
                    v16 = *(uint64_u *)&g_142398538;
                    if (v16 == 0) {
                        sub_141123240();
                        return 0xffffffffffffffff;
                    }
                    v30 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlz_multiarrays.cpp";
                    v17 = 720;
                    v18 = (uint64_t)"OODLE ERROR : corruption : indi < num_indices\n";
                    goto L_b46;
                }
                v141 = 0;
                v143 = 0;
            L_b167:
                if (v141 == v52) {
                    if (v143 == v38) {
                        v159 = local_4c8;
                        if (v159 < 1) {
                            return local_558 - local_4c0;
                        }
                        v160 = 0;
                        while (*(uint64_u *)((void *)&local_4d8 + (v160 << 3) + 64) == 0) {
                            v160 = v160 + 1;
                            if (v160 >= v159) {
                                return local_558 - local_4c0;
                            }
                        }
                        sub_141123260();
                        v16 = *(uint64_u *)&g_142398538;
                        if (v16 == 0) {
                            sub_141123240();
                            return 0xffffffffffffffff;
                        }
                        v30 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlz_multiarrays.cpp";
                        v17 = 800;
                        v18 = (uint64_t)"OODLE ERROR : corruption : entropy_array_lens[i] == 0\n";
                    } else {
                        sub_141123260();
                        v16 = *(uint64_u *)&g_142398538;
                        if (v16 == 0) {
                            sub_141123240();
                            return 0xffffffffffffffff;
                        }
                        v30 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlz_multiarrays.cpp";
                        v17 = 771;
                        v18 = (uint64_t)"OODLE ERROR : corruption : leni == num_lens\n";
                    }
                } else {
                    sub_141123260();
                    v16 = *(uint64_u *)&g_142398538;
                    if (v16 == 0) {
                        sub_141123240();
                        return 0xffffffffffffffff;
                    }
                    v30 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlz_multiarrays.cpp";
                    v17 = 770;
                    v18 = (uint64_t)"OODLE ERROR : corruption : indi == num_indices\n";
                }
            } else {
                sub_141123260();
                v16 = *(uint64_u *)&g_142398538;
                if (v16 == 0) {
                    sub_141123240();
                    return 0xffffffffffffffff;
                }
                v30 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlz_multiarrays.cpp";
                v17 = 707;
                v18 = (uint64_t)"OODLE ERROR : corruption : interval_indices[num_indices-1] == 0\n";
            }
        } else {
            sub_141123260();
            v16 = *(uint64_u *)&g_142398538;
            if (v16 == 0) {
                sub_141123240();
                return 0xffffffffffffffff;
            }
            v30 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlz_multiarrays.cpp";
            v17 = 583;
            v18 = (uint64_t)"OODLE ERROR : corruption : rrPtrDiff(comp_end - comp_ptr) >= varbits_complen\n";
        }
    } else {
        sub_141123260();
        v16 = *(uint64_u *)&g_142398538;
        if (v16 == 0) {
            sub_141123240();
            return 0xffffffffffffffff;
        }
        v30 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\newlz_multiarrays.cpp";
        v17 = 369;
        v18 = (uint64_t)"OODLE ERROR : corruption : rrPtrDiff(comp_end - comp_ptr) >= 3\n";
    }
L_b46:
    ((fn_t)v16)(0, v30, v17, v18) /* likely */;
    sub_141123240();
    return 0xffffffffffffffff;
}
