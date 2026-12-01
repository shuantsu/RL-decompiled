/* sub_1411749e0 @ 0x1411749e0
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\rrarenaallocator.h:410
 * contains code of (likely; no name: none is this function's alone): oo2::rrScopeArenaAlloc::rrScopeArenaAlloc (v:\devel\projects\oodle2\core\rrarenaallocator.h:410, in 15 functions)
 * 2166 bytes, 90 blocks, 515 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa8e0
 * calls:
 *   0x141174afa sub_14116d9c0
 *   0x141174b13 (indirect)
 *   0x141174bcd (indirect)
 *   0x141174bef (indirect)
 *   0x141174c00 sub_141124330
 *   0x141174c2c sub_141123040
 *   0x141174c81 sub_1411724a0
 *   0x141174c9a sub_1411726e0
 *   0x141174dcf sub_141123460
 *   0x141174e40 sub_14116e480
 *   0x141174e4a sub_141123260
 *   0x141174eed sub_14116e480
 *   0x141174f00 sub_141123260
 *   0x141174f27 (indirect)
 *   0x141174f29 sub_141123240
 *   0x141174fd4 (indirect)
 *   0x14117500b (indirect)
 *   0x141175014 (indirect)
 *   0x141175085 memmove (import)
 *   0x1411750a7 memcpy (import)
 *   0x141175133 (indirect)
 *   0x14117514f (indirect)
 *   0x141175200 (indirect)
 *   0x141175225 __security_check_cookie
 * structure: 48 ifs, 0 switches, 5 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x141f475b8 "m_ptr != NULL"
 *   0x141f475c8 "oo2::rrScopeArenaAlloc::rrScopeArenaAlloc"
 *   0x141f475f8 "v:\\devel\\projects\\oodle2\\core\\rrarenaallocator.h"
 *   0x141f4bab0 "v:\\devel\\projects\\oodle2\\core\\newlz_offsets.cpp"
 *   0x141f4bd78 "OODLE ERROR : offsets_alt_comp_len1 failed!"
 *   0x141f4bda8 "OODLE ERROR : offsets_alt_comp_len2 failed!"
 * globals:
 *   0x142398520 g_142398520 read 8
 *   0x142398528 g_142398528 read 8
 *   0x142398538 g_142398538 read 8
 * interface:
 *   signature: i64@rax sub_1411749e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58, i32 a11@stack+0x60, i64 a12@stack+0x68, i64 a13@stack+0x70, i32 a14@stack+0x78, i64 a15@stack+0x80, i64 a16@stack+0x88)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm7, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 104 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411302e0_3 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14116db40_0; /* likely: accessed elsewhere (types.h) */

struct s_1411749e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411749e0_32) == 40, "");

struct s_1411749e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411749e0_33) == 44, "");

struct s_14116e480_0; /* likely: accessed elsewhere (types.h) */

struct s_1411749e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411749e0_34) == 48, "");

struct s_1411749e0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411749e0_35) == 16, "");

struct s_1411749e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411749e0_36) == 48, "");

struct s_1411749e0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411749e0_37) == 16, "");

