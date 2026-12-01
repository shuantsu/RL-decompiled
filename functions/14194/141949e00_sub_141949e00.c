/* sub_141949e00 @ 0x141949e00
 * 1621 bytes, 62 blocks, 396 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141949eb1 sub_14174f360
 *   0x141949f18 sub_141920b70
 *   0x141949f50 (indirect)
 *   0x141949f81 sub_14174e770
 *   0x14194a00e sub_14174f360
 *   0x14194a22a sub_14174f150
 *   0x14194a2e9 sub_14174f360
 *   0x14194a322 sub_14194b900
 *   0x14194a386 sub_1419228c0
 * structure: 32 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_141949e00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141949840_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141949e00_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64; /* pointer */
            uint64_t f0x38_64;
            uint8_t _pad_0x40[8];
            uint64_t f0x48_64; /* struct s_141949e00_33 * */
            uint64_t f0x50_64; /* struct s_141949e00_32 * */
            uint64_t f0x58_64;
            uint64_t f0x60_64; /* pointer */
            uint64_t f0x68_64;
            uint8_t _pad_0x70[8];
            uint64_t f0x78_64; /* pointer */
            uint8_t _pad_0x80[40];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint64_t f0xc8_64; /* struct s_141949e00_34 * */
            uint64_t f0xd0_64;
            uint64_t f0xd8_64; /* pointer */
            uint8_t _pad_0xe0[16];
            uint8_t f0xf0_8;
            uint8_t f0xf1_8;
            uint8_t f0xf2_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[168];
            uint64_t f0xa8_64; /* pointer */
            uint64_t f0xb0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141949e00_0) == 243, "");

struct s_141949e00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141949e00_32) == 20, "");

struct s_141949e00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141949e00_33) == 40, "");

struct s_141949e00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141949e00_34) == 12, "");

