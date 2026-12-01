/* sub_1411274a0 @ 0x1411274a0
 * 1017 bytes, 35 blocks, 262 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141127580 sub_141130c40
 *   0x141127752 sub_14112bb20
 *   0x141127813 sub_14112b9c0
 *   0x141127861 sub_1411302e0
 * structure: 16 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411274a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141130c40_1; /* likely: accessed elsewhere (types.h) */

struct s_1411274a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411274a0_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1411274a0_33 * */
    uint8_t _pad_0x28[36];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411274a0_0) == 80, "");

struct s_1411274a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411274a0_32) == 24, "");

struct s_1411274a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411274a0_33) == 48, "");

struct s_1411274a0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint64_t f0x1_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411274a0_34) == 9, "");

struct s_1411302e0_3; /* likely: accessed elsewhere (types.h) */

// 0x1411274a0 sub_1411274a0 (1017 bytes)
// likely: that there is no result (heuristic)
void sub_1411274a0(struct s_1411274a0_0 *a1, struct s_141130c40_1 *a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    int32_t v1, v6, v35, v37, v40, v42;
    uint64_t v2, v3, v5, v7, v13, v15, v16, v19, v22, v28, v31, v32, v36, v41;
    void *v4, *v9, *v10, *v24, *v38, *v43, *v47, *v48, *v49;
    struct s_1411274a0_33 *v8;
    struct s_1411274a0_34 *v11, *v14, *v20, *v30, *v33;
    uint32_t v12, v27, v34, v44, v46;
    int64_t v17, v21, v29;
    uint8_t v18, v45;
    uint16_t v23, v25, v26;
    bool v39;
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint8_t local_118[8];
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
    v8 = (struct s_1411274a0_33 *)a1->f0x20_64;
    local_124 = v7 - 8;
    sub_141130c40(local_c8, a2, (uint32_t)v1, a4, a1->f0x4c_32);
    v9 = (void *)local_70;
    v10 = (void *)v8->f0x8_64;
    v11 = a4 + ((int64_t)v1 - 8);
    *(uint64_u *)local_118 = v8->f0x28_64;
    v12 = v8->f0x24_32;
    v13 = a8 == 0 ? (uint32_t)8 : 0;
    local_110 = (uint64_t)v10;
    v14 = a4 + v13;
    local_128 = v12;
    v15 = (int64_t)v1 - 16 + (uint64_t)a4;
    v16 = v8->f0x18_64;
    local_108 = v16;
    local_120 = v15;
    v17 = 8;
    v18 = v12;
    v19 = 0xfffffffffffffff8;
    v20 = v14;
    for (;;) {
        v21 = v17 >> 3;
        if ((int64_t)(v15 - (uint64_t)v14) <= v21) break;
        v22 = v14->f0x0_64;
        v23 = (uint16_t)(uint64_t)v14 - *(uint16_u *)local_118;
        v24 = v10 + ((v22 * v16) >> (v18 & 0x3f) << 1);
        v25 = *(uint16_u *)v24;
        *(uint16_u *)v24 = v23;
        if (((uint32_t)v22 ^ *(uint32_u *)((void *)v14 + v19)) >= 256) {
            v26 = v23 - v25;
            if (*(uint32_u *)((void *)v14 - v26) == (uint32_t)v22) {
                if ((uint32_t)((uint64_t)v26 - 8) < local_124) {
                    v19 = (int32_t)-(uint32_t)v26;
                    v27 = (uint32_t)(uint64_t)v14;
                    v28 = v26;
                    goto L_b15;
                }
                if ((uint32_t)v22 == *(uint32_u *)((void *)v14 - 8)) {
                    v19 = 0xfffffffffffffff8;
                    v27 = (uint32_t)(uint64_t)v14;
                    v28 = 8;
                    goto L_b15;
                }
            }
            v29 = v17 + ((int64_t)((uint64_t)v14 - (uint64_t)v20) >> 1);
            v17 = v29 < 296 ? v29 : 296;
            v15 = local_120;
            v14 = (void *)v14 + v21;
            v18 = local_128;
            continue;
        }
        *(uint16_u *)(v10 + ((v16 * v14->f0x1_64) >> ((uint8_t)local_128 & 0x3f) << 1)) = v23 + 1;
        v27 = (uint32_t)(uint64_t)&v14->f0x1_64;
        v28 = 0;
    L_b15:
        v30 = (void *)v14 + 4;
        if ((uint64_t)v30 < (uint64_t)v11) {
            for (;;) {
                v31 = v30->f0x0_64;
                v32 = *(uint64_u *)((void *)v30 + v19);
                v33 = (void *)v30 + 8;
                if (v31 != v32) break;
                if ((uint64_t)v33 >= (uint64_t)v11) {
                    v30 = v33;
                    goto L_b21;
                }
                v30 = v33;
            }
            v30 = (void *)v30 + ((v32 == v31 ? v31 : ctz64(v32 ^ v31)) >> 3);
        }
    L_b21:
        v14 = (uint64_t)v30 < (uint64_t)v11 ? v30 : v11;
        v34 = (uint32_t)(uint64_t)v14 - v27;
        v35 = v27 - (uint32_t)(uint64_t)v20;
        if (v27 != (uint32_t)(uint64_t)v20) {
            if (v35 > 8) {
                sub_14112bb20(local_c8, v20, (uint32_t)v35);
                v9 = (void *)local_70;
                v36 = 3;
            } else {
                v37 = v35 - 3;
                *(uint8_t *)v9 = v37;
                v38 = (void *)local_c0;
                v39 = v37 > -1;
                v9 = (void *)(v39 ? (uint64_t)v9 + 1 : (uint64_t)v9);
                local_70 = (uint64_t)v9;
                *(uint64_u *)v38 = v20->f0x0_64;
                local_c0 = (uint64_t)v38 + v35;
                v36 = (uint32_t)(v39 ? 3 : v35);
            }
        } else {
            v36 = 0;
        }
        v40 = v34 - 2;
        if (v40 < 15) {
            v41 = (uint32_t)v40;
        } else {
            v42 = v34 - 17;
            if (v42 > 254) {
                v43 = (void *)local_60;
                *(uint8_t *)v9 = 255;
                *(uint32_u *)v43 = v34 - 272;
                local_60 = (uint64_t)v43 + 4;
                v9 = v9 + 1;
            } else {
                *(uint8_t *)v9 = v42;
                v9 = v9 + 1;
            }
            local_70 = (uint64_t)v9;
            v41 = 15;
        }
        v44 = v36 + (v41 << 2);
        if ((uint32_t)v28 == 0) {
            v45 = v44;
        } else {
            v46 = v28 + 248;
            local_40 = v28;
            v47 = (void *)local_90;
            *(uint8_t *)v47 = (((uint8_t)(v46 == 0 ? v41 : (uint64_t)(31 - clz32(v46))) - 8) << 4) | ((uint8_t)v46 & 0xf);
            local_90 = (uint64_t)v47 + 1;
            v48 = (void *)local_80;
            *(uint32_u *)v48 = v28;
            local_80 = (uint64_t)v48 + 4;
            v45 = v44 + 192;
        }
        v49 = (void *)local_a0;
        v10 = (void *)local_110;
        v16 = local_108;
        v18 = local_128;
        *(uint8_t *)v49 = v45;
        local_a0 = (uint64_t)v49 + 1;
        v15 = local_120;
        if ((uint64_t)v14 >= v15) {
            v20 = v14;
            break;
        }
        v17 = 8;
        v20 = v14;
    }
    sub_14112b9c0(local_c8, v20);
    sub_1411302e0(local_d0, local_d8, 0, local_e0, local_e8, local_f0, local_f8, local_c8, a8, local_100);
    return;
}
