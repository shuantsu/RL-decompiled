/* sub_141479e50 @ 0x141479e50
 * 944 bytes, 64 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147a06d sub_14147a220
 *   0x14147a169 sub_141477a40
 *   0x14147a17a sub_1414770e0
 *   0x14147a188 sub_14147a220
 *   0x14147a19d sub_14135f720
 *   0x14147a1ab sub_14135f700
 * structure: 27 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141479e50(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414782a0_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_141479e50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[52];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479e50_0) == 69, "");

struct s_141479e50_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[4];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint16_t f0x16_16;
            uint32_t f0x18_32;
            uint8_t f0x1c_8;
            uint8_t f0x1d_8;
            uint8_t _pad_0x1e[8];
            uint16_t f0x26_16;
            uint16_t f0x28_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
            uint8_t _pad1_0x18[2];
            uint16_t f0x1a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479e50_32) == 42, "");

struct s_141479e50_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2];
            uint16_t f0x2_16;
            uint16_t f0x4_16;
            uint8_t f0x6_8;
            uint8_t _pad_0x7[5];
            uint16_t f0xc_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[6];
            uint16_t f0x6_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479e50_33) == 14, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141479e50 sub_141479e50 (944 bytes)
// likely: the result (heuristic)
int32_t sub_141479e50(struct s_141479e50_0 *a1, float a2)
{
    uint32_t v1, v2, v6, v7, v8, v18, v21, v23, v34, v35, v36;
    uint64_t v3, v16, v17;
    struct s_141479e50_32 *v4;
    bool v5, v13;
    uint16_t v9, v14, v15, v20, v24, v25, v26, v30, v31;
    int32_t v10, v11, v22;
    uint8_t v12;
    struct s_141479e50_33 *v19;
    float v27, v28, v29;
    struct s_14135f720_0 *v32;
    struct s_14135f700_0 *v33;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint8_t local_78[8];

    v1 = 0;
    for (;;) {
    break_b1:
        if (a1 == NULL) {
            v2 = 1;
        } else if (v1 >= a1->f0x8_64) {
            v2 = 1;
        } else if ((int32_t)v1 > -1) {
            v2 = 0;
        } else {
            v2 = 1;
        }
        if ((uint8_t)v2 != 0) {
            a1->f0x44_8 = a1->f0x44_8 | 1;
            return v2;
        }
        v3 = v1;
        v4 = *(ptr_u *)(a1->f0x0_64 + (v3 << 3));
        v5 = (uint8_t)(v4->f0x0_32 >> 31) == 0;
        if (v5) {
            v6 = (int16_t)v4->f0x28_16;
        } else {
            v6 = (int8_t)v4->f0x1d_8;
        }
        if (v5) {
            v7 = v4->f0x14_32;
        } else {
            v7 = v4->f0x14_16;
        }
        if (v5) {
            v8 = v4->f0x18_32;
        } else {
            v8 = v4->f0x16_16;
        }
        v9 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v6)) * a2);
        if (v5) {
            v4->f0x28_16 = v9;
        } else {
            v4->f0x1d_8 = v9;
        }
        v10 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v8)) * a2);
        v11 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v7)) * a2);
        if (v5) {
            v4->f0x14_32 = v11;
            v4->f0x18_32 = v10;
        } else {
            v4->f0x14_16 = v11;
            v4->f0x16_16 = v10;
        }
        v12 = v4->f0x0_32 >> 31;
        v13 = v12 == 0;
        if (v13) {
            v14 = v4->f0x26_16;
        } else {
            v14 = v4->f0x1a_16;
        }
        v15 = f32_to_i64_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v14)) * a2);
        if (v13) {
            v4->f0x26_16 = v15;
        } else {
            v4->f0x1a_16 = v15;
        }
        v16 = (v12 != 0 ? (uint64_t)30 : 42) + (uint64_t)v4;
        v4->f0xc_32 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v4->f0xc_32)) * a2);
        v4->f0x10_32 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v4->f0x10_32)) * a2);
        if (v13) {
            v17 = v4->f0x4_32;
        } else {
            v17 = v4->f0x1c_8;
        }
        if (v13) {
            v18 = v4->f0x4_32;
        } else {
            v18 = v4->f0x1c_8;
        }
        local_d8 = 0xffffffffffffffff;
        local_d0 = 0;
        local_c8 = 0xffffffffffffffff;
        local_c0 = 0;
        local_b8 = 0;
        local_108 = v16;
        local_b0 = 0;
        local_a8 = 0;
        local_a0 = 0;
        local_e0 = 0;
        local_100 = v16 + ((uint64_t)v18 << 3);
        local_e8 = 0;
        local_98 = 0;
        local_90 = 0;
        *(uint128_u *)local_88 = 0;
        *(uint64_u *)local_78 = 0;
        local_f8 = ((v17 << 3) + 7 + v16) & 0xfffffffffffffff8;
        sub_14147a220(&local_108);
        for (;;) {
            v19 = (struct s_141479e50_33 *)local_108;
            do {
                if (v19 != NULL && (uint64_t)v19 < local_100) {
                    v20 = v19->f0x2_16;
                    if (((v19->f0x6_8 >> 6) & 1) == 0) {
                        v21 = v20;
                    } else {
                        v21 = -(uint32_t)v20;
                    }
                    v22 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v21)) * a2);
                    if (v22 < 0) {
                        v23 = v22 >> 31;
                        v19->f0x6_16 = v19->f0x6_16 | 0x40;
                        v24 = (v22 ^ v23) - v23;
                    } else {
                        v19->f0x6_16 = v19->f0x6_16 & 0xffbf;
                        v24 = v22;
                    }
                    v25 = v19->f0x4_16;
                    v26 = v19->f0x6_16;
                    v19->f0x2_16 = v24;
                    v27 = (float)(int64_t)(uint64_t)((uint32_t)v25 & 0xfff);
                    if (((uint8_t)v26 & 0x10) == 0) {
                        v28 = v27;
                    } else {
                        v28 = v27 * 0.0625f;
                    }
                    v29 = v28 * a2;
                    if (!(256.0f > v29)) {
                        v30 = f32_to_i64_trunc(v29);
                        v31 = v26 & 0xffef;
                    } else {
                        v30 = f32_to_i64_trunc(v29 * 16.0f);
                        if (((uint8_t)v30 & 0xf) == 0) {
                            v30 = f32_to_i64_trunc(v29);
                            v31 = v26 & 0xffef;
                        } else {
                            v31 = v26 | 0x10;
                        }
                    }
                    v19->f0x6_16 = v31;
                    v19->f0x4_16 = ((v30 ^ v25) & 0xfff) ^ v25;
                    v19 = (struct s_141479e50_33 *)local_108;
                    if (v19 != NULL) continue;
                }
                v32 = *(ptr_u *)&local_88[8];
                if (v32 != NULL) {
                    sub_14135f720(v32);
                }
                v33 = *(ptr_u *)local_88;
                if (v33 != NULL) {
                    sub_14135f700(v33);
                }
                if (v3 >= a1->f0x8_64) goto break_b1;
                v1 = v1 + 1;
                goto break_b1;
            } while ((uint64_t)v19 >= local_100);
            v34 = *(uint32_u *)&local_78[4];
            if (v34 != 0) {
                v35 = v34;
            } else {
                v36 = (uint32_t)v19->f0x4_16 >> 12;
                *(uint32_u *)&local_78[4] = v36;
                v35 = v36;
            }
            local_108 = (uint64_t)v19 + 8;
            if ((v19->f0xc_16 & 0xf000) == 0 || v35 == 0) goto continue_b56;
            if ((uint8_t)sub_141477a40(local_f0) == 0) {
                sub_1414770e0(local_f0, *(uint32_u *)&local_78[4]);
                *(uint32_u *)&local_78[4] = 0;
            }
        continue_b56:
            sub_14147a220(&local_108);
        }
    }
}
