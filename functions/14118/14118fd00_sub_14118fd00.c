/* sub_14118fd00 @ 0x14118fd00
 * 1135 bytes, 46 blocks, 285 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14118fe08 sub_141197280
 *   0x14118fe32 sub_141196fa0
 *   0x1411900e0 sub_141196a00
 *   0x14119014a __security_check_cookie
 * structure: 20 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14118fd00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14118fd00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14118fd00_0) == 32, "");

struct s_14118fd00_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t f0x7_8;
            uint8_t _pad_0x8[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint64_t f0x1_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14118fd00_32) == 9, "");

// 0x14118fd00 sub_14118fd00 (1135 bytes)
// likely: the result (heuristic)
int32_t sub_14118fd00(struct s_14118fd00_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3, v6, v15, v16, v18, v20, v21, v22, v23, v25, v26, v27, v29, v37, v48, v50, v51,
        v52;
    uint32_t v4, v5, v8, v9, v10, v28, v31, v36, v53, v54, v56;
    int32_t v7, v11, v12, v13;
    int64_t v14, v19, v24, v49;
    struct s_14118fd00_32 *v17;
    uint128_t v30, v32, v33, v34, v35, v38, v39, v40, v41, v42, v43, v44, v45, v46;
    uint16_t v47;
    void *v55;
    uint8_t local_528[48];
    uint64_t local_4f8;
    uint64_t local_4f0;
    uint64_t local_4e8;
    uint32_t local_4e0;
    uint8_t local_4d8[528];
    uint8_t local_2c8[544];

    v1 = a1->f0x10_64;
    v2 = a1->f0x18_64 + 10;
    v3 = a1->f0x0_64;
    v4 = v1 << 2 >> 56;
    v5 = v4 + 1;
    if (v5 < 2) {
        return 0xffffffff;
    }
    if (v4 == 255) {
        v6 = 0;
    } else {
        v7 = 256 - v4;
        v8 = ((int32_t)v5 < v7 ? v5 : (uint32_t)v7) << 1;
        v9 = clz32(v8 - 1);
        v10 = 32 - v9;
        v11 = ((uint32_t)1 << ((uint8_t)v10 & 0x1f)) - v8;
        v12 = v1 << 10 >> ((uint8_t)(64 - v10) & 0x3f);
        v13 = v12 >> 1;
        if (v13 >= v11) {
            v2 = v2 + v10;
            v6 = (uint32_t)(v12 - v11);
        } else {
            v2 = v2 + (31 - v9);
            v6 = (uint32_t)v13;
        }
    }
    local_4e0 = -(uint32_t)(63 - v2) & 7;
    local_4e8 = a1->f0x8_64;
    local_4f0 = v3 - ((70 - v2) >> 3);
    v14 = (uint32_t)(v6 + v5);
    if (sub_141197280(local_4d8, v14, &local_4f0) != (uint64_t)v14) {
        return 0xffffffff;
    }
    v15 = (uint64_t)local_528 + v14;
    *(uint64_u *)(v15 + 80) = 0;
    *(uint64_u *)(v15 + 88) = 0;
    if (sub_141196fa0(local_4d8, v5, v1 >> 62, &local_4f0) != v5) {
        return 0xffffffff;
    }
    v16 = local_4e8;
    v17 = (struct s_14118fd00_32 *)local_4f0;
    if ((int64_t)(v16 - (uint64_t)v17) < 1) {
        v18 = 0;
    } else {
        v18 = v17->f0x0_8;
    }
    v19 = v16 - (uint64_t)&v17->f0x1_8;
    if (v19 < 8) {
        if (v19 < 1) {
            v20 = 0;
        } else {
            v20 = v17->f0x1_8;
        }
        if (v19 - 1 < 1) {
            v21 = 0;
        } else {
            v21 = v17->f0x2_8;
        }
        if (v19 - 2 < 1) {
            v22 = 0;
        } else {
            v22 = v17->f0x3_8;
        }
        if (v19 - 3 < 1) {
            v23 = 0;
        } else {
            v23 = v17->f0x4_8;
        }
        v24 = v16 - (uint64_t)&v17->f0x5_8;
        if (v24 < 1) {
            local_4f8 = 0;
        } else {
            local_4f8 = v17->f0x5_8;
        }
        if (v24 - 1 < 1) {
            v25 = 0;
        } else {
            v25 = v17->f0x6_8;
        }
        if (v24 - 2 < 1) {
            v26 = 0;
        } else {
            v26 = v17->f0x7_8;
        }
        v27 = ((((((((((((v20 << 8) | v21) << 8) | v22) << 8) | v23) << 8) | local_4f8) << 8) | v25) << 8) | v26) << 8;
    } else {
        v27 = bswap64(v17->f0x1_64);
    }
    v28 = local_4e0;
    a1->f0x18_64 = (uint64_t)v28 + 7;
    v29 = (uint64_t)local_4d8 + v5;
    a1->f0x10_64 = ((v27 >> 8) | (v18 << 56)) << ((uint8_t)v28 & 0x3f);
    a1->f0x0_64 = (uint64_t)&v17->f0x7_8;
    a1->f0x8_64 = v16;
    v30 = *(uint128_u *)v29;
    *(uint128_u *)v29 = 0;
    v31 = 0;
    v32 = u128(0x1e1e1e1e1e1e1e1e, 0x1e1e1e1e1e1e1e1e);
    v33 = u128(0xa0a0a0a0a0a0a0a, 0xa0a0a0a0a0a0a0a);
    do {
        v34 = v_shuffle8x16(v32, v32, 8, 24, 9, 25, 10, 26, 11, 27, 12, 28, 13, 29, 14, 30, 15, 31);
        v35 = v_shuffle8x16(v34, v34, 8, 24, 9, 25, 10, 26, 11, 27, 12, 28, 13, 29, 14, 30, 15, 31);
        v36 = v31 + 16;
        v37 = (uint64_t)local_528 + v31 + 80;
        v38 = *(uint128_u *)v37;
        v39 = v_sub8x16(0, v38 & u128(0x101010101010101, 0x101010101010101)) ^ (v_lshr16x8(v38, 1) & u128(0x7f7f7f7f7f7f7f7f, 0x7f7f7f7f7f7f7f7f));
        v40 = v_add8x16(v_shuffle8x16(v39, v39, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14), v39);
        v41 = v_add8x16(v_shuffle8x16(v40, v40, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13), v40);
        v42 = v_add8x16(v_shuffle8x16(v41, v41, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11), v41);
        v43 = v_add8x16(v_shuffle8x16(v42, v42, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7), v42);
        v44 = v_shuffle32x4(v35, v35, 3, 3, 3, 3);
        v45 = v_add8x16(v_lshr16x8(v_add8x16(v_shuffle8x16(v43, v43, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14), v44), 2) & u128(0x3f3f3f3f3f3f3f3f, 0x3f3f3f3f3f3f3f3f), v39);
        v33 = v_umax8x16(v33, v45);
        *(uint128_u *)v37 = v_add8x16(v45, u128(0x101010101010101, 0x101010101010101));
        v31 = v36;
        v32 = v_add8x16(v43, v44);
    } while (v31 < v5);
    v46 = v_eq8x16(v33, u128(0xa0a0a0a0a0a0a0a, 0xa0a0a0a0a0a0a0a));
    v47 = ((uint16_t)((v46 >> 103) & 1) << 12) | (((uint16_t)((v46 >> 95) & 1) << 11) | (((uint16_t)((v46 >> 87) & 1) << 10) | (((uint16_t)((v46 >> 79) & 1) << 9) | (((uint16_t)((v46 >> 71) & 1) << 8) | (((uint8_t)((v46 >> 63) & 1) << 7) | (((uint8_t)((v46 >> 55) & 1) << 6) | (((uint8_t)((v46 >> 47) & 1) << 5) | (((uint8_t)((v46 >> 39) & 1) << 4) | (((uint8_t)((v46 >> 31) & 1) << 3) | (((uint8_t)((v46 >> 23) & 1) << 2) | (((uint8_t)((v46 >> 15) & 1) << 1) | ((v46 >> 7) & 1))))))))))));
    if ((((uint16_t)((int128_t)v46 < 0) << 15) | (((uint16_t)((v46 >> 119) & 1) << 14) | (((uint16_t)((v46 >> 111) & 1) << 13) | v47))) != 0xffff) {
        return 0xffffffff;
    }
    *(uint128_u *)v29 = v30;
    v48 = sub_141196a00(local_2c8, v5, (uint32_t)v6, v29, a1);
    if ((int32_t)v48 < 0) {
        return 0xffffffff;
    }
    if (!(((uint32_t)v48 == 0) | ((v48 >> 31) & 1))) {
        v49 = 0;
        v50 = (uint64_t)local_4d8;
        do {
            v51 = (uint64_t)local_528 + (v49 << 2);
            v52 = v50;
            v53 = *(uint16_u *)(v51 + 608);
            v54 = *(uint16_u *)(v51 + 610);
            do {
                v50 = v52 + 1;
                v55 = a3 + ((uint64_t)*(uint8_t *)v52 << 2);
                v56 = *(uint32_u *)v55;
                *(uint8_t *)(a2 + v56) = v53;
                *(uint32_u *)v55 = v56 + 1;
                v52 = v50;
                v53 = v53 + 1;
                v54 = v54 - 1;
            } while (v54 != 0);
            v49 = v49 + 1;
        } while (v49 < (int32_t)v48);
    }
    return v5;
}
