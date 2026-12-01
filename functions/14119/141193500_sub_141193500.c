/* sub_141193500 @ 0x141193500
 * 1389 bytes, 34 blocks, 371 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141193559 sub_141123260
 *   0x141193611 memcpy (import)
 *   0x141193624 memcpy (import)
 *   0x141193977 sub_141123260
 *   0x1411939a0 sub_141123260
 *   0x1411939c2 sub_141123260
 *   0x1411939fa sub_141123260
 *   0x141193a21 (indirect)
 *   0x141193a23 sub_141123240
 *   0x141193a4a __security_check_cookie
 * structure: 22 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f54d98 "OODLE ERROR : corruption : in1 >= in0\n"
 *   0x141f54dc0 "v:\\devel\\projects\\oodle2\\core\\newlz_arrays_tans.cpp"
 *   0x141f54df8 "OODLE ERROR : corruption : final_nbytes == 0\n"
 *   0x141f54e28 "OODLE ERROR : corruption : in_left >= 0\n"
 *   0x141f54e60 "OODLE ERROR : corruption : rrPtrDiff(in1 - in0) == (SINTa)fi..."
 *   0x141f54ea8 "OODLE ERROR : corruption : tans_states_or <= 255\n"
 * globals:
 *   0x142398538 g_142398538 read 8
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_141193500(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141193500_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141193500_0) == 76, "");

// 0x141193500 sub_141193500 (1389 bytes)
// likely: the result (heuristic)
int8_t sub_141193500(struct s_141193500_0 *a1)
{
    uint64_t v1, v2, v7, v8, v13, v14, v16, v17, v20, v22, v23, v24, v26, v27, v28, v81, v82, v83, v84,
        v85, v86, v87, v88, v89;
    uint32_t v3, v4, v5, v6, v10, v11, v12, v15, v18, v19, v29, v33, v34, v38, v39, v43, v44, v48, v49,
        v53, v54, v58, v59, v60, v64, v65, v69, v70, v74, v75, v78, v79, v80;
    void *v9, *v30, *v31, *v35, *v36, *v37, *v40, *v41, *v45, *v46, *v47, *v50, *v51, *v55, *v57, *v61,
        *v62, *v63, *v66, *v67, *v71, *v72, *v73, *v76;
    uint8_t v21, v32, v42, v52, v56, v68, v77;
    int64_t v25;
    uint8_t local_98[32];
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[32];
    uint64_t local_30;

    local_30 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_98;
    v1 = a1->f0x18_64;
    v2 = a1->f0x20_64;
    v3 = a1->f0x28_32;
    v4 = a1->f0x2c_32;
    v5 = a1->f0x30_32;
    v6 = a1->f0x34_32;
    local_68 = 0;
    local_60 = v3;
    local_74 = v4;
    if (v2 >= v1) {
        v7 = a1->f0x8_64;
        v8 = a1->f0x10_64;
        v9 = (void *)a1->f0x0_64;
        v10 = a1->f0x38_32;
        v11 = a1->f0x40_32;
        v12 = a1->f0x48_32;
        v13 = a1->f0x3c_32;
        v14 = a1->f0x44_32;
        local_5c = v10;
        local_78 = v11;
        local_70 = v12;
        local_58 = (uint64_t)v9;
        if (v7 >= v8) {
            v15 = v11;
            v16 = v10;
        } else {
            v17 = v3;
            v18 = v10;
            v19 = v4;
            for (;;) {
                if ((int64_t)(v2 - v1) <= 9) {
                    if (local_68 != 0) {
                        sub_141123260();
                        v20 = *(uint64_u *)&g_142398538;
                        if (v20 == 0) {
                            sub_141123240();
                            v21 = 0;
                            __security_check_cookie(local_30 ^ (uint64_t)local_98) /* likely */;
                            return v21;
                        }
                        v22 = 827;
                        v23 = (uint64_t)"OODLE ERROR : corruption : final_nbytes == 0\n";
                        ((fn_t)v20)(0, "v:\\devel\\projects\\oodle2\\core\\newlz_arrays_tans.cpp", v22, v23) /* likely */;
                        sub_141123240();
                        v21 = 0;
                        __security_check_cookie(local_30 ^ (uint64_t)local_98) /* likely */;
                        return v21;
                    }
                    v24 = v1 - ((uint64_t)v5 >> 3);
                    v25 = v2 + ((uint64_t)v6 >> 3) - v24;
                    local_68 = v25;
                    if (v25 < 0) {
                        sub_141123260();
                        v26 = *(uint64_u *)&g_142398538;
                        if (v26 == 0) {
                            sub_141123240();
                            v21 = 0;
                            __security_check_cookie(local_30 ^ (uint64_t)local_98) /* likely */;
                            return v21;
                        }
                        v27 = 833;
                        v28 = (uint64_t)"OODLE ERROR : corruption : in_left >= 0\n";
                        ((fn_t)v26)(0, "v:\\devel\\projects\\oodle2\\core\\newlz_arrays_tans.cpp", v27, v28) /* likely */;
                        sub_141123240();
                        v21 = 0;
                        __security_check_cookie(local_30 ^ (uint64_t)local_98) /* likely */;
                        return v21;
                    }
                    memcpy(local_50, v24, v25, v17) /* likely */;
                    memcpy((void *)&local_30 - v25, v24, v25) /* likely */;
                    v9 = (void *)local_58;
                    v17 = local_60;
                    v19 = local_74;
                    v18 = local_5c;
                    local_68 = 32 - local_68;
                    v1 = (uint64_t)local_50;
                    v5 = v5 & 7;
                    v2 = (uint64_t)&local_30;
                    v6 = v6 & 7;
                }
                v29 = (uint32_t)v17 | (*(uint32_u *)v1 << ((uint8_t)v5 & 0x1f));
                v1 = v1 + ((uint64_t)(31 - v5) >> 3);
                v30 = v9 + ((uint64_t)v18 << 3);
                *(uint8_t *)v7 = *(uint8_t *)(v30 + 5);
                v31 = (void *)(v7 + 1);
                v32 = *(uint8_t *)(v30 + 4);
                v33 = (v5 | 0x18) - v32;
                v16 = (*(uint32_u *)v30 & v29) + *(uint16_u *)(v30 + 6);
                v34 = v29 >> (v32 & 0x1f);
                if ((uint64_t)v31 >= v8) {
                    v5 = v33;
                    break;
                }
                v35 = v9 + ((uint64_t)(uint32_t)v13 << 3);
                *(uint8_t *)v31 = *(uint8_t *)(v35 + 5);
                v36 = (void *)(v7 + 2);
                v37 = v35 + 4;
                v38 = v33 - *(uint8_t *)v37;
                v13 = (*(uint32_u *)v35 & v34) + *(uint16_u *)(v35 + 6);
                if ((uint64_t)v36 >= v8) {
                    v5 = v38;
                    break;
                }
                local_74 = (*(uint32_u *)v1 << ((uint8_t)v38 & 0x1f)) | (v34 >> (*(uint8_t *)v37 & 0x1f));
                v39 = local_74;
                v1 = v1 + ((uint64_t)(31 - v38) >> 3);
                v40 = v9 + ((uint64_t)local_78 << 3);
                *(uint8_t *)v36 = *(uint8_t *)(v40 + 5);
                v41 = (void *)(v7 + 3);
                v42 = *(uint8_t *)(v40 + 4);
                local_78 = *(uint32_u *)v40 & v39;
                v43 = (v38 | 0x18) - v42;
                local_78 = local_78 + *(uint16_u *)(v40 + 6);
                v44 = v39 >> (v42 & 0x1f);
                local_74 = v44;
                if ((uint64_t)v41 >= v8) {
                    v5 = v43;
                    break;
                }
                v45 = v9 + ((uint64_t)(uint32_t)v14 << 3);
                *(uint8_t *)v41 = *(uint8_t *)(v45 + 5);
                v46 = (void *)(v7 + 4);
                v47 = v45 + 4;
                v48 = v43 - *(uint8_t *)v47;
                v14 = (*(uint32_u *)v45 & v44) + *(uint16_u *)(v45 + 6);
                if ((uint64_t)v46 >= v8) {
                    v5 = v48;
                    break;
                }
                v49 = (*(uint32_u *)v1 << ((uint8_t)v48 & 0x1f)) | (local_74 >> (*(uint8_t *)v47 & 0x1f));
                v1 = v1 + ((uint64_t)(31 - v48) >> 3);
                v50 = v9 + ((uint64_t)local_70 << 3);
                *(uint8_t *)v46 = *(uint8_t *)(v50 + 5);
                v51 = (void *)(v7 + 5);
                v52 = *(uint8_t *)(v50 + 4);
                local_70 = *(uint32_u *)v50 & v49;
                v5 = (v48 | 0x18) - v52;
                local_70 = local_70 + *(uint16_u *)(v50 + 6);
                v53 = v49 >> (v52 & 0x1f);
                local_60 = v53;
                if ((uint64_t)v51 >= v8) break;
                v54 = v19 | (bswap32(*(uint32_u *)(v2 - 4)) << ((uint8_t)v6 & 0x1f));
                v55 = v9 + (v16 << 3);
                *(uint8_t *)v51 = *(uint8_t *)(v55 + 5);
                v2 = v2 - ((uint64_t)(31 - v6) >> 3);
                v56 = *(uint8_t *)(v55 + 4);
                v57 = (void *)(v7 + 6);
                v58 = (*(uint32_u *)v55 & v54) + *(uint16_u *)(v55 + 6);
                v59 = v54 >> (v56 & 0x1f);
                v60 = (v6 | 0x18) - v56;
                local_5c = v58;
                if ((uint64_t)v57 >= v8) {
                    v6 = v60;
                    v16 = v58;
                    break;
                }
                v61 = v9 + (v13 << 3);
                *(uint8_t *)v57 = *(uint8_t *)(v61 + 5);
                v62 = (void *)(v7 + 7);
                v63 = v61 + 4;
                v64 = v60 - *(uint8_t *)v63;
                v13 = (*(uint32_u *)v61 & v59) + *(uint16_u *)(v61 + 6);
                if ((uint64_t)v62 >= v8) {
                    v6 = v64;
                    v16 = v58;
                    break;
                }
                local_74 = (bswap32(*(uint32_u *)(v2 - 4)) << ((uint8_t)v64 & 0x1f)) | (v59 >> (*(uint8_t *)v63 & 0x1f));
                v65 = local_74;
                v2 = v2 - ((uint64_t)(31 - v64) >> 3);
                v66 = v9 + ((uint64_t)local_78 << 3);
                *(uint8_t *)v62 = *(uint8_t *)(v66 + 5);
                v67 = (void *)(v7 + 8);
                v68 = *(uint8_t *)(v66 + 4);
                local_78 = *(uint32_u *)v66 & v65;
                v69 = (v64 | 0x18) - v68;
                local_78 = local_78 + *(uint16_u *)(v66 + 6);
                v70 = v65 >> (v68 & 0x1f);
                local_74 = v70;
                if ((uint64_t)v67 >= v8) {
                    v6 = v69;
                    v16 = v58;
                    break;
                }
                v71 = v9 + (v14 << 3);
                *(uint8_t *)v67 = *(uint8_t *)(v71 + 5);
                v72 = (void *)(v7 + 9);
                v73 = v71 + 4;
                v74 = v69 - *(uint8_t *)v73;
                v14 = (*(uint32_u *)v71 & v70) + *(uint16_u *)(v71 + 6);
                if ((uint64_t)v72 >= v8) {
                    v6 = v74;
                    v16 = v58;
                    break;
                }
                v75 = (bswap32(*(uint32_u *)(v2 - 4)) << ((uint8_t)v74 & 0x1f)) | (local_74 >> (*(uint8_t *)v73 & 0x1f));
                v2 = v2 - ((uint64_t)(31 - v74) >> 3);
                v76 = v9 + ((uint64_t)local_70 << 3);
                *(uint8_t *)v72 = *(uint8_t *)(v76 + 5);
                v7 = v7 + 10;
                v77 = *(uint8_t *)(v76 + 4);
                local_70 = *(uint32_u *)v76 & v75;
                v6 = (v74 | 0x18) - v77;
                local_70 = local_70 + *(uint16_u *)(v76 + 6);
                v78 = v75 >> (v77 & 0x1f);
                local_74 = v78;
                if (v7 >= v8) {
                    v16 = v58;
                    break;
                }
                v17 = v53;
                v18 = v58;
                v19 = v78;
            }
            v15 = local_78;
        }
        if (((uint64_t)v6 >> 3) + ((uint64_t)v5 >> 3) - v1 + v2 == local_68) {
            v79 = local_70;
            v80 = v79 | (uint32_t)v14 | v15 | (uint32_t)v13 | (uint32_t)v16;
            if (v80 < 256) {
                *(uint8_t *)v8 = v16;
                *(uint8_t *)(v8 + 1) = v13;
                *(uint8_t *)(v8 + 2) = v15;
                *(uint8_t *)(v8 + 3) = v14;
                *(uint8_t *)(v8 + 4) = v79;
                v21 = 1;
            } else {
                sub_141123260();
                v81 = *(uint64_u *)&g_142398538;
                if (v81 == 0) {
                    sub_141123240();
                    v21 = 0;
                } else {
                    v82 = 951;
                    v83 = (uint64_t)"OODLE ERROR : corruption : tans_states_or <= 255\n";
                    ((fn_t)v81)(0, "v:\\devel\\projects\\oodle2\\core\\newlz_arrays_tans.cpp", v82, v83) /* likely */;
                    sub_141123240();
                    v21 = 0;
                }
            }
        } else {
            sub_141123260();
            v84 = *(uint64_u *)&g_142398538;
            if (v84 == 0) {
                sub_141123240();
                v21 = 0;
            } else {
                v85 = 944;
                v86 = (uint64_t)"OODLE ERROR : corruption : rrPtrDiff(in1 - in0) == (SINTa)final_nbytes\n";
                ((fn_t)v84)(0, "v:\\devel\\projects\\oodle2\\core\\newlz_arrays_tans.cpp", v85, v86) /* likely */;
                sub_141123240();
                v21 = 0;
            }
        }
    } else {
        sub_141123260();
        v87 = *(uint64_u *)&g_142398538;
        if (v87 == 0) {
            sub_141123240();
            v21 = 0;
        } else {
            v88 = 788;
            v89 = (uint64_t)"OODLE ERROR : corruption : in1 >= in0\n";
            ((fn_t)v87)(0, "v:\\devel\\projects\\oodle2\\core\\newlz_arrays_tans.cpp", v88, v89) /* likely */;
            sub_141123240();
            v21 = 0;
        }
    }
    __security_check_cookie(local_30 ^ (uint64_t)local_98) /* likely */;
    return v21;
}
