/* sub_1407e21a0 @ 0x1407e21a0
 * 1437 bytes, 43 blocks, 335 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e2215 sub_1407ceaa0
 *   0x1407e221a sub_14080a340
 *   0x1407e22e2 sub_1407862a0
 *   0x1407e2330 sub_14080a340
 *   0x1407e23ad sub_1407d1620
 *   0x1407e24fe sub_1402d7bd0
 *   0x1407e2520 sub_140324c10
 *   0x1407e258c sub_1402d7bd0
 *   0x1407e25b5 sub_140324c10
 *   0x1407e25f0 sub_140f7e930
 *   0x1407e262f sub_140324820
 *   0x1407e2683 sub_140324820
 *   0x1407e26b2 sub_140f7e500
 *   0x1407e26c6 sub_14038f780
 *   0x1407e26dd sub_140324820
 *   0x1407e26f4 sub_140324820
 * structure: 21 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_1407e21a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407ceaa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407e21a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e21a0_32) == 1108, "");

struct s_1407e21a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    union { uint32_t f0x55c_32; float f0x55c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e21a0_33) == 1376, "");

struct s_1407e21a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e21a0_34) == 8, "");

struct s_1407e21a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407d1620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e21a0_35) == 928, "");

struct s_1407e21a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e21a0_36) == 1372, "");

struct s_1407d1620_0; /* likely: accessed elsewhere (types.h) */

struct s_1407e21a0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407e21a0_38 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e21a0_37) == 28, "");

struct s_140f7e930_0; /* likely: accessed elsewhere (types.h) */

struct s_1407e21a0_38 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407e21a0_38) == 860, "");

