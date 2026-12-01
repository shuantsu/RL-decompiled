/* sub_14126f940 @ 0x14126f940
 * 1168 bytes, 54 blocks, 312 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126f95d __chkstk
 *   0x14126f979 sub_14126f3c0
 *   0x14126f986 sub_14126f0e0
 *   0x14126f99b sub_14126f0e0
 *   0x14126f9a6 sub_14126f0e0
 *   0x14126f9b6 sub_14126f0e0
 *   0x14126f9cd sub_1412141c0
 *   0x14126f9e7 sub_141214910
 *   0x14126fa69 sub_141247f50
 *   0x14126fa8b sub_141215150
 *   0x14126fab1 memset (import)
 *   0x14126fb0c sub_141215150
 *   0x14126fb54 sub_141215150
 *   0x14126fbae sub_14129e9e0
 *   0x14126fbfb sub_14129f600
 *   0x14126fc27 sub_14129ffe0
 *   0x14126fd35 sub_14129e8a0
 *   0x14126fd8c sub_1412480a0
 *   0x14126fd9d sub_14126efa0
 *   0x14126fdb1 sub_14126efa0
 * structure: 28 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14126f940(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14126f940_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126f940_3) == 20, "");

struct s_14126f940_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126f940_2) == 20, "");

struct s_1412480a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f940_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126f940_0) == 20, "");

struct s_14126f940_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126f940_32) == 8, "");

struct s_14126f940_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126f940_33) == 20, "");

struct s_14126f940_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126f940_34) == 20, "");

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

// 0x14126f940 sub_14126f940 (1168 bytes)
// likely: the result (heuristic)
int32_t sub_14126f940(struct s_14126f940_0 *a1, struct s_1412480a0_0 *a2, struct s_14126f940_2 *a3, struct s_14126f940_3 *a4, uint64_t a5)
{
    struct s_14126efa0_0 *v1;
    struct s_14126f940_32 *v2;
    struct s_14126f940_33 *v3;
    struct s_14126f940_34 *v4;
    void *v5, *v14, *v20, *v26, *v27, *v29, *v33, *v44, *v56, *v58, *v59;
    int32_t v6, v9, v10, v17, v18, v21, v53;
    uint32_t v7, v8, v16, v19, v30, v31, v32, v54;
    uint64_t v11, v13, v15, v22, v23, v24, v25, v28, v35, v36, v37, v38, v39, v40, v41, v43, v45, v46,
        v49, v50, v51, v52, v55, v61, v62;
    int64_t v12, v34, v48, v63;
    bool v42;
    uint128_t v47, v57, v60;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;

    v1 = (struct s_14126efa0_0 *)a5;
    __chkstk();
    sub_14126f3c0(v1);
    if (a1 == NULL) {
        a1 = (struct s_14126f940_0 *)sub_14126f0e0(v1);
    }
    v2 = (struct s_14126f940_32 *)sub_14126f0e0(v1);
    v3 = (struct s_14126f940_33 *)sub_14126f0e0(v1);
    local_58 = (uint64_t)v3;
    v4 = (struct s_14126f940_34 *)sub_14126f0e0(v1);
    if (v4 == NULL) {
        sub_14126efa0(v1);
        return 0;
    }
    if (sub_1412141c0(v4, a4) == 0) {
        sub_14126efa0(v1);
        return 0;
    }
    v5 = (void *)v4->f0x0_64;
    v6 = v4->f0x8_32;
    v7 = (uint32_t)sub_141214910(*(uint64_u *)(v5 + ((int64_t)v6 << 3) - 8));
    v8 = 64 - v7;
    local_88 = v8;
    v9 = v7 & 0x8000003f;
    if (v9 > -1) {
        v10 = v9;
    } else {
        v10 = ((uint32_t)(v9 - 1) | 0xffffffc0) + 1;
    }
    v11 = -(int64_t)v10;
    if (v6 >= 1) {
        v12 = 0;
        v13 = 0;
        do {
            v14 = v5 + (v12 << 3);
            v15 = *(uint64_u *)v14;
            *(uint64_u *)v14 = (v15 << ((uint8_t)v8 & 0x3f)) | v13;
            v12 = v12 + 1;
            v13 = (v15 >> ((uint8_t)v10 & 0x3f)) & (v11 | (v11 >> 8));
        } while (v12 < v6);
    }
    v4->f0x10_32 = 0;
    if ((uint32_t)sub_141247f50(v3, a3, v8) == 0) {
        sub_14126efa0(v1);
        return 0;
    }
    v16 = v4->f0x8_32;
    v17 = v3->f0x8_32;
    if (v17 > (int32_t)v16) {
        v18 = v17;
    } else {
        v19 = v16 + 1;
        if (sub_141215150(v3, v19) == 0) {
            sub_14126efa0(v1);
            return 0;
        }
        memset(v3->f0x0_64 + ((int64_t)v17 << 3), 0, (int64_t)(int32_t)(v16 - v17 + 1) << 3) /* likely */;
        v3->f0x8_32 = v19;
        v18 = v19;
    }
    v20 = (void *)v3->f0x0_64;
    v21 = v18 - v16;
    v22 = (int64_t)(int32_t)v16 << 3;
    v23 = v4->f0x0_64 + v22;
    v24 = *(uint64_u *)(v23 - 8);
    v25 = (int64_t)v21 << 3;
    local_68 = v25;
    v26 = v20 + v25;
    local_78 = (uint64_t)v26;
    v27 = v20 + (((int64_t)v18 - 1) << 3);
    local_80 = (uint64_t)v27;
    if (v16 != 1) {
        v28 = *(uint64_u *)(v23 - 16);
    } else {
        v28 = 0;
    }
    if (sub_141215150(a1, (uint32_t)v21) == 0) {
        sub_14126efa0(v1);
        return 0;
    }
    v29 = (void *)(v25 + a1->f0x0_64);
    local_70 = (uint64_t)v29;
    v30 = v16 + 1;
    v31 = a3->f0x10_32;
    v32 = a4->f0x10_32 ^ v31;
    a1->f0x8_32 = v21;
    a1->f0x10_32 = v32;
    if (sub_141215150(v2, v30) == 0) {
        sub_14126efa0(v1);
        return 0;
    }
    if (v21 >= 1) {
        local_60 = v22;
        v33 = v27;
        v34 = (uint32_t)v21;
        for (;;) {
            v35 = *(uint64_u *)v27;
            v36 = *(uint64_u *)(v27 - 8);
            if (v35 != v24) {
                if (v27 != v26) {
                    v37 = *(uint64_u *)(v27 - 16);
                } else {
                    v37 = 0;
                }
                v38 = sub_14129e9e0(v35, v36, v24);
                v39 = mulhi_u64(v38, v28);
                v40 = v36 - v38 * v24;
                v41 = v38 * v28;
                for (;;) {
                    if (v39 < v40) break;
                    v42 = v39 == v40;
                    if (v42 && v41 <= v37) break;
                    v38 = v38 - 1;
                    v40 = v40 + v24;
                    if (v40 < v24) break;
                    if (v41 < v28) {
                        v39 = v39 - 1;
                    }
                    v41 = v41 - v28;
                }
                v27 = v33;
            } else {
                v38 = 0xffffffffffffffff;
            }
            v43 = sub_14129f600(v2->f0x0_64, v4->f0x0_64, v16, v38);
            v44 = (void *)v2->f0x0_64;
            v26 = v26 - 8;
            local_78 = (uint64_t)v26;
            *(uint64_u *)(v44 + v22) = v43;
            v45 = sub_14129ffe0(v26, v26, v2->f0x0_64, v30);
            v46 = -v45;
            v47 = ((uint128_t)v46 << 64) | v46;
            if ((int32_t)v16 < 1 || v16 < 8) {
                v48 = 0;
            } else {
                v49 = v2->f0x0_64;
                v50 = v4->f0x0_64;
                v51 = (int64_t)(int32_t)(v16 - 1) << 3;
                v52 = v49 + v51;
                if ((v49 > v50 + v51 || v52 < v50) && (v49 > (uint64_t)v2 || v52 < (uint64_t)v2) && (v49 > (uint64_t)v4 || v52 < (uint64_t)v4)) {
                    v53 = v16 & 0x80000007;
                    if (v53 > -1) {
                        v54 = v53;
                    } else {
                        v54 = ((uint32_t)(v53 - 1) | 0xfffffff8) + 1;
                    }
                    v55 = 32;
                    v48 = 0;
                    do {
                        v56 = (void *)(v50 + v55);
                        v48 = v48 + 8;
                        v55 = v55 + 64;
                        v57 = *(uint128_u *)v56 & v47;
                        v58 = (void *)(v49 + v55);
                        *(uint128_u *)(v58 - 96) = *(uint128_u *)(v56 - 32) & v47;
                        v59 = (void *)(v50 + v55);
                        *(uint128_u *)(v58 - 80) = *(uint128_u *)(v59 - 80) & v47;
                        v60 = *(uint128_u *)(v59 - 48);
                        *(uint128_u *)(v58 - 64) = v57;
                        *(uint128_u *)(v58 - 48) = v60 & v47;
                    } while (v48 < (int32_t)(v16 - v54));
                } else {
                    v48 = 0;
                }
            }
            if (v48 >= (int32_t)v16) goto continue_14126fd29;
            do {
                v61 = v48 << 3;
                *(uint64_u *)(v2->f0x0_64 + v61) = *(uint64_u *)(v4->f0x0_64 + v61) & v46;
                v48 = v48 + 1;
            } while (v48 < (int32_t)v16);
        continue_14126fd29:
            v62 = sub_14129e8a0(v26, v26, v2->f0x0_64, v16);
            *(uint64_u *)v27 = *(uint64_u *)v27 + v62;
            v27 = v27 - 8;
            v29 = v29 - 8;
            local_80 = (uint64_t)v27;
            v63 = v34 - 1;
            local_68 = v63;
            local_70 = (uint64_t)v29;
            *(uint64_u *)v29 = v38 - v45;
            if (v34 != 1) {
                v33 = v27;
                v34 = v63;
            } else {
                break;
            }
        }
    }
    v3->f0x10_32 = v31;
    v3->f0x8_32 = v16;
    if (a2 != NULL) {
        if ((uint32_t)sub_1412480a0(a2, v3, v8) == 0) {
            sub_14126efa0(v1);
            return 0;
        }
    }
    sub_14126efa0(v1);
    return 1;
}
