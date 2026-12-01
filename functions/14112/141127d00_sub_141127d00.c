/* sub_141127d00 @ 0x141127d00
 * 1144 bytes, 48 blocks, 295 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141127de0 sub_141130c40
 *   0x14112800a sub_14112ba20
 *   0x1411280a0 sub_141130d90
 *   0x1411280f0 sub_14112b940
 *   0x141128140 sub_1411302e0
 * structure: 22 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141127d00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141130c40_1; /* likely: accessed elsewhere (types.h) */

struct s_141127d00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141127d00_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_141127d00_33 * */
    uint8_t _pad_0x28[36];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141127d00_0) == 80, "");

struct s_141127d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141127d00_32) == 24, "");

struct s_141127d00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141127d00_33) == 48, "");

struct s_141127d00_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint64_t f0x1_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141127d00_34) == 9, "");

struct s_1411302e0_3; /* likely: accessed elsewhere (types.h) */

// 0x141127d00 sub_141127d00 (1144 bytes)
// likely: that there is no result (heuristic)
void sub_141127d00(struct s_141127d00_0 *a1, struct s_141130c40_1 *a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    int32_t v1, v6, v33, v41, v44, v50, v52;
    uint64_t v2, v3, v5, v7, v11, v15, v17, v18, v26, v30, v32, v38, v42, v45, v51;
    void *v4, *v13, *v19, *v28, *v48, *v49, *v53, *v58, *v59, *v60;
    uint32_t v8, v9, v12, v22, v27, v29, v31, v40, v54, v55, v57;
    struct s_141127d00_33 *v10;
    struct s_141127d00_34 *v14, *v16, *v23, *v36, *v37, *v39;
    uint8_t v20, v56;
    int64_t v21, v24, v25, v34, v43;
    bool v35, v46;
    uint128_t v47;
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint64_t local_b0;
    uint64_t local_a0;
    uint64_t local_90;
    uint64_t local_80;
    uint64_t local_70;
    uint64_t local_60;
    uint32_t local_40;

    v1 = a5;
    local_e0 = a6;
    v2 = a7;
    local_f0 = (uint64_t)a1;
    local_f8 = (uint64_t)a2;
    v3 = a10;
    local_e8 = v2;
    v4 = (void *)a9;
    local_d0 = v3;
    v5 = a11;
    local_d8 = (uint64_t)v4;
    *(uint32_u *)v4 = 0xffffffff;
    local_100 = v5;
    if (v1 <= 128) {
        return;
    }
    v6 = *(uint32_u *)(a1->f0x10_64 + 20);
    if (v6 < 1) {
        v7 = 0x40000000;
    } else {
        v7 = (uint32_t)(v6 > 1073741824 ? 1073741824 : v6);
    }
    v8 = a1->f0x4c_32;
    v9 = v7 - 8;
    v10 = (struct s_141127d00_33 *)a1->f0x20_64;
    local_124 = v9;
    sub_141130c40(local_c8, a2, (uint32_t)v1, a4, v8);
    v11 = v10->f0x18_64;
    v12 = v10->f0x24_32;
    v13 = (void *)local_70;
    v14 = a4 + ((int64_t)v1 - 8);
    v15 = a8;
    local_118 = v11;
    local_128 = v12;
    v16 = a4 + (v15 == 0 ? (uint32_t)8 : 0);
    v17 = v10->f0x28_64;
    v18 = (int64_t)v1 - 16 + (uint64_t)a4;
    v19 = (void *)v10->f0x8_64;
    local_108 = (uint64_t)v19;
    local_110 = v18;
    local_120 = v17;
    v20 = v12;
    v21 = 0xfffffffffffffff8;
    v22 = v9;
    v23 = v16;
    for (;;) {
        v24 = 16;
        for (;;) {
            v25 = v24 >> 4;
            if ((int64_t)(v18 - (uint64_t)v16) > v25) {
                v26 = v16->f0x0_64;
                v27 = (uint32_t)(uint64_t)v16 - (uint32_t)v17;
                v28 = v19 + ((v26 * v11) >> (v20 & 0x3f) << 2);
                v29 = *(uint32_u *)v28;
                *(uint32_u *)v28 = v27;
                if (((uint32_t)v26 ^ *(uint32_u *)((void *)v16 + v21)) < 256) {
                    v30 = local_108;
                    *(uint32_u *)(v30 + ((local_118 * v16->f0x1_64) >> ((uint8_t)local_128 & 0x3f) << 2)) = v27 + 1;
                    v31 = (uint32_t)(uint64_t)&v16->f0x1_64;
                    v32 = 0;
                    break;
                }
                v33 = v27 - v29;
                v30 = (uint64_t)v16 - v33;
                if (*(uint32_u *)v30 != (uint32_t)v26) goto continue_141127eb3;
                if ((uint32_t)(v33 - 8) < v22) {
                    v34 = (int32_t)(v29 - v27);
                    v32 = v33;
                } else {
                    if ((uint32_t)v26 != *(uint32_u *)((void *)v16 - 8)) goto continue_141127eb3;
                    v34 = 0xfffffffffffffff8;
                    v32 = 8;
                }
                if ((uint64_t)v16 <= (uint64_t)v23) {
                    v35 = v16 == v23;
                } else {
                    v30 = local_120 - (uint64_t)v16;
                    while ((int64_t)v30 < v34) {
                        v36 = (void *)v16 - 1;
                        if (*(uint8_t *)v36 != *(uint8_t *)((void *)v16 + v34 - 1)) break;
                        v30 = v30 + 1;
                        if ((uint64_t)v36 <= (uint64_t)v23) {
                            v16 = v36;
                            break;
                        }
                        v16 = v36;
                    }
                    v35 = v16 == v23;
                }
                if (v35 && (uint32_t)v32 == 0) {
                    v32 = -(uint32_t)v21;
                }
                v21 = v34;
                v31 = (uint32_t)(uint64_t)v16;
                break;
            }
        L_b47:
            sub_14112b940(local_c8, v23);
            sub_1411302e0(local_d0, local_d8, 0, local_e0, local_e8, local_f0, local_f8, local_c8, a8, local_100);
            return;
        continue_141127eb3:
            v24 = v24 + 1;
            v18 = local_110;
            v16 = (void *)v16 + v25;
            v11 = local_118;
            v20 = local_128;
            v17 = local_120;
        }
        v37 = (void *)v16 + 4;
        if ((uint64_t)v37 < (uint64_t)v14) {
            for (;;) {
                v30 = v37->f0x0_64;
                v38 = *(uint64_u *)((void *)v37 + v21);
                v39 = (void *)v37 + 8;
                if (v30 != v38) break;
                if ((uint64_t)v39 >= (uint64_t)v14) {
                    v37 = v39;
                    goto L_b32;
                }
                v37 = v39;
            }
            v30 = (v38 == v30 ? v30 : ctz64(v38 ^ v30)) >> 3;
            v37 = (void *)v37 + v30;
        }
    L_b32:
        v16 = (uint64_t)v37 < (uint64_t)v14 ? v37 : v14;
        v40 = (uint32_t)(uint64_t)v16 - v31;
        v41 = v31 - (uint32_t)(uint64_t)v23;
        if (v31 != (uint32_t)(uint64_t)v23) {
            if (v41 > 8) {
                sub_14112ba20(local_c8, v23, (uint32_t)v41);
                v13 = (void *)local_70;
                v42 = 3;
                v30 = __clobbered_rcx;
                v43 = __clobbered_r8;
            } else {
                v44 = v41 - 3;
                *(uint8_t *)v13 = v44;
                v45 = v23->f0x0_64;
                v46 = v44 > -1;
                v13 = (void *)(v46 ? (uint64_t)v13 + 1 : (uint64_t)v13);
                local_70 = (uint64_t)v13;
                *(uint64_u *)local_c0 = v45;
                v47 = v23->f0x0_64;
                v48 = (void *)v23 - (int32_t)local_40;
                v49 = (void *)local_b0;
                local_c0 = local_c0 + v41;
                local_b0 = local_b0 + v41;
                *(uint64_u *)v49 = v_sub8x16(v47, (uint128_t)*(uint64_u *)v48);
                v42 = (uint32_t)(v46 ? 3 : v41);
                v30 = v41;
                v43 = (uint32_t)v41;
            }
        } else {
            v42 = 0;
            v43 = (uint32_t)v41;
        }
        v50 = v40 - 2;
        if (v50 < 15) {
            v51 = (uint32_t)v50;
        } else {
            v52 = v40 - 17;
            if (v52 > 254) {
                v53 = (void *)local_60;
                v54 = v40 - 272;
                *(uint8_t *)v13 = 255;
                local_60 = local_60 + 4;
                *(uint32_u *)v53 = v54;
                v13 = v13 + 1;
                v30 = v54;
            } else {
                *(uint8_t *)v13 = v52;
                v13 = v13 + 1;
                v30 = (uint32_t)v52;
            }
            local_70 = (uint64_t)v13;
            v51 = 15;
        }
        v55 = v42 + (v51 << 2);
        if ((int32_t)v32 < 1) {
            v56 = v55;
            goto continue_b46;
        }
        v56 = v55 + 192;
        local_40 = v32;
        if ((int32_t)v32 > 8388359) {
            sub_141130d90(local_c8, (uint32_t)v32, v43);
            v13 = (void *)local_70;
        } else {
            v57 = v32 + 248;
            v58 = (void *)local_90;
            local_90 = local_90 + 1;
            *(uint8_t *)v58 = (((uint8_t)(v57 == 0 ? v30 : (uint64_t)(31 - clz32(v57))) - 8) << 4) | ((uint8_t)v57 & 0xf);
            v59 = (void *)local_80;
            local_80 = local_80 + 4;
            *(uint32_u *)v59 = v32;
        }
    continue_b46:
        v60 = (void *)local_a0;
        local_a0 = local_a0 + 1;
        v22 = local_124;
        v17 = local_120;
        v19 = (void *)local_108;
        v11 = local_118;
        v20 = local_128;
        *(uint8_t *)v60 = v56;
        v18 = local_110;
        if ((uint64_t)v16 >= v18) {
            v23 = v16;
            goto L_b47;
        }
        v23 = v16;
    }
}
