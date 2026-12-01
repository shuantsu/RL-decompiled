/* sub_1407a9380 @ 0x1407a9380
 * 1430 bytes, 46 blocks, 311 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a941d sub_1407e6d80
 *   0x1407a948c sub_1407d7c30
 *   0x1407a958f sub_140785470
 *   0x1407a95bb sub_1407d48c0
 *   0x1407a9740 sub_1407d9290
 *   0x1407a97d9 sub_1407cb0e0
 *   0x1407a9821 sub_1402d7bd0
 *   0x1407a9846 sub_140324c10
 *   0x1407a9886 sub_140324820
 *   0x1407a98b7 sub_1407a9920
 *   0x1407a98c5 sub_140324820
 * structure: 24 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422dbfd0 g_1422dbfd0 read 4
 *   0x1422dc008 g_1422dc008 read|arg 4
 *   0x1422dc00c g_1422dc00c read 4
 *   0x1422dc010 g_1422dc010 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_1407a9380(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407a9380_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1407a9380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407a9380_33 * */
    uint64_t f0x3a0_64;
    uint8_t _pad_0x3a8[188];
    uint8_t f0x464_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a9380_0) == 1125, "");

struct s_1407a9380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a9380_32) == 1108, "");

struct s_1407a9380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[592];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a9380_33) == 860, "");

struct s_1407a9380_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407a9380_35 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a9380_34) == 28, "");

struct s_1407a9380_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[596];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a9380_35) == 860, "");

