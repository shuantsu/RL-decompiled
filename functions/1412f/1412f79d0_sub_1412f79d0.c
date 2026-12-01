/* sub_1412f79d0 @ 0x1412f79d0
 * source (likely, from 1 reporter call): crypto\bn\bn_gf2m.c:398
 * contains code of (likely; no name: none is this function's alone): BN_GF2m_mod (crypto\bn\bn_gf2m.c:398)
 * 1274 bytes, 58 blocks, 346 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f79e2 __chkstk
 *   0x1412f7a14 sub_14126f3c0
 *   0x1412f7a1c sub_14126f0e0
 *   0x1412f7a29 sub_14126f0e0
 *   0x1412f7a36 sub_14126f0e0
 *   0x1412f7a46 sub_14126f0e0
 *   0x1412f7a68 sub_1412f8dc0
 *   0x1412f7a89 sub_1412f7470
 *   0x1412f7a99 sub_1404e7ad0
 *   0x1412f7aac sub_1412141c0
 *   0x1412f7abd sub_141214820
 *   0x1412f7ac7 sub_141214820
 *   0x1412f7ade sub_141215150
 *   0x1412f7b13 sub_141215150
 *   0x1412f7b52 sub_141215150
 *   0x1412f7e24 sub_141214910
 *   0x1412f7e4d sub_141214fd0
 *   0x1412f7e5c sub_1412141c0
 *   0x1412f7e6e sub_1411f1920
 *   0x1412f7e86 sub_1411f1a40
 *   0x1412f7e95 sub_1411f1b40
 *   0x1412f7e9f sub_14126efa0
 *   0x1412f7eb1 __security_check_cookie
 * structure: 35 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141fda208 "BN_GF2m_mod"
 *   0x141fda218 "crypto\\bn\\bn_gf2m.c"
 * interface:
 *   signature: i32@rax sub_1412f79d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14126f0e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f79d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f79d0_2) == 12, "");

struct s_1412f7470_1; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_1412f79d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f79d0_32) == 12, "");

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f79d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f79d0_33) == 12, "");

struct s_1412f79d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f79d0_34) == 12, "");

struct s_141214fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f79d0 sub_1412f79d0 (1274 bytes)
// likely: the result (heuristic)
int32_t sub_1412f79d0(void *a1, struct s_1412f7470_1 *a2, struct s_1412f79d0_2 *a3, struct s_14126f0e0_0 *a4)
{
    struct s_1412f79d0_32 *v1;
    struct s_1412141c0_0 *v2;
    uint32_t v3, v7, v25, v54, v64;
    int32_t v4, v8, v29, v53;
    uint64_t v5, v6, v9, v10, v14, v15, v19, v24, v26, v27, v28, v30, v31, v32, v34, v36, v37, v38, v39,
        v40, v41, v46, v48, v49, v50, v51, v52, v57, v60, v62, v63;
    void *v11, *v16, *v22, *v23, *v33, *v35, *v42, *v43, *v44, *v45, *v55, *v56, *v59, *v61;
    struct s_141215150_0 *v12;
    struct s_1412f79d0_33 *v13;
    struct s_141215150_0 *v17;
    struct s_1412f79d0_34 *v18;
    bool v20;
    int64_t v21, v47;
    uint128_t v58;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[24];

    __chkstk();
    local_80 = (uint64_t)a1;
    local_78 = (uint64_t)a4;
    sub_14126f3c0(a4);
    local_a0 = sub_14126f0e0(a4);
    local_b8 = sub_14126f0e0(a4);
    v1 = (struct s_1412f79d0_32 *)sub_14126f0e0(a4);
    local_88 = (uint64_t)v1;
    v2 = (struct s_1412141c0_0 *)sub_14126f0e0(a4);
    local_a8 = (uint64_t)v2;
    if (v2 == NULL) {
        v3 = 0;
        sub_14126efa0(local_78);
        return v3;
    }
    v4 = (uint32_t)sub_1412f8dc0(a3, local_70, 6);
    if (v4 == 0 || v4 > 6) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\bn\\bn_gf2m.c", 398, "BN_GF2m_mod");
        sub_1411f1b40(3, 106, 0) /* likely */;
        v3 = 0;
    } else {
        if ((uint32_t)sub_1412f7470(v1, a2, local_70) == 0) {
            v3 = 0;
            sub_14126efa0(local_78);
            return v3;
        }
        if ((uint32_t)sub_1404e7ad0(v1) != 0) {
            v3 = 0;
            sub_14126efa0(local_78);
            return v3;
        }
        if (sub_1412141c0(v2, a3) == 0) {
            v3 = 0;
            sub_14126efa0(local_78);
            return v3;
        }
        v5 = (uint32_t)sub_141214820(v1);
        v6 = sub_141214820(v2);
        v7 = a3->f0x8_32;
        local_b0 = v6;
        if (sub_141215150(v1, v7) == 0) {
            v3 = 0;
            sub_14126efa0(local_78);
            return v3;
        }
        v8 = v1->f0x8_32;
        v9 = v1->f0x0_64;
        if (v8 < (int32_t)v7) {
            v10 = (int32_t)v7 - (int64_t)v8;
            v11 = (void *)(v9 + ((int64_t)v8 << 3));
            while (v10 != 0) {
                *(uint64_u *)v11 = 0;
                v10 = v10 - 1;
                v11 = v11 + 8;
            }
        }
        v12 = (struct s_141215150_0 *)local_a0;
        v1->f0x8_32 = v7;
        if (sub_141215150(v12, v7) == 0) {
            v3 = 0;
            sub_14126efa0(local_78);
            return v3;
        }
        v13 = (struct s_1412f79d0_33 *)local_a0;
        v14 = v13->f0x0_64;
        *(uint64_u *)v14 = 1;
        if ((int32_t)v7 >= 2) {
            v15 = (int32_t)(v7 - 1);
            v16 = (void *)(v14 + 8);
            while (v15 != 0) {
                *(uint64_u *)v16 = 0;
                v15 = v15 - 1;
                v16 = v16 + 8;
            }
        }
        v17 = (struct s_141215150_0 *)local_b8;
        v13->f0x8_32 = v7;
        if (sub_141215150(v17, v7) == 0) {
            v3 = 0;
            sub_14126efa0(local_78);
            return v3;
        }
        v18 = (struct s_1412f79d0_34 *)local_b8;
        v19 = v18->f0x0_64;
        local_98 = v19;
        v20 = (int32_t)v7 < 1;
        if (!v20) {
            v21 = (int32_t)v7;
            v22 = (void *)v19;
            while (v21 != 0) {
                *(uint64_u *)v22 = 0;
                v21 = v21 - 1;
                v22 = v22 + 8;
            }
        }
        v23 = (void *)local_a8;
        v18->f0x8_32 = v7;
        v24 = *(uint64_u *)v23;
        local_90 = v24;
        v25 = v6;
        for (;;) {
            if ((uint32_t)v5 != 0) {
                for (;;) {
                    v26 = *(uint64_u *)v9;
                    if (((uint8_t)v26 & 1) != 0) break;
                    v27 = *(uint64_u *)v14;
                    v28 = -(uint64_t)((uint32_t)v27 & 1);
                    v29 = v7 - 1;
                    v30 = v27 ^ (*(uint64_u *)a3->f0x0_64 & v28);
                    if (v29 < 1) {
                        v31 = 0;
                        goto continue_b23;
                    }
                    v32 = v9 - v14;
                    v33 = (void *)(v14 + 8);
                    v34 = v29;
                    do {
                        v35 = v33 + 8;
                        v36 = v32 + (uint64_t)v35;
                        v37 = *(uint64_u *)(v36 - 8);
                        *(uint64_u *)(v36 - 16) = (*(uint64_u *)(v33 + v32) << 63) | (v26 >> 1);
                        v38 = (*(uint64_u *)(v33 + (0xfffffffffffffff8 - v14) + a3->f0x0_64 + 8) & v28) ^ *(uint64_u *)v33;
                        *(uint64_u *)(v33 - 8) = (v38 << 63) | (v30 >> 1);
                        v33 = v35;
                        v26 = v37;
                        v30 = v38;
                        v34 = v34 - 1;
                    } while (v34 != 0);
                    v26 = v37;
                    v30 = v38;
                    v31 = v29;
                continue_b23:
                    v39 = v31 << 3;
                    *(uint64_u *)(v9 + v39) = v26 >> 1;
                    *(uint64_u *)(v14 + v39) = v30 >> 1;
                    v40 = (uint32_t)v5 - 1;
                    if ((uint32_t)v5 == 1) {
                        v5 = v40;
                        break;
                    }
                    v5 = v40;
                }
                v18 = (struct s_1412f79d0_34 *)local_b8;
                v19 = local_98;
                v24 = local_90;
                v25 = local_b0;
                v23 = (void *)local_a8;
            }
            if ((int32_t)v5 <= 64) {
                v41 = *(uint64_u *)v9;
                if (v41 == 0) {
                    v3 = 0;
                    break;
                }
                if (v41 == 1) {
                    sub_141214fd0(local_a0);
                    v3 = sub_1412141c0(local_80, local_a0) != 0;
                    break;
                }
            }
            if ((int32_t)v5 < (int32_t)v25) {
                v42 = (void *)local_88;
                v43 = (void *)local_a0;
                local_b0 = v5;
                local_88 = (uint64_t)v23;
                v44 = *(ptr_u *)v42;
                v45 = *(ptr_u *)v43;
                local_90 = (uint64_t)v44;
                local_98 = (uint64_t)v45;
                local_a8 = (uint64_t)v42;
                local_a0 = (uint64_t)v18;
                local_b8 = (uint64_t)v43;
                v14 = v19;
                v9 = v24;
                v24 = (uint64_t)v44;
                v19 = (uint64_t)v45;
                v46 = v25;
                v25 = v5;
                v5 = v46;
            }
            if (v20 || v7 < 2) {
                v47 = 0;
            } else {
                v48 = (int64_t)(int32_t)(v7 - 1) << 3;
                v49 = v19 + v48;
                v50 = v14 + v48;
                if (v14 > v49 || v50 < v19) {
                    v51 = v9 + v48;
                    if (v14 > v51 || v50 < v9) {
                        v52 = v24 + v48;
                        if ((v14 > v52 || v50 < v24) && (v9 > v49 || v51 < v19) && (v9 > v52 || v51 < v24)) {
                            v53 = v7 & 0x80000001;
                            if (v53 > -1) {
                                v54 = v53;
                            } else {
                                v54 = ((uint32_t)(v53 - 1) | 0xfffffffe) + 1;
                            }
                            v55 = (void *)v9;
                            v47 = 0;
                            do {
                                v47 = v47 + 2;
                                v56 = v55 + 16;
                                v57 = v14 - v9 + (uint64_t)v56 - 16;
                                v58 = *(uint128_u *)v57;
                                *(uint128_u *)v55 = *(uint128_u *)(v55 + (v24 - v9)) ^ *(uint128_u *)v55;
                                *(uint128_u *)v57 = *(uint128_u *)(v56 + (v19 - v9) - 16) ^ v58;
                                v55 = v56;
                            } while (v47 < (int32_t)(v7 - v54));
                        } else {
                            v47 = 0;
                        }
                    } else {
                        v47 = 0;
                    }
                } else {
                    v47 = 0;
                }
            }
            if (v47 < (int32_t)v7) {
                v59 = (void *)(v9 + (v47 << 3));
                v60 = (int32_t)v7 - v47;
                do {
                    *(uint64_u *)v59 = *(uint64_u *)v59 ^ *(uint64_u *)(v59 + (v24 - v9));
                    v61 = v59 + (v14 - v9);
                    *(uint64_u *)v61 = *(uint64_u *)v61 ^ *(uint64_u *)(v59 + (v19 - v9));
                    v59 = v59 + 8;
                    v60 = v60 - 1;
                } while (v60 != 0);
            }
            if ((uint32_t)v5 != v25) {
                v18 = (struct s_1412f79d0_34 *)local_b8;
                v19 = local_98;
                v23 = (void *)local_a8;
                continue;
            }
            v62 = (int32_t)(v5 - 1) / 64;
            v63 = *(uint64_u *)(v9 + (v62 << 3));
            if (v63 == 0) {
                v64 = v62;
                for (;;) {
                    if (v62 == 0) {
                        v62 = v64;
                        break;
                    }
                    v63 = *(uint64_u *)(v9 + (v62 << 3) - 8);
                    v64 = v64 - 1;
                    if (v63 != 0) {
                        v62 = v64;
                        break;
                    }
                    v62 = v62 - 1;
                }
            }
            v5 = (uint32_t)(((uint32_t)v62 << 6) + sub_141214910(v63));
            v18 = (struct s_1412f79d0_34 *)local_b8;
            v19 = local_98;
            v24 = local_90;
            v23 = (void *)local_a8;
        }
    }
    sub_14126efa0(local_78);
    return v3;
}