// 0x1411749e0 sub_1411749e0 (2166 bytes)
// likely: the result (heuristic)
uint64_t sub_1411749e0(struct s_14116db40_0 *a1, uint64_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint64_t a13, uint64_t a14, uint32_t a15, uint64_t a16, uint64_t a17)
{
    int32_t v1, v19;
    struct s_1411749e0_32 *v2;
    void *v3, *v5, *v12, *v23, *v36, *v44, *v45, *v62, *v64, *v68, *v70, *v71, *v72, *v79, *v80, *v81,
        *v82;
    struct s_1411749e0_33 *v4;
    float v6, v51, v53, v61;
    int64_t v7, v26, v37, v48, v49, v56;
    uint128_t v8, v60;
    uint64_t v9, v10, v13, v14, v15, v16, v17, v18, v20, v21, v22, v28, v35, v40, v47, v54, v57, v58,
        v59, v63, v65, v66, v67, v73, v74, v75, v76, v77;
    bool v11, v46;
    uint32_t v24, v25, v29, v30, v32, v38, v41;
    uint8_t v27, v31, v33, v34, v39, v42, v43;
    struct s_14116e480_0 *v50;
    struct s_1411749e0_36 *v52;
    struct s_1411749e0_34 *v55;
    struct s_1411749e0_37 *v69;
    struct s_1411749e0_35 *v78;
    uint32_t local_528;
    uint32_t local_524;
    uint32_t local_520;
    uint32_t local_51c;
    uint64_t local_518;
    uint64_t local_510;
    uint64_t local_508;
    uint64_t local_500;
    uint64_t local_4f8;
    uint64_t local_4f0;
    uint64_t local_4e8;
    uint64_t local_4e0;
    uint64_t local_4d8;
    uint64_t local_4d0;
    uint64_t local_4c8;
    uint64_t local_4c0;
    uint64_t local_4b8;
    uint64_t local_4b0;
    uint64_t local_4a8;
    uint8_t local_498[1024];

    local_4a8 = 0xfffffffffffffffe;
    local_510 = (uint64_t)a3;
    local_4d0 = (uint64_t)a1;
    v1 = a5;
    v2 = (struct s_1411749e0_32 *)a8;
    local_518 = (uint64_t)v2;
    v3 = (void *)a9;
    local_4d8 = (uint64_t)v3;
    local_4c8 = a13;
    v4 = (struct s_1411749e0_33 *)a14;
    v5 = (void *)a16;
    local_4e0 = a17;
    local_508 = 0x7fffffff;
    *(uint32_u *)v3 = 0x4e800000;
    v6 = as_f32(a7);
    if (a11 == 8) {
        v7 = sub_14116d9c0(a1, a2, a3, (int64_t)v1, a6, v6, v2, v3, a10, v4, a15, v5);
        local_508 = v7;
        if (v7 < 0) {
            return 0xffffffffffffffff;
        }
        v8 = ((fn_t)v2->f0x20_64)((int64_t)v1) /* likely */;
        *(float_u *)v3 = as_f32((uint32_t)v8) * v6 + *(float_u *)v3;
    }
    if (a12 == 0) {
        v9 = 0;
        *(uint32_u *)local_4c8 = v9;
        return local_508;
    }
    v10 = (int32_t)(((int64_t)v1 << 2) + 16);
    local_4e8 = v10;
    local_4c0 = (uint64_t)v4;
    local_4b0 = v10;
    v11 = v4 == NULL;
    if (v11) {
        v12 = (void *)((fn_t)*(uint64_u *)&g_142398520)(v10, 16) /* likely */;
        if (v12 == NULL) {
            v13 = v10;
            sub_141124330(v13);
        }
    } else {
        v14 = (v10 + 15) & 0xfffffffffffffff0;
        v15 = v4->f0x20_64;
        v16 = (uint32_t)-(int32_t)(v15 != 0) & 0x10;
        v12 = (void *)v4->f0x8_64;
        if ((uint64_t)v12 + v16 + v14 > v4->f0x18_64 + v4->f0x0_64) {
            if (v4->f0x28_32 == 0) {
                v12 = NULL;
            } else {
                v12 = (void *)((fn_t)*(uint64_u *)&g_142398520)(v14, 16, v15) /* likely */;
                if (v12 == NULL) {
                    sub_141124330(v14);
                }
            }
        } else {
            v17 = (uint64_t)v12 + v14;
            v4->f0x8_64 = v17;
            if (v15 != 0) {
                *(uint64_u *)v17 = v14;
                *(uint64_u *)(v17 + 8) = 0;
                v4->f0x8_64 = v4->f0x8_64 + v16;
                v17 = v4->f0x8_64;
            }
            v18 = v4->f0x10_64;
            v4->f0x10_64 = v18 <= v17 ? v17 : v18;
        }
    }
    local_4b8 = (uint64_t)v12;
    if (v12 == NULL) {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    local_4f0 = v1;
    local_4f8 = (v1 << 1) + (uint64_t)v12;
    local_500 = (uint64_t)v12 + v10;
    v19 = a15;
    if (v19 < 8) {
        if (v19 < 4) {
            v9 = 1;
        } else {
            v20 = sub_1411726e0(a4, (uint32_t)v1, __noarg, v2);
            v9 = (uint32_t)v20;
        }
    } else {
        v21 = sub_1411724a0(a4, (uint32_t)v1, v6, v2);
        v9 = (uint32_t)v21;
    }
    local_51c = 0;
    local_520 = 0;
    if (v1 >= 1) {
        if ((uint32_t)v9 != 1) {
            v22 = local_510 - (uint64_t)v12;
            v23 = v12;
            v24 = 0;
            v25 = 0;
            v26 = v1;
            do {
                v27 = *(uint8_t *)(v23 + v22);
                if (v27 > 239) {
                    v28 = (uint32_t)v27 - 224;
                } else {
                    v28 = ((uint32_t)v27 >> 4) + 4;
                }
                v24 = v24 + (uint32_t)v28;
                v29 = *(uint32_u *)a4;
                v30 = v29 / (uint32_t)v9;
                v31 = v29 % (uint32_t)v9;
                v32 = v30 + 8;
                v33 = (uint32_t)(v30 == -8 ? v28 : (uint64_t)(31 - clz32(v32))) - 3;
                v34 = (v33 << 3) | (uint8_t)((v32 >> (v33 & 0x1f)) ^ 8);
                *(uint8_t *)v23 = v34;
                *(uint8_t *)(v23 + v1) = v31;
                v25 = v25 + ((uint32_t)v34 >> 3);
                v23 = v23 + 1;
                a4 = a4 + 4;
                v26 = v26 - 1;
            } while (v26 != 0);
        } else {
            v35 = local_510 - (uint64_t)v12;
            v36 = v12;
            v24 = 0;
            v25 = 0;
            v37 = v1;
            do {
                v38 = *(uint32_u *)a4;
                v39 = *(uint8_t *)(v36 + v35);
                if (v39 > 239) {
                    v40 = (uint32_t)v39 - 224;
                } else {
                    v40 = ((uint32_t)v39 >> 4) + 4;
                }
                v24 = v24 + (uint32_t)v40;
                v41 = v38 + 8;
                v42 = (uint32_t)(v38 == -8 ? v40 : (uint64_t)(31 - clz32(v41))) - 3;
                v43 = (v42 << 3) | (uint8_t)((v41 >> (v42 & 0x1f)) ^ 8);
                *(uint8_t *)v36 = v43;
                v25 = v25 + ((uint32_t)v43 >> 3);
                a4 = a4 + 4;
                v36 = v36 + 1;
                v37 = v37 - 1;
            } while (v37 != 0);
        }
        local_51c = v25;
        local_520 = v24;
    }
    v44 = (void *)local_4f8;
    *(uint8_t *)v44 = v9 + 127;
    v45 = v44 + 1;
    v46 = v5 == NULL;
    if (v46) {
        v47 = 0;
    } else {
        sub_141123460(local_498, 1024) /* likely */;
        v47 = (uint64_t)local_498;
    }
    local_524 = 0x4e800000;
    v48 = local_4f0;
    v49 = sub_14116e480(v45, local_500, v12, v48, a6, v6, local_518, &local_524, 0x53800000, v4, a15, v47);
    if (v49 > -1) {
        v50 = v45 + v49;
        local_528 = 0;
        if ((int32_t)v9 < 2) {
            v51 = as_f32(local_524) + 1.0f + 0.0f;
            v52 = (struct s_1411749e0_36 *)local_518;
            if ((uint32_t)v9 == 0) {
                v53 = as_f32((uint32_t)((fn_t)v52->f0x20_64)(v48) /* likely */);
                goto L_b64;
            }
            v54 = v52->f0x28_64;
            if ((uint32_t)v9 == 1) {
                v53 = as_f32((uint32_t)((fn_t)v54)(v48) /* likely */);
                goto L_b64;
            }
        } else {
            local_528 = 0x4e800000;
            v55 = (struct s_1411749e0_34 *)local_518;
            v56 = sub_14116e480(v50, local_500, v12 + v48, v48, a6, v6, v55, &local_528, 0x53800000, v4, a15, local_4e0);
            if (v56 <= -1) {
                sub_141123260();
                v57 = *(uint64_u *)&g_142398538;
                if (v57 == 0) goto L_b48;
                v58 = 2852;
                v59 = (uint64_t)"OODLE ERROR : offsets_alt_comp_len2 failed!";
                ((fn_t)v57)(0, "v:\\devel\\projects\\oodle2\\core\\newlz_offsets.cpp", v58, v59) /* likely */;
                goto L_b48;
            }
            v52 = (struct s_1411749e0_36 *)local_518;
            v54 = v55->f0x28_64;
            v51 = as_f32(local_524) + 1.0f + as_f32(local_528);
            v50 = (void *)v50 + v56;
        }
        v60 = ((fn_t)v52->f0x10_64)(v48) /* likely */;
        v53 = as_f32((uint32_t)v60) + as_f32((uint32_t)((fn_t)v54)(v48) /* likely */);
    L_b64:
        v61 = v51 + v53 * v6;
        v62 = (void *)local_4d8;
        v63 = local_4f8;
        v64 = (void *)v50 - v63;
        if (!(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((int32_t)(local_520 + 7) / 8))) + *(float_u *)v62 > as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((int32_t)(local_51c + 7) / 8))) + v61)) {
            v9 = 0;
        } else {
            memmove(local_4d0, v63, v64) /* likely */;
            *(float_u *)v62 = v61;
            local_508 = (uint64_t)v64;
            memcpy(local_510, v12, local_4f0) /* likely */;
            if (!v46) {
                v65 = 8;
                do {
                    *(uint128_u *)v5 = *(uint128_u *)v47;
                    *(uint128_u *)(v5 + 16) = *(uint128_u *)(v47 + 16);
                    *(uint128_u *)(v5 + 32) = *(uint128_u *)(v47 + 32);
                    *(uint128_u *)(v5 + 48) = *(uint128_u *)(v47 + 48);
                    *(uint128_u *)(v5 + 64) = *(uint128_u *)(v47 + 64);
                    *(uint128_u *)(v5 + 80) = *(uint128_u *)(v47 + 80);
                    *(uint128_u *)(v5 + 96) = *(uint128_u *)(v47 + 96);
                    *(uint128_u *)(v5 + 112) = *(uint128_u *)(v47 + 112);
                    v47 = v47 + 128;
                    v5 = v5 + 128;
                    v65 = v65 - 1;
                } while (v65 != 0);
            }
        }
        if (v12 == NULL) {
            *(uint32_u *)local_4c8 = v9;
            return local_508;
        }
        if (!v11) {
            v66 = (local_4e8 + 15) & 0xfffffffffffffff0;
            v67 = v4->f0x20_64;
            if (v67 == 0) {
                v68 = (void *)v4->f0x8_64;
                if ((uint64_t)v12 + v66 == (uint64_t)v68) {
                    v4->f0x8_64 = (uint64_t)v68 - v66;
                    *(uint32_u *)local_4c8 = v9;
                    return local_508;
                }
            } else if ((uint64_t)v12 >= v67 && (uint64_t)v12 < v4->f0x18_64 + v4->f0x0_64) {
                v69 = v12 + v66;
                v69->f0x8_64 = 1;
                v70 = (void *)v4->f0x8_64;
                if ((uint64_t)v69 + 16 != (uint64_t)v70) {
                    *(uint32_u *)local_4c8 = v9;
                    return local_508;
                }
                v71 = (void *)v4->f0x20_64;
                if (v70 == v71) {
                    *(uint32_u *)local_4c8 = v9;
                    return local_508;
                }
                do {
                    if (v69->f0x8_64 != 1) {
                        *(uint32_u *)local_4c8 = v9;
                        return local_508;
                    }
                    v4->f0x8_64 = v4->f0x8_64 + (0xfffffffffffffff0 - v69->f0x0_64);
                    v72 = (void *)v4->f0x8_64;
                    v69 = v72 - 16;
                } while (v72 != v71);
                *(uint32_u *)local_4c8 = v9;
                return local_508;
            }
        }
        ((fn_t)*(uint64_u *)&g_142398528)(v12) /* likely */;
        *(uint32_u *)local_4c8 = v9;
        return local_508;
    }
    sub_141123260();
    v73 = *(uint64_u *)&g_142398538;
    if (v73 != 0) {
        v74 = 2833;
        v75 = (uint64_t)"OODLE ERROR : offsets_alt_comp_len1 failed!";
        ((fn_t)v73)(0, "v:\\devel\\projects\\oodle2\\core\\newlz_offsets.cpp", v74, v75) /* likely */;
    }