// 0x1407a9380 sub_1407a9380 (1430 bytes)
// likely: that there is no result (heuristic)
void sub_1407a9380(struct s_1407a9380_0 *a1)
{
    struct s_1407a9380_33 *v1, *v2, *v17;
    void *v3, *v7;
    int32_t v4, v15, v19, v38, v39, v42, v43, v44, v45, v47;
    uint64_t v5, v13, v18, v21, v28, v40, v46;
    uint32_t v6, v32, v33, v41;
    float v8, v9, v10, v11, v12, v14, v22, v23, v24, v25, v26, v27, v34, v35, v36, v37;
    struct s_1407a9380_34 *v16;
    struct s_1407a9380_35 *v20;
    uint128_t v29, v30, v31;
    uint8_t local_128[8];
    uint32_t local_120;
    uint8_t local_118[8];
    uint32_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint8_t local_d8[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)a1;
    if (*(int32_u *)(*(uint64_u *)&g_1424fb810 + 1104) > -1) {
        return;
    }
    v1 = (struct s_1407a9380_33 *)a1->f0x398_64;
    if (v1 == NULL || a1->f0x3a0_64 == 0 || a1->f0x464_8 != 1) {
        return;
    }
    sub_1407e6d80(v1);
    local_f8 = 0;
    *(uint64_u *)local_f0 = 0;
    shadow_1 = 0;
    v2 = (struct s_1407a9380_33 *)a1->f0x398_64;
    if ((int32_t)v2->f0x68_32 < 1) {
        v3 = NULL;
    } else {
        v4 = 0;
        v5 = local_108;
        v6 = local_100;
        v3 = NULL;
        do {
            v7 = (void *)((int64_t)v4 * 56 + v2->f0x60_64);
            if (*(int32_u *)(v7 + 40) < 1) goto continue_b42;
            if ((uint32_t)sub_1407d7c30(v7, (uint16_t)v4) == 0) goto continue_b42;
            if (v2->f0x2bc_32 != 0) {
                v8 = *(float_u *)(v7 + 8);
                v9 = *(float_u *)(v7 + 4);
                v10 = *(float_u *)v7;
                v11 = v10 * v2->f0x324_f32 + v9 * v2->f0x334_f32 + v8 * v2->f0x344_f32 + v2->f0x354_f32;
                v12 = v10 * v2->f0x328_f32 + v9 * v2->f0x338_f32 + v8 * v2->f0x348_f32 + v2->f0x358_f32;
                *(float_u *)local_128 = v9 * v2->f0x330_f32 + v10 * v2->f0x320_f32 + v8 * v2->f0x340_f32 + v2->f0x350_f32;
                *(float_u *)&local_128[4] = v11;
                local_120 = as_u32(v12);
            } else {
                *(uint64_u *)local_128 = *(uint64_u *)v7;
                local_120 = *(uint32_u *)(v7 + 8);
            }
            local_e8 = 0;
            *(uint64_u *)local_e0 = 0;
            sub_140785470(local_128, &g_1422dc008, &local_e8, 1, 0, 0, 0);
            if (*(int32_u *)local_e0 < 1) {
                v3 = (void *)local_f8;
            } else {
                v13 = 0;
                v14 = -1.0f;
                v15 = 0;
                do {
                    v16 = *(ptr_u *)(v13 + local_e8);
                    sub_1407d48c0(v16->f0x0_64);
                    v17 = (struct s_1407a9380_33 *)a1->f0x398_64;
                    if (v16->f0x0_64 == (uint64_t)v17) goto continue_b29;
                    if ((int32_t)v16->f0x18_32 < 1) {
                        a1 = (struct s_1407a9380_0 *)shadow_0;
                    } else {
                        v18 = 0;
                        v19 = 0;
                        do {
                            v20 = (struct s_1407a9380_35 *)v16->f0x0_64;
                            v21 = (uint64_t)*(uint16_u *)(v18 + v16->f0x10_64) * 56 + v20->f0x60_64;
                            if (v20->f0x2bc_32 != 0) {
                                v22 = *(float_u *)(v21 + 8);
                                v23 = *(float_u *)(v21 + 4);
                                v24 = *(float_u *)v21;
                                v25 = v23 * v20->f0x330_f32 + v24 * v20->f0x320_f32 + v22 * v20->f0x340_f32 + v20->f0x350_f32;
                                v26 = v24 * v20->f0x324_f32 + v23 * v20->f0x334_f32 + v22 * v20->f0x344_f32 + v20->f0x354_f32;
                                v27 = v24 * v20->f0x328_f32 + v23 * v20->f0x338_f32 + v22 * v20->f0x348_f32 + v20->f0x358_f32;
                                local_110 = as_u32(v27);
                                v28 = ((uint64_t)as_u32(v26) << 32) | as_u32(v25);
                                *(uint64_u *)local_118 = v28;
                                v29 = (uint128_t)as_u32(v27);
                                v30 = (uint128_t)as_u32(v26);
                                v31 = (uint128_t)as_u32(v25);
                                v32 = as_u32(v27);
                            } else {
                                v28 = *(uint64_u *)v21;
                                v33 = *(uint32_u *)(v21 + 8);
                                local_110 = v33;
                                *(uint64_u *)local_118 = v28;
                                v29 = v33;
                                v30 = ((uint128_t)(uint32_t)(v28 >> 32) << 96) | (((uint128_t)(uint32_t)(v28 >> 32) << 64) | (((uint64_t)(uint32_t)(v28 >> 32) << 32) | (uint32_t)(v28 >> 32)));
                                v31 = *(uint32_u *)local_118;
                                v32 = v33;
                            }
                            v34 = as_f32((uint32_t)v29) - as_f32(local_120);
                            v35 = as_f32((uint32_t)v30) - *(float_u *)&local_128[4];
                            v36 = as_f32((uint32_t)v31) - *(float_u *)local_128;
                            if (!(*(float_u *)&g_1422dc008 >= as_f32((uint32_t)(insert128(v31, as_u32(v36), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b26;
                            if (!(*(float_u *)&g_1422dc00c >= as_f32((uint32_t)(insert128(v30, as_u32(v35), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b26;
                            if (!(*(float_u *)&g_1422dc010 >= as_f32((uint32_t)(insert128(v29, as_u32(v34), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b26;
                            if ((uint32_t)sub_1407d9290(local_118, local_128) != 0) goto continue_b26;
                            v37 = v36 * v36 + v35 * v35 + v34 * v34;
                            if (0.0f > v14 || v14 > v37) {
                                v14 = v37;
                                v5 = v28;
                                v6 = v32;
                            }
                        continue_b26:
                            v38 = v19 + 1;
                            v18 = v18 + 2;
                            v19 = v38;
                        } while (v19 < (int32_t)v16->f0x18_32);
                        local_108 = v5;
                        local_100 = v6;
                        a1 = (struct s_1407a9380_0 *)shadow_0;
                        v17 = (struct s_1407a9380_33 *)a1->f0x398_64;
                    }
                continue_b29:
                    v39 = v15 + 1;
                    v13 = v13 + 8;
                    v15 = v39;
                } while (v15 < *(int32_u *)local_e0);
                if (!(v14 > 0.0f)) {
                    v4 = shadow_1;
                    v3 = (void *)local_f8;
                } else {
                    v40 = sub_1407cb0e0(v17, &local_108, 1, -1.0f, 0, 0xbf800000);
                    v41 = shadow_1;
                    if ((uint16_t)v40 != 0xffff) {
                        v4 = v41;
                        v3 = (void *)local_f8;
                    } else {
                        *(uint16_u *)local_d8 = v41;
                        *(uint64_u *)&local_d8[4] = v5;
                        *(uint32_u *)&local_d8[12] = v6;
                        v42 = *(uint32_u *)local_f0;
                        v43 = v42 + 1;
                        *(uint32_u *)local_f0 = v43;
                        v44 = *(uint32_u *)&local_f0[4];
                        if (v43 <= v44) {
                            v3 = (void *)local_f8;
                        } else {
                            v45 = (uint32_t)sub_1402d7bd0((uint32_t)v43, (uint32_t)v44, 16);
                            *(uint32_u *)&local_f0[4] = v45;
                            v3 = (void *)local_f8;
                            if (v3 != NULL || v45 >= 1) {
                                v3 = (void *)sub_140324c10(v3, (uint32_t)(v45 << 4), 8) /* likely */;
                                local_f8 = (uint64_t)v3;
                            }
                        }
                        *(uint128_u *)(v3 + ((int64_t)v42 << 4)) = *(uint128_u *)local_d8;
                        v4 = v41;
                    }
                }
            }
            *(uint64_u *)local_e0 = 0;
            v46 = local_e8;
            if (v46 != 0) {
                sub_140324820(v46) /* likely */;
                local_e8 = 0;
            }
        continue_b42:
            v47 = v4 + 1;
            shadow_1 = v47;
            v2 = (struct s_1407a9380_33 *)a1->f0x398_64;
            v4 = v47;
        } while (v4 < (int32_t)v2->f0x68_32);
    }
    sub_1407a9920(v2, &local_f8, *(uint32_u *)&g_1422dbfd0);
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
