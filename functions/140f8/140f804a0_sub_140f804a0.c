/* sub_140f804a0 @ 0x140f804a0
 * 1730 bytes, 66 blocks, 422 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f804f3 _Query_perf_counter
 *   0x140f80518 sub_140f80400
 *   0x140f805a6 sub_14038f5c0
 *   0x140f805b4 sub_140f80370
 *   0x140f805be sub_140f80370
 *   0x140f805d5 sub_140f802d0
 *   0x140f805f9 memset (import)
 *   0x140f80617 sub_14038f5c0
 *   0x140f80625 sub_140f80370
 *   0x140f8062f sub_140f80370
 *   0x140f80646 sub_140f802d0
 *   0x140f8065f memset (import)
 *   0x140f80667 sub_14038f5c0
 *   0x140f80675 sub_140f80370
 *   0x140f80683 sub_140f80370
 *   0x140f8069a sub_140f802d0
 *   0x140f806b1 memset (import)
 *   0x140f80a9b sub_140f80370
 *   0x140f80aa5 sub_140f80370
 *   0x140f80aca sub_140f802d0
 *   0x140f80acf _Query_perf_counter
 *   0x140f80ad7 sub_140f80360
 *   0x140f80ae1 sub_140f80360
 *   0x140f80af4 sub_140f91220
 *   0x140f80b09 __security_check_cookie
 * structure: 31 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * strings:
 *   0x141f15cf0 "rcBuildCompactHeightfield: Out of memory 'chf.cells' (%d)"
 *   0x141f15d30 "rcBuildCompactHeightfield: Out of memory 'chf.spans' (%d)"
 *   0x141f15d70 "rcBuildCompactHeightfield: Out of memory 'chf.areas' (%d)"
 *   0x141f15db0 "rcBuildCompactHeightfield: Heighfield has too many layers %d..."
 * interface:
 *   signature: i8@rax sub_140f804a0(i32 a0@rcx, i32 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f804a0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f804a0_3) == 48, "");

struct s_140f804a0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2];
    uint16_t f0x16_16;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f804a0_32) == 88, "");

struct s_140f802d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f804a0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64; /* struct s_140f804a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f804a0_33) == 12, "");

struct s_140f804a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f804a0_34) == 72, "");

struct s_140f804a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f804a0_35) == 72, "");

struct s_140f804a0_36 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[5];
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f804a0_36) == 8, "");

struct s_140f804a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f804a0_37) == 8, "");

// 0x140f804a0 sub_140f804a0 (1730 bytes)
// likely: the result (heuristic)
int8_t sub_140f804a0(uint32_t a1, uint32_t a2, uint8_t a3, struct s_140f804a0_3 *a4, uint64_t a5)
{
    struct s_140f804a0_32 *v1;
    uint64_t v2, v6, v8, v9, v10, v11, v12, v14, v15, v16, v18, v19, v22, v23, v24, v25, v26, v29, v36,
        v40, v41, v45, v50, v58, v63, v81, v84;
    int32_t v3, v4, v7, v13, v35, v38, v42, v43, v44, v51, v60, v61, v73, v78, v79, v80;
    int64_t v5, v48, v70, v82;
    uint32_t v17, v20, v31, v33, v34, v39, v46, v47, v52, v53, v55, v56, v57, v59, v64, v65, v67, v69,
        v72, v74, v75, v76, v77;
    uint8_t v21, v37, v54;
    struct s_140f804a0_33 *v27, *v32;
    struct s_140f804a0_34 *v28;
    void *v30, *v49, *v62;
    uint16_t v66, v71;
    struct s_140f804a0_36 *v68;
    struct s_140f804a0_37 *v83;
    uint8_t local_108[48];
    uint8_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_140f804a0_32 *)a5;
    local_b8 = (uint64_t)v1;
    local_98 = (uint64_t)a4;
    local_d8 = a3;
    local_8c = a2;
    local_90 = a1;
    v2 = _Query_perf_counter();
    v3 = a4->f0x0_32;
    v4 = a4->f0x4_32;
    local_d4 = v3;
    local_d0 = v4;
    local_70 = v2;
    v5 = sub_140f80400(a3, a4);
    v1->f0x10_32 = a2;
    v1->f0x0_32 = v3;
    v1->f0x4_32 = v4;
    v1->f0xc_32 = a1;
    v6 = (int32_t)v5;
    v1->f0x16_16 = 0;
    v1->f0x8_32 = v5;
    v1->f0x18_32 = a4->f0x8_32;
    v1->f0x1c_32 = a4->f0xc_32;
    v1->f0x20_32 = a4->f0x10_32;
    v1->f0x24_32 = a4->f0x14_32;
    v1->f0x28_32 = a4->f0x18_32;
    v1->f0x2c_32 = a4->f0x1c_32;
    v7 = v4 * v3;
    v1->f0x28_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)a1)) * a4->f0x24_f32 + v1->f0x28_f32;
    v1->f0x30_32 = a4->f0x20_32;
    v1->f0x34_32 = a4->f0x24_32;
    v8 = sub_14038f5c0(mulhi_u64((uint64_t)v7, 4) != 0 ? -1 : (int64_t)v7 << 2) /* likely */;
    v1->f0x38_64 = v8;
    if (v8 != 0) {
        local_a0 = v3;
        memset(v8, 0, (v4 * (int64_t)v3) << 2) /* likely */;
        v9 = v6 << 3;
        v10 = sub_14038f5c0(mulhi_u64(v6, 8) != 0 ? 0xffffffffffffffff : v9) /* likely */;
        v1->f0x40_64 = v10;
        if (v10 != 0) {
            memset(v10, 0, v9) /* likely */;
            v11 = sub_14038f5c0((uint32_t)v5) /* likely */;
            v1->f0x50_64 = v11;
            if (v11 != 0) {
                memset(v11, 255, v6) /* likely */;
                if (v4 < 1) {
                    v12 = v3;
                    v13 = v3;
                } else {
                    *(uint64_u *)local_a8 = (int64_t)v3 << 3;
                    v14 = *(uint64_u *)local_a8;
                    *(uint64_u *)local_b0 = (int64_t)v3 << 2;
                    v15 = local_d0;
                    v16 = *(uint64_u *)local_b0;
                    *(uint64_u *)local_c0 = v15;
                    v17 = v3;
                    v18 = 0;
                    v19 = 0;
                    v20 = 0;
                    v21 = a3;
                    v22 = 0;
                    do {
                        if ((int32_t)v17 < 1) {
                            v23 = v15;
                            goto continue_b28;
                        }
                        v24 = v19;
                        v25 = v18;
                        v26 = v17;
                        do {
                            v27 = *(ptr_u *)(v24 + a4->f0x28_64);
                            if (v27 == NULL) goto continue_b26;
                            v28 = (struct s_140f804a0_34 *)local_b8;
                            v29 = v25 + v28->f0x38_64;
                            *(uint32_u *)v29 = *(uint32_u *)v29 & 0xff000000;
                            *(uint32_u *)v29 = *(uint32_u *)v29 | (v20 & 0xffffff);
                            v30 = (void *)(v29 + 3);
                            *(uint8_t *)v30 = 0;
                            do {
                                v31 = v27->f0x0_32;
                                if (v31 >> 30 != v21) goto continue_b24;
                                v32 = (struct s_140f804a0_33 *)v27->f0x4_64;
                                v33 = (v31 >> 15) & 0x7fff;
                                if (v32 == NULL) {
                                    v34 = 0xffff;
                                } else {
                                    v34 = v32->f0x0_32 & 0x7fff;
                                }
                                v35 = v34 - v33;
                                v36 = v22 << 3;
                                *(uint16_u *)(v28->f0x40_64 + v36) = v33;
                                if (v35 > -1) {
                                    v37 = v35 > 255 ? 255 : v35;
                                } else {
                                    v37 = 0;
                                }
                                *(uint8_t *)(v28->f0x40_64 + v36 + 7) = v37;
                                *(uint8_t *)v30 = *(uint8_t *)v30 + 1;
                                v22 = v22 + 1;
                                v20 = v20 + 1;
                            continue_b24:
                                v27 = (struct s_140f804a0_33 *)v27->f0x4_64;
                            } while (v27 != NULL);
                            a4 = (struct s_140f804a0_3 *)local_98;
                            v21 = local_d8;
                        continue_b26:
                            v24 = v24 + 8;
                            v25 = v25 + 4;
                            v26 = v26 - 1;
                        } while (v26 != 0);
                        v16 = *(uint64_u *)local_b0;
                        v14 = *(uint64_u *)local_a8;
                        v23 = *(uint64_u *)local_c0;
                        v17 = local_d4;
                    continue_b28:
                        v15 = v23 - 1;
                        *(uint64_u *)local_c0 = v15;
                        v18 = v18 + v16;
                        v19 = v19 + v14;
                    } while (v23 != 1);
                    v12 = local_a0;
                    v13 = v12;
                    v1 = (struct s_140f804a0_32 *)local_b8;
                }
                v38 = local_d0;
                *(uint32_u *)local_c0 = 0;
                if (v38 < 1) {
                    v39 = 0;
                } else {
                    v40 = v12 << 2;
                    local_98 = 0;
                    local_78 = v40;
                    v41 = 0;
                    v42 = 0;
                    v43 = v38;
                    v39 = 0;
                    do {
                        local_cc = 0;
                        if (v13 < 1) goto continue_b57;
                        local_a0 = v41;
                        v44 = 0;
                        do {
                            v45 = v41 + v1->f0x38_64;
                            v46 = *(uint32_u *)v45 & 0xffffff;
                            v47 = *(uint8_t *)(v45 + 3) + v46;
                            local_80 = v47;
                            if (v46 >= v47) goto continue_b55;
                            local_68 = u128(0x1, 0xffffffff);
                            local_58 = u128(0xffffffff00000000, 0x100000000);
                            v48 = v46;
                            do {
                                v49 = (void *)v1->f0x40_64;
                                local_88 = (uint64_t)v49;
                                local_c8 = 0;
                                v50 = v48 << 3;
                                v51 = 0;
                                v52 = 0;
                                v53 = *(uint32_u *)(v49 + v50 + 4);
                                do {
                                    v54 = (uint8_t)v51 & 0x1f;
                                    v55 = shl32(63, v54);
                                    v56 = ~v55;
                                    *(uint32_u *)local_a8 = v56;
                                    v57 = (v53 & (v56 | 0xff000000)) | (v55 & 0xffffff);
                                    v58 = (uint64_t)local_108 + ((uint64_t)(v52 & 3) << 2);
                                    v59 = *(uint32_u *)(v58 + 160);
                                    v60 = *(uint32_u *)(v58 + 176) + v42;
                                    *(uint32_u *)local_b0 = v57;
                                    v61 = v59 + v44;
                                    v62 = v49 + v50;
                                    *(uint32_u *)(v62 + 4) = v57;
                                    if (v61 < 0 || v60 < 0) {
                                        v53 = v57;
                                        goto continue_b52;
                                    }
                                    if (v61 >= v13 || v60 >= v43) {
                                        v53 = v57;
                                        goto continue_b52;
                                    }
                                    v63 = v1->f0x38_64 + ((int64_t)(v60 * v13 + v61) << 2);
                                    v64 = *(uint32_u *)v63 & 0xffffff;
                                    v65 = *(uint8_t *)(v63 + 3) + v64;
                                    if (v64 >= v65) {
                                        v53 = v57;
                                    } else {
                                        v66 = *(uint16_u *)v62;
                                        v67 = *(uint8_t *)(v62 + 7) + (uint32_t)v66;
                                        v68 = (struct s_140f804a0_36 *)(*(uint64_u *)(local_b8 + 64) + ((uint64_t)v64 << 3));
                                        v69 = 0;
                                        v70 = v64;
                                        for (;;) {
                                            v71 = v68->f0x0_16;
                                            v72 = v68->f0x7_8 + (uint32_t)v71;
                                            if ((int32_t)((v67 < v72 ? v67 : v72) - (v66 > v71 ? v66 : v71)) < (int32_t)local_90 || (v73 = v71 - (uint32_t)v66, v74 = v73 >> 31, (int32_t)((v73 ^ v74) - v74) > (int32_t)local_8c)) goto continue_b48;
                                            if ((int32_t)v69 >= 0 && !(as_f32((uint32_t)v_sitof32x4((uint128_t)v69)) > 62.0f)) {
                                                v49 = (void *)local_88;
                                                v75 = *(uint32_u *)local_b0;
                                                v76 = (((shl32(v69 & 0x3f, v54) | (v75 & *(uint32_u *)local_a8)) ^ v75) & 0xffffff) ^ v75;
                                                *(uint32_u *)(v49 + v50 + 4) = v76;
                                                v53 = v76;
                                                break;
                                            }
                                            v39 = (int32_t)v39 > (int32_t)v69 ? v39 : v69;
                                        continue_b48:
                                            v70 = v70 + 1;
                                            if (v70 >= (int64_t)(uint64_t)v65) {
                                                v53 = v57;
                                                v49 = (void *)local_88;
                                                break;
                                            }
                                            v68 = (void *)v68 + 8;
                                            v69 = v69 + 1;
                                        }
                                        v52 = local_c8;
                                        v42 = *(uint32_u *)local_c0;
                                        v13 = local_d4;
                                        v43 = local_d0;
                                        v1 = (struct s_140f804a0_32 *)local_b8;
                                    }
                                    v44 = local_cc;
                                continue_b52:
                                    v77 = v52 + 1;
                                    v78 = v51 + 6;
                                    local_c8 = v77;
                                    v51 = v78;
                                    v52 = v77;
                                } while (v51 < 24);
                                v48 = v48 + 1;
                            } while (v48 < (int64_t)local_80);
                            v41 = local_a0;
                        continue_b55:
                            v79 = v44 + 1;
                            v41 = v41 + 4;
                            local_cc = v79;
                            local_a0 = v41;
                            v44 = v79;
                        } while (v44 < v13);
                        v41 = local_98;
                        v40 = local_78;
                    continue_b57:
                        v80 = v42 + 1;
                        v41 = v41 + v40;
                        *(uint32_u *)local_c0 = v80;
                        local_98 = v41;
                        v42 = v80;
                    } while (v42 < v43);
                }
                if (as_f32((uint32_t)v_sitof32x4((uint128_t)v39)) > 62.0f) {
                    if (sub_140f80370() != 0) {
                        sub_140f802d0(sub_140f80370(), 3, "rcBuildCompactHeightfield: Heighfield has too many layers %d (max: %d)", v39, 0x404f000000000000) /* likely */;
                    }
                }
                v81 = _Query_perf_counter();
                v82 = sub_140f80360();
                if (v82 != 0) {
                    v83 = (struct s_140f804a0_37 *)sub_140f80360();
                    v82 = sub_140f91220(local_70, v81);
                    v83->f0x4_32 = v83->f0x4_32 + (uint32_t)v82;
                }
                return 1;
            }
            v84 = sub_140f80370();
            if (v84 != 0) {
                sub_140f802d0(sub_140f80370(), 3, "rcBuildCompactHeightfield: Out of memory 'chf.areas' (%d)", (uint32_t)v5) /* likely */;
                return 0;
            }
        } else {
            v84 = sub_140f80370();
            if (v84 != 0) {
                sub_140f802d0(sub_140f80370(), 3, "rcBuildCompactHeightfield: Out of memory 'chf.spans' (%d)", (uint32_t)v5) /* likely */;
                return 0;
            }
        }
    } else {
        v84 = sub_140f80370();
        if (v84 != 0) {
            sub_140f802d0(sub_140f80370(), 3, "rcBuildCompactHeightfield: Out of memory 'chf.cells' (%d)", (uint32_t)v7, /*out rax*/ &v84) /* likely */;
        }
    }
    return 0;
}