L_b48:
    sub_141123240();
    if (v12 == NULL) {
        return 0xffffffffffffffff;
    }
    if (v11) {
        ((fn_t)*(uint64_u *)&g_142398528)(v12) /* likely */;
        return 0xffffffffffffffff;
    }
    v76 = (local_4e8 + 15) & 0xfffffffffffffff0;
    v77 = v4->f0x20_64;
    if (v77 != 0) {
        if ((uint64_t)v12 < v77 || (uint64_t)v12 >= v4->f0x18_64 + v4->f0x0_64) {
            ((fn_t)*(uint64_u *)&g_142398528)(v12) /* likely */;
            return 0xffffffffffffffff;
        }
        v78 = v12 + v76;
        v78->f0x8_64 = 1;
        v79 = (void *)v4->f0x8_64;
        if ((uint64_t)v78 + 16 != (uint64_t)v79) {
            return 0xffffffffffffffff;
        }
        v80 = (void *)v4->f0x20_64;
        if (v79 == v80) {
            return 0xffffffffffffffff;
        }
        do {
            if (v78->f0x8_64 != 1) {
                return 0xffffffffffffffff;
            }
            v4->f0x8_64 = v4->f0x8_64 + (0xfffffffffffffff0 - v78->f0x0_64);
            v81 = (void *)v4->f0x8_64;
            v78 = v81 - 16;
        } while (v81 != v80);
        return 0xffffffffffffffff;
    }
    v82 = (void *)v4->f0x8_64;
    if ((uint64_t)v12 + v76 == (uint64_t)v82) {
        v4->f0x8_64 = (uint64_t)v82 - v76;
        return 0xffffffffffffffff;
    }
    ((fn_t)*(uint64_u *)&g_142398528)(v12) /* likely */;
    return 0xffffffffffffffff;
}