// 0x141949e00 sub_141949e00 (1621 bytes)
// likely: that there is no result (heuristic)
void sub_141949e00(struct s_141949e00_0 *a1)
{
    uint64_t v1, v2, v11, v12, v14, v15, v16, v17, v21, v23, v35, v39, v43, v45, v46, v48, v56, v57, v58,
        v61, v68, v69, v70, v71, v72, v73, v74;
    uint32_t v3, v4, v6, v8, v9, v10, v19, v24, v31, v33, v37, v38, v49, v51, v53, v54, v62, v63, v65;
    struct s_141949e00_32 *v5, *v25, *v64;
    uint128_t v7, v34;
    void *v13, *v28, *v30, *v42, *v44, *v52;
    int64_t v18, v20, v22, v27, v66, v67;
    struct s_141949e00_33 *v26, *v32, *v40, *v41;
    int32_t v29, v47, v59;
    float v36, v55, v60;
    struct s_141949e00_34 *v50;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint8_t local_a8[16];
    uint32_t local_98;
    uint8_t local_90[16];
    uint8_t local_78[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a1->f0xf0_8 == 0 || a1->f0xf1_8 == 0) {
        return;
    }
    v1 = a1->f0x68_64 - a1->f0x60_64;
    v2 = a1->f0x48_64;
    a1->f0x50_64 = v2;
    v3 = (uint32_t)(v1 >> 2) - 1;
    *(uint64_u *)shadow_1 = v3;
    *(uint32_u *)&local_a8[12] = 0xffffffff;
    *(uint64_u *)local_a8 = 0;
    *(uint32_u *)&local_a8[8] = 0;
    if (a1->f0x58_64 <= v2) {
        v4 = (((int64_t)(v2 - a1->f0x48_64) / 20) << 1) + 2;
        sub_14174f360((void *)a1 + 72, v4);
    }
    v5 = (struct s_141949e00_32 *)a1->f0x50_64;
    v6 = local_98;
    v7 = *(uint128_u *)local_a8;
    *(uint128_u *)v5 = v7;
    v5->f0x10_32 = v6;
    a1->f0x50_64 = a1->f0x50_64 + 20;
    if (a1->f0xb0_32 - a1->f0xa8_32 != v3) {
        v8 = a1->f0xb0_32;
        v9 = a1->f0xa8_32;
        v10 = v8 - v9;
        *(uint8_t *)shadow_0 = 0;
        if (v3 <= v10) {
            if (v3 < v10) {
                a1->f0xb0_64 = v3 + a1->f0xa8_64;
            }
        } else {
            sub_141920b70((void *)a1 + 168, a1->f0xb0_64, v9 - v8 + v3, shadow_0);
        }
        v11 = a1->f0xa8_64;
        if (v11 == a1->f0xb0_64) {
            if (v11 != 0) {
                v12 = *(uint64_u *)(v11 - 8);
                if (v12 != 0) {
                    v13 = *(ptr_u *)&g_1425578d0;
                    VCALL(v13, 5)(v13, v12) /* likely */;
                }
            }
            a1->f0xa8_64 = 0;
            a1->f0xb0_64 = 0;
            a1->f0xb8_64 = 0;
        }
        v14 = a1->f0xb0_64;
        if (a1->f0xb8_64 > v14) {
            v15 = a1->f0xa8_64;
            v16 = sub_14174e770(v15, a1->f0xb0_32 - (uint32_t)v15, 16);
            a1->f0xa8_64 = v16;
            v17 = v16 + (v14 - v15);
            a1->f0xb0_64 = v17;
            a1->f0xb8_64 = v17;
        }
    }
    *(uint64_u *)shadow_0 = (int32_t)v3;
    if ((int32_t)v3 >= 1) {
        v18 = (int32_t)(uint32_t)((a1->f0x38_64 - a1->f0x30_64) >> 4);
        v19 = 0;
        v20 = 0;
        v21 = 0;
        v22 = (int32_t)v3;
        do {
            *(uint8_t *)(v19 + a1->f0xa8_64) = 0;
            if (v20 >= v18 || f32_lessgreater(0.0f, *(float_u *)(v21 + a1->f0x30_64))) goto continue_b23;
            v23 = a1->f0x50_64;
            if (a1->f0x58_64 <= v23) {
                v24 = (((int64_t)(v23 - a1->f0x48_64) / 20) << 1) + 2;
                sub_14174f360((void *)a1 + 72, v24);
                v22 = *(uint64_u *)shadow_0;
            }
            v25 = (struct s_141949e00_32 *)a1->f0x50_64;
            *(uint128_u *)v25 = v7;
            v25->f0x10_32 = v19;
            a1->f0x50_64 = a1->f0x50_64 + 20;
        continue_b23:
            v20 = v20 + 1;
            v19 = v19 + 1;
            v21 = v21 + 16;
        } while (v20 < v22);
    }
    a1->f0xc8_64 = a1->f0xc0_64;
    if ((uint32_t)((int64_t)(a1->f0x50_64 - a1->f0x48_64) / 20) >= 2) {
        do {
            v26 = (struct s_141949e00_33 *)a1->f0x48_64;
            v27 = a1->f0x50_64 - (uint64_t)v26;
            v28 = (void *)v26 + 20;
            *(uint128_u *)local_a8 = *(uint128_u *)v28;
            v29 = v26->f0x24_32;
            v30 = (void *)v26 + (uint64_t)((uint32_t)(v27 / 20) - 1) * 20;
            *(uint128_u *)v28 = *(uint128_u *)v30;
            v26->f0x24_32 = *(uint32_u *)(v30 + 16);
            a1->f0x50_64 = a1->f0x50_64 - 20;
            if ((uint32_t)((int64_t)(a1->f0x50_64 - a1->f0x48_64) / 20) >= 2) {
                v31 = (int64_t)(a1->f0x50_64 - a1->f0x48_64) / 20;
                v32 = (struct s_141949e00_33 *)a1->f0x48_64;
                v33 = v32->f0x24_32;
                v34 = *(uint128_u *)((void *)v32 + 20);
                *(uint128_u *)local_78 = v34;
                if (v31 < 3) {
                    v35 = 1;
                } else {
                    v36 = *(float_u *)local_78;
                    v35 = 1;
                    for (;;) {
                        v37 = v35 << 1;
                        v38 = v37 + 1;
                        if (v38 >= v31) {
                            v39 = v37;
                        } else {
                            v40 = (struct s_141949e00_33 *)a1->f0x48_64;
                            v39 = !(*(float_u *)((void *)v40 + (uint64_t)v38 * 20) >= *(float_u *)((void *)v40 + (uint64_t)v37 * 20)) ? v38 : v37;
                        }
                        v41 = (struct s_141949e00_33 *)a1->f0x48_64;
                        v42 = (void *)v41 + v39 * 20;
                        if (!(v36 > *(float_u *)v42)) break;
                        v43 = (uint32_t)v39;
                        v44 = (void *)v41 + (uint64_t)(uint32_t)v35 * 20;
                        *(uint128_u *)v44 = *(uint128_u *)v42;
                        *(uint32_u *)(v44 + 16) = *(uint32_u *)(v42 + 16);
                        if ((uint32_t)(v39 << 1) >= v31) {
                            v35 = v43;
                            break;
                        }
                        v35 = v43;
                    }
                }
                v45 = a1->f0x48_64 + (uint64_t)(uint32_t)v35 * 20;
                *(uint128_u *)v45 = v34;
                *(uint32_u *)(v45 + 16) = v33;
            }
            v46 = a1->f0xa8_64 + (uint32_t)v29;
            if (*(uint8_t *)v46 != 0) continue;
            *(uint8_t *)v46 = 1;
            if (v29 >= (int32_t)(uint32_t)((a1->f0x68_64 - a1->f0x60_64) >> 2)) continue;
            v47 = *(uint32_u *)&local_a8[12];
            if (v47 >= 0) {
                v48 = a1->f0xc8_64;
                local_b0 = *(uint32_u *)&local_a8[4];
                *(uint32_u *)local_b8 = v47;
                *(uint32_u *)&local_b8[4] = v29;
                if (a1->f0xd0_64 <= v48) {
                    v49 = (((int64_t)(v48 - a1->f0xc0_64) / 12) << 1) + 2;
                    sub_14174f150((void *)a1 + 192, v49);
                }
                v50 = (struct s_141949e00_34 *)a1->f0xc8_64;
                v51 = local_b0;
                v50->f0x0_64 = *(uint64_u *)local_b8;
                v50->f0x8_32 = v51;
                a1->f0xc8_64 = a1->f0xc8_64 + 12;
            }
            v52 = (void *)a1->f0x60_64;
            *(uint32_u *)&local_90[12] = v29;
            v53 = *(uint32_u *)(v52 + ((uint64_t)(uint32_t)v29 << 2));
            v54 = *(uint32_u *)(v52 + ((uint64_t)(uint32_t)(v29 + 1) << 2));
            if (v53 < v54) {
                v55 = *(float_u *)local_a8;
                v56 = (uint64_t)v53 * 12;
                v57 = v54 - v53;
                do {
                    v58 = v56 + a1->f0x78_64;
                    v59 = *(uint32_u *)v58;
                    if (v59 < 0 || *(uint8_t *)((uint32_t)v59 + a1->f0xa8_64) != 0) goto continue_b48;
                    v60 = *(float_u *)(v58 + 8);
                    v61 = a1->f0x50_64;
                    v62 = *(uint32_u *)(v58 + 4);
                    *(float_u *)&local_90[8] = v60;
                    *(uint32_u *)&local_90[4] = v62;
                    *(float_u *)local_90 = v60 + v55;
                    if (a1->f0x58_64 <= v61) {
                        v63 = (((int64_t)(v61 - a1->f0x48_64) / 20) << 1) + 2;
                        sub_14174f360((void *)a1 + 72, v63);
                    }
                    v64 = (struct s_141949e00_32 *)a1->f0x50_64;
                    *(uint128_u *)v64 = *(uint128_u *)local_90;
                    v64->f0x10_32 = v59;
                    a1->f0x50_64 = a1->f0x50_64 + 20;
                    v65 = (uint32_t)((int64_t)(a1->f0x50_64 - a1->f0x48_64) / 20) - 1;
                    sub_14194b900(a1, v65);
                continue_b48:
                    v56 = v56 + 12;
                    v57 = v57 - 1;
                } while (v57 != 0);
            }
        } while ((uint32_t)((int64_t)(a1->f0x50_64 - a1->f0x48_64) / 20) > 1);
    }
    sub_1419228c0((void *)a1 + 216, *(uint32_u *)shadow_1, local_b8);
    v66 = *(uint64_u *)shadow_0;
    if (v66 < 4) {
        v67 = 0;
    } else {
        v68 = 0;
        v67 = 0;
        do {
            v68 = v68 + 48;
            v67 = v67 + 4;
            v69 = v68 + a1->f0xd8_64;
            *(uint64_u *)(v69 - 44) = 0;
            *(uint32_u *)(v69 - 48) = 0;
            v70 = v68 + a1->f0xd8_64;
            *(uint64_u *)(v70 - 32) = 0;
            *(uint32_u *)(v70 - 36) = 0;
            v71 = v68 + a1->f0xd8_64;
            *(uint64_u *)(v71 - 20) = 0;
            *(uint32_u *)(v71 - 24) = 0;
            v72 = v68 + a1->f0xd8_64;
            *(uint64_u *)(v72 - 8) = 0;
            *(uint32_u *)(v72 - 12) = 0;
        } while (v67 < v66 - 3);
    }
    v73 = v67 * 12;
    while (v67 < v66) {
        v73 = v73 + 12;
        v67 = v67 + 1;
        v74 = v73 + a1->f0xd8_64;
        *(uint64_u *)(v74 - 8) = 0;
        *(uint32_u *)(v74 - 12) = 0;
    }
    a1->f0xf2_8 = 0;
    return;
}