// 0x1407e21a0 sub_1407e21a0 (1437 bytes)
// likely: that there is no result (heuristic)
void sub_1407e21a0(struct s_1407ceaa0_0 *a1)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v19, v34, v35, v36, v37, v38;
    int32_t v11, v16, v17, v31, v40, v43, v44, v45, v51, v53;
    uint32_t v12, v15, v23, v26, v28, v29;
    struct s_1407e21a0_34 *v13;
    uint64_t v14, v21, v25, v27, v30, v33, v39, v41, v46, v52, v54, v55;
    struct s_1407e21a0_35 *v18;
    struct s_1407d1620_0 *v20;
    struct s_1407e21a0_37 *v22;
    struct s_140f7e930_0 *v24;
    struct s_1407e21a0_38 *v32;
    void *v42, *v47, *v48, *v49, *v50;
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint8_t local_140[8];
    uint64_t local_138;
    uint8_t local_130[8];
    uint8_t local_128[8];
    uint32_t local_120;
    uint8_t local_118[8];
    uint32_t local_110;
    uint8_t local_108[8];
    uint8_t local_100[8];
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    if (*(int32_u *)(*(uint64_u *)&g_1424fb810 + 1104) > -1) {
        return;
    }
    sub_1407ceaa0(a1, local_108, 1);
    v1 = *(float_u *)(sub_14080a340() + 1372);
    local_138 = 0;
    *(uint64_u *)local_130 = 0;
    local_158 = 0;
    *(uint64_u *)local_150 = 0;
    v2 = *(float_u *)&local_100[4];
    v3 = (v2 - *(float_u *)local_108) * 0.5f;
    *(float_u *)local_118 = v3;
    v4 = as_f32(local_f8);
    v5 = (v4 - *(float_u *)&local_108[4]) * 0.5f;
    *(float_u *)&local_118[4] = v5;
    v6 = as_f32(local_f4);
    v7 = (v6 - *(float_u *)local_100) * 0.5f;
    local_110 = as_u32(v7);
    v8 = (v2 + *(float_u *)local_108) * 0.5f;
    *(float_u *)local_128 = v8;
    v9 = (v4 + *(float_u *)&local_108[4]) * 0.5f;
    *(float_u *)&local_128[4] = v9;
    v10 = (v6 + *(float_u *)local_100) * 0.5f;
    local_120 = as_u32(v10);
    sub_1407862a0(local_128, local_118, &local_138, 0) /* likely */;
    shadow_3 = 0;
    v11 = *(uint32_u *)local_130;
    if (v11 < 1) {
        v12 = 0;
        v13 = NULL;
    } else {
        *(uint64_u *)local_118 = 0;
        v14 = 0;
        v15 = 0;
        v16 = 0;
        v17 = v11;
        v12 = 0;
        v13 = NULL;
        do {
            v18 = *(ptr_u *)(v14 + local_138);
            if ((void *)v18 == a1) goto continue_b34;
            local_148 = 0;
            *(uint64_u *)local_140 = 0;
            v19 = *(float_u *)(sub_14080a340() + 1368);
            local_e8 = as_u32(v3 + v19);
            local_e4 = as_u32(v5 + v19);
            local_e0 = as_u32(v7 + v19);
            local_dc = as_u32(v8);
            local_d8 = as_u32(v9);
            local_d4 = as_u32(v10);
            v20 = (struct s_1407d1620_0 *)v18->f0x398_64;
            if (v20 != NULL) {
                sub_1407d1620(v20, &local_dc, &local_e8, &local_148, 1, 1, 0, 0, 0);
            }
            shadow_2 = 0;
            if (*(int32_u *)local_140 >= 1) {
                *(uint64_u *)local_128 = 0;
                v21 = 0;
                do {
                    v22 = *(ptr_u *)(v21 + local_148);
                    *(uint64_u *)local_108 = 0;
                    *(uint32_u *)local_100 = 0;
                    *(uint32_u *)&local_100[4] = 0;
                    if ((int32_t)v22->f0x18_32 < 1) {
                        v23 = 0;
                        v24 = NULL;
                    } else {
                        v25 = 0;
                        v26 = 0;
                        v27 = 0;
                        v28 = 0;
                        v29 = 0;
                        v24 = NULL;
                        v30 = 0;
                        v31 = 0;
                        do {
                            v32 = (struct s_1407e21a0_38 *)v22->f0x0_64;
                            v33 = (uint64_t)*(uint16_u *)(v25 + v22->f0x10_64) * 56 + v32->f0x60_64;
                            if (v32->f0x2bc_32 != 0) {
                                v34 = *(float_u *)(v33 + 8);
                                v35 = *(float_u *)(v33 + 4);
                                v36 = *(float_u *)v33;
                                v37 = v35 * v32->f0x330_f32 + v36 * v32->f0x320_f32 + v34 * v32->f0x340_f32 + v32->f0x350_f32;
                                v38 = v36 * v32->f0x324_f32 + v35 * v32->f0x334_f32 + v34 * v32->f0x344_f32 + v32->f0x354_f32;
                                shadow_1 = as_u32(v36 * v32->f0x328_f32 + v35 * v32->f0x338_f32 + v34 * v32->f0x348_f32 + v32->f0x358_f32);
                                v28 = v26;
                                v30 = v27;
                                v39 = ((uint64_t)as_u32(v38) << 32) | as_u32(v37);
                            } else {
                                v39 = *(uint64_u *)v33;
                                shadow_1 = *(uint32_u *)(v33 + 8);
                            }
                            v40 = v28 + 1;
                            *(uint32_u *)local_100 = v40;
                            if (v40 <= (int32_t)v29) goto continue_b17;
                            v41 = sub_1402d7bd0((uint32_t)v40, v29, 12);
                            v29 = v41;
                            *(uint32_u *)&local_100[4] = v41;
                            if (v24 != NULL || (int32_t)v41 >= 1) {
                                v24 = (struct s_140f7e930_0 *)sub_140324c10(v24, (uint32_t)(v41 * 3) << 2, 8) /* likely */;
                                *(ptr_u *)local_108 = v24;
                            }
                        continue_b17:
                            v42 = (void *)v24 + v30 * 12;
                            *(uint64_u *)v42 = v39;
                            *(uint32_u *)(v42 + 8) = shadow_1;
                            v43 = v31 + 1;
                            v27 = v30 + 1;
                            v25 = v25 + 2;
                            v26 = v40;
                            v28 = v40;
                            v30 = v27;
                            v31 = v43;
                        } while (v31 < (int32_t)v22->f0x18_32);
                        v23 = v40;
                        v15 = *(uint32_u *)&local_150[4];
                    }
                    if ((int32_t)v23 < 1) {
                        v12 = *(uint32_u *)local_150;
                        v13 = (struct s_1407e21a0_34 *)local_158;
                    } else {
                        v44 = *(uint32_u *)local_150;
                        v45 = v44 + 1;
                        *(uint32_u *)local_150 = v45;
                        if (v45 <= (int32_t)v15) {
                            v13 = (struct s_1407e21a0_34 *)local_158;
                        } else {
                            v46 = sub_1402d7bd0((uint32_t)v45, v15, 24);
                            v15 = v46;
                            *(uint32_u *)&local_150[4] = v46;
                            v13 = (struct s_1407e21a0_34 *)local_158;
                            if (v13 != NULL || (int32_t)v46 >= 1) {
                                v13 = (struct s_1407e21a0_34 *)sub_140324c10(v13, (uint32_t)(v46 * 3) << 3, 8) /* likely */;
                                local_158 = (uint64_t)v13;
                            }
                        }
                        v47 = (void *)v13 + (int64_t)v44 * 24;
                        *(uint128_u *)v47 = 0;
                        *(uint64_u *)(v47 + 16) = 0;
                        v48 = (void *)v13 + (int64_t)v45 * 24;
                        sub_140f7e930(v24, v23, v48 - 24);
                        v49 = v48 - 12;
                        *(float_u *)v49 = *(float_u *)v49 - v1;
                        v50 = v48 - 8;
                        *(float_u *)v50 = v1 + *(float_u *)v50;
                        v12 = v45;
                    }
                    *(uint64_u *)local_100 = 0;
                    if (v24 != NULL) {
                        sub_140324820(v24) /* likely */;
                        *(uint64_u *)local_108 = 0;
                    }
                    v51 = shadow_2 + 1;
                    shadow_2 = v51;
                    v21 = *(uint64_u *)local_128 + 8;
                    *(uint64_u *)local_128 = v21;
                } while (v51 < *(int32_u *)local_140);
                v16 = shadow_3;
                v14 = *(uint64_u *)local_118;
                a1 = (struct s_1407ceaa0_0 *)shadow_0;
            }
            *(uint64_u *)local_140 = 0;
            v52 = local_148;
            if (v52 != 0) {
                sub_140324820(v52) /* likely */;
                local_148 = 0;
            }
            v17 = *(uint32_u *)local_130;
        continue_b34:
            v53 = v16 + 1;
            shadow_3 = v53;
            v14 = v14 + 8;
            *(uint64_u *)local_118 = v14;
            v16 = v53;
        } while (v16 < v17);
    }
    sub_140f7e500(v13, v12);
    if ((int32_t)v12 >= 1) {
        v54 = (int32_t)v12;
        do {
            sub_14038f780();
            v54 = v54 - 1;
        } while (v54 != 0);
    }
    if (v13 != NULL) {
        sub_140324820(v13) /* likely */;
    }
    *(uint64_u *)local_130 = 0;
    v55 = local_138;
    if (v55 != 0) {
        sub_140324820(v55) /* likely */;
    }
    return;
}
