/* sub_1411278a0 @ 0x1411278a0
 * 1112 bytes, 48 blocks, 282 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141127980 sub_141130c40
 *   0x141127b90 sub_14112bb20
 *   0x141127c28 sub_141130d90
 *   0x141127c70 sub_14112b9c0
 *   0x141127cc0 sub_1411302e0
 * structure: 22 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411278a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141130c40_1; /* likely: accessed elsewhere (types.h) */

struct s_1411278a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411278a0_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1411278a0_33 * */
    uint8_t _pad_0x28[36];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411278a0_0) == 80, "");

struct s_1411278a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411278a0_32) == 24, "");

struct s_1411278a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411278a0_33) == 48, "");

struct s_1411278a0_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1411278a0_34) == 9, "");

struct s_1411302e0_3; /* likely: accessed elsewhere (types.h) */

// 0x1411278a0 sub_1411278a0 (1112 bytes)
// likely: that there is no result (heuristic)
void sub_1411278a0(struct s_1411278a0_0 *a1, struct s_141130c40_1 *a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    int32_t v1, v6, v38, v40, v42, v44;
    uint64_t v2, v3, v5, v7, v9, v13, v16, v17, v23, v27, v29, v35, v39, v43;
    void *v4, *v11, *v15, *v25, *v45, *v50, *v51, *v52;
    struct s_1411278a0_33 *v8;
    uint32_t v10, v28, v37, v46, v47, v49;
    struct s_1411278a0_34 *v12, *v14, *v20, *v33, *v34, *v36;
    uint8_t v18, v48;
    int64_t v19, v21, v22, v31;
    uint16_t v24, v26, v30;
    bool v32, v41;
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
    v8 = (struct s_1411278a0_33 *)a1->f0x20_64;
    local_124 = v7 - 8;
    sub_141130c40(local_c8, a2, (uint32_t)v1, a4, a1->f0x4c_32);
    v9 = v8->f0x18_64;
    v10 = v8->f0x24_32;
    v11 = (void *)local_70;
    v12 = a4 + ((int64_t)v1 - 8);
    v13 = a8;
    local_120 = v9;
    local_128 = v10;
    v14 = a4 + (v13 == 0 ? (uint32_t)8 : 0);
    v15 = (void *)v8->f0x8_64;
    v16 = (int64_t)v1 - 16 + (uint64_t)a4;
    v17 = v8->f0x28_64;
    local_108 = v17;
    local_118 = v16;
    local_110 = (uint64_t)v15;
    v18 = v10;
    v19 = 0xfffffffffffffff8;
    v20 = v14;
    for (;;) {
        v21 = 16;
        for (;;) {
            v22 = v21 >> 4;
            if ((int64_t)(v16 - (uint64_t)v14) > v22) {
                v23 = v14->f0x0_64;
                v24 = (uint16_t)(uint64_t)v14 - (uint16_t)v17;
                v25 = v15 + ((v23 * v9) >> (v18 & 0x3f) << 1);
                v26 = *(uint16_u *)v25;
                *(uint16_u *)v25 = v24;
                if (((uint32_t)v23 ^ *(uint32_u *)((void *)v14 + v19)) < 256) {
                    v27 = local_110;
                    *(uint16_u *)(v27 + ((local_120 * v14->f0x1_64) >> ((uint8_t)local_128 & 0x3f) << 1)) = v24 + 1;
                    v28 = (uint32_t)(uint64_t)&v14->f0x1_64;
                    v29 = 0;
                    break;
                }
                v30 = v24 - v26;
                v27 = (uint64_t)v14 - v30;
                if (*(uint32_u *)v27 != (uint32_t)v23) goto continue_141127a5e;
                if ((uint32_t)((uint64_t)v30 - 8) < local_124) {
                    v31 = (int32_t)-(uint32_t)v30;
                    v29 = v30;
                } else {
                    if ((uint32_t)v23 != *(uint32_u *)((void *)v14 - 8)) goto continue_141127a5e;
                    v31 = 0xfffffffffffffff8;
                    v29 = 8;
                }
                if ((uint64_t)v14 <= (uint64_t)v20) {
                    v32 = v14 == v20;
                } else {
                    v27 = v17 - (uint64_t)v14;
                    while ((int64_t)v27 < v31) {
                        v33 = (void *)v14 - 1;
                        if (*(uint8_t *)v33 != *(uint8_t *)((void *)v14 + v31 - 1)) break;
                        v27 = v27 + 1;
                        if ((uint64_t)v33 <= (uint64_t)v20) {
                            v14 = v33;
                            break;
                        }
                        v14 = v33;
                    }
                    v32 = v14 == v20;
                }
                if (v32 && (uint32_t)v29 == 0) {
                    v29 = -(uint32_t)v19;
                }
                v19 = v31;
                v28 = (uint32_t)(uint64_t)v14;
                break;
            }
        L_b47:
            sub_14112b9c0(local_c8, v20);
            sub_1411302e0(local_d0, local_d8, 0, local_e0, local_e8, local_f0, local_f8, local_c8, a8, local_100);
            return;
        continue_141127a5e:
            v21 = v21 + 1;
            v16 = local_118;
            v14 = (void *)v14 + v22;
            v9 = local_120;
            v18 = local_128;
        }
        v34 = (void *)v14 + 4;
        if ((uint64_t)v34 < (uint64_t)v12) {
            for (;;) {
                v27 = v34->f0x0_64;
                v35 = *(uint64_u *)((void *)v34 + v19);
                v36 = (void *)v34 + 8;
                if (v27 != v35) break;
                if ((uint64_t)v36 >= (uint64_t)v12) {
                    v34 = v36;
                    goto L_b32;
                }
                v34 = v36;
            }
            v27 = (v35 == v27 ? v27 : ctz64(v35 ^ v27)) >> 3;
            v34 = (void *)v34 + v27;
        }
    L_b32:
        v14 = (uint64_t)v34 < (uint64_t)v12 ? v34 : v12;
        v37 = (uint32_t)(uint64_t)v14 - v28;
        v38 = v28 - (uint32_t)(uint64_t)v20;
        if (v28 != (uint32_t)(uint64_t)v20) {
            if (v38 > 8) {
                sub_14112bb20(local_c8, v20, (uint32_t)v38);
                v11 = (void *)local_70;
                v39 = 3;
                v27 = __clobbered_rcx;
            } else {
                v40 = v38 - 3;
                *(uint8_t *)v11 = v40;
                v27 = v20->f0x0_64;
                v41 = v40 > -1;
                v11 = (void *)(v41 ? (uint64_t)v11 + 1 : (uint64_t)v11);
                local_70 = (uint64_t)v11;
                *(uint64_u *)local_c0 = v27;
                local_c0 = local_c0 + v38;
                v39 = (uint32_t)(v41 ? 3 : v38);
            }
        } else {
            v39 = 0;
        }
        v42 = v37 - 2;
        if (v42 < 15) {
            v43 = (uint32_t)v42;
        } else {
            v44 = v37 - 17;
            if (v44 > 254) {
                v45 = (void *)local_60;
                v46 = v37 - 272;
                *(uint8_t *)v11 = 255;
                local_60 = local_60 + 4;
                *(uint32_u *)v45 = v46;
                v11 = v11 + 1;
                v27 = v46;
            } else {
                *(uint8_t *)v11 = v44;
                v11 = v11 + 1;
                v27 = (uint32_t)v44;
            }
            local_70 = (uint64_t)v11;
            v43 = 15;
        }
        v47 = v39 + (v43 << 2);
        if ((int32_t)v29 < 1) {
            v48 = v47;
            goto continue_b46;
        }
        v48 = v47 + 192;
        local_40 = v29;
        if ((int32_t)v29 > 8388359) {
            sub_141130d90(local_c8, (uint32_t)v29, (uint32_t)v38);
            v11 = (void *)local_70;
        } else {
            v49 = v29 + 248;
            v50 = (void *)local_90;
            local_90 = local_90 + 1;
            *(uint8_t *)v50 = (((uint8_t)(v49 == 0 ? v27 : (uint64_t)(31 - clz32(v49))) - 8) << 4) | ((uint8_t)v49 & 0xf);
            v51 = (void *)local_80;
            local_80 = local_80 + 4;
            *(uint32_u *)v51 = v29;
        }
    continue_b46:
        v52 = (void *)local_a0;
        local_a0 = local_a0 + 1;
        v17 = local_108;
        v15 = (void *)local_110;
        v9 = local_120;
        v18 = local_128;
        *(uint8_t *)v52 = v48;
        v16 = local_118;
        if ((uint64_t)v14 >= v16) {
            v20 = v14;
            goto L_b47;
        }
        v20 = v14;
    }
}
