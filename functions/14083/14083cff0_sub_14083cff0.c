/* sub_14083cff0 @ 0x14083cff0
 * 1479 bytes, 82 blocks, 343 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083d06e (indirect)
 *   0x14083d0e4 (indirect)
 *   0x14083d1c8 (indirect)
 *   0x14083d1f0 (indirect)
 *   0x14083d23a sub_140324c10
 *   0x14083d25b memcpy (import)
 *   0x14083d26a sub_1403c4d50
 *   0x14083d2a7 sub_140324c10
 *   0x14083d2c9 memcpy (import)
 *   0x14083d2f6 sub_140324c10
 *   0x14083d318 memcpy (import)
 *   0x14083d328 sub_1403c4d50
 *   0x14083d369 sub_140324c10
 *   0x14083d38a memcpy (import)
 *   0x14083d399 sub_1403c4d50
 *   0x14083d3ca sub_1403963c0
 *   0x14083d3df sub_140324820
 *   0x14083d3f6 sub_140324820
 *   0x14083d40d sub_140324820
 * tail calls:
 *   (through a pointer)
 * structure: 38 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141ca9bf0 u"WARNING!!! - negative weight %d from %s to %s (%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_14083cff0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140809d30_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_14083cff0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[556];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[68];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[52];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[12];
    uint64_t f0x300_64; /* struct s_14083cff0_2 * */
    uint64_t f0x308_64; /* struct s_14083cff0_2 * */
    uint64_t f0x310_64; /* struct s_14083cff0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083cff0_2) == 792, "");

struct s_14083cff0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[704];
    uint8_t f0x2c8_8;
    uint8_t _pad_0x2c9[3];
    uint32_t f0x2cc_32;
    uint8_t _pad_0x2d0[8];
    union { uint32_t f0x2d8_32; float f0x2d8_f32; };
    union { uint32_t f0x2dc_32; float f0x2dc_f32; };
    uint8_t _pad_0x2e0[168];
    union { uint32_t f0x388_32; float f0x388_f32; };
    union { uint32_t f0x38c_32; float f0x38c_f32; };
    uint8_t _pad_0x390[176];
    uint64_t f0x440_64; /* struct s_14083cff0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083cff0_0) == 1096, "");

struct s_14083cff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083cff0_32) == 608, "");

struct s_14083cff0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint64_t f0x80_64; /* struct s_14083cff0_2 * */
    uint8_t _pad_0x88[16];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[4];
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083cff0_33) == 173, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14083cff0 sub_14083cff0 (1479 bytes)
// likely: the result (heuristic)
uint64_t sub_14083cff0(struct s_14083cff0_0 *a1, uint64_t a2, struct s_14083cff0_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    struct s_14083cff0_32 *v1;
    int32_t v2, v3, v4, v8, v9, v16, v25, v29, v31, v35, v39, v45;
    uint32_t v5, v6, v7, v14, v19, v20, v21, v23, v27, v33;
    struct s_14083cff0_2 *v10, *v18, *v22, *v40, *v41, *v42, *v43, *v44;
    uint128_t v11;
    float v12;
    uint64_t v13, v15, v24, v26, v28, v30, v32, v34, v36, v37, v38;
    struct s_14083cff0_33 *v17;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint32_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[8];
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    local_80 = 0;
    v1 = (struct s_14083cff0_32 *)a1->f0x440_64;
    v2 = f32_to_i32_trunc(v1->f0x25c_f32);
    local_b8 = v2;
    local_90 = f32_to_i32_trunc(v1->f0x258_f32);
    local_74 = f32_to_i32_trunc(a1->f0x38c_f32 * a1->f0x388_f32);
    local_78 = (uint32_t)VCALL(a1, 233)(a1) /* likely */;
    if ((a1->f0x2c8_8 & 0x40) == 0) {
        v3 = v2;
    } else {
        local_90 = f32_to_i32_trunc(a1->f0x2d8_f32);
        v4 = f32_to_i32_trunc(a1->f0x2dc_f32);
        local_b8 = v4;
        v3 = v4;
    }
    v5 = a6;
    v6 = v5 - 1;
    local_88 = v6;
    if (shadow_2 == 0) {
        return VCALL(a1, 232)(a1, 0, shadow_2, a5) /* likely */;
    }
    v7 = v6;
    v8 = v5;
    v9 = 0;
    v10 = a3;
    for (; v7 > 0x98967e || (int32_t)a3->f0x2f0_32 <= v8; v7 = local_88, v8 = a6, v3 = local_b8) {
        a3->f0x268_32 = a3->f0x268_32 | 0x100000;
        v11 = ((fn_t)shadow_1)(a3, a1, *(uint32_u *)a4) /* likely */;
        v12 = *(float_u *)a4;
        if (!(as_f32((uint32_t)v11) > v12)) {
            v11 = (uint128_t)as_u32(v12);
        } else {
            *(uint32_u *)a4 = v11;
            local_80 = (uint64_t)a3;
        }
        if (as_f32((uint32_t)v11) >= 1.0f) {
            v13 = local_80;
            return VCALL(a1, 232)(a1, v13, shadow_2, a5) /* likely */;
        }
        v14 = v9 + 1;
        local_70 = v14;
        if (v9 > (int32_t)a7 && as_f32((uint32_t)v11) > 0.0f) {
            v13 = local_80;
            return VCALL(a1, 232)(a1, v13, shadow_2, a5) /* likely */;
        }
        local_8c = 0;
        if ((int32_t)a3->f0x2b8_32 < 1) {
            v9 = v14;
        } else {
            v15 = 0;
            v16 = 0;
            do {
                v17 = *(ptr_u *)(v15 + a3->f0x2b0_64);
                if (v17 == NULL || (v17->f0xac_8 & 0x10) != 0) goto continue_b74;
                v18 = (struct s_14083cff0_2 *)v17->f0x80_64;
                if (v18 == NULL || (v18->f0x268_32 & 0x100000) != 0 || (int32_t)v17->f0x98_32 < v3 || (int32_t)v17->f0x9c_32 < (int32_t)local_90 || (v19 = v17->f0xa0_32, (v19 & local_78) != v19) || (int32_t)v17->f0xa4_32 > (int32_t)local_74) goto continue_b74;
                v20 = (uint32_t)VCALL(v17, 78)(v17, a1) /* likely */;
                if ((a1->f0x2cc_32 & 0x200) == 0) {
                    v21 = v20;
                } else {
                    v21 = v20 + (uint32_t)VCALL(a1, 236)(a1, v17, v20) /* likely */;
                }
                if ((int32_t)v21 > 9999999) goto continue_b74;
                v22 = (struct s_14083cff0_2 *)v17->f0x80_64;
                if ((int32_t)v21 <= 0) {
                    if (v17->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v17 + 72, &local_a0);
                        v23 = *(uint32_u *)local_98;
                    } else {
                        local_a0 = 0;
                        *(uint32_u *)local_98 = 16;
                        *(uint32_u *)&local_98[4] = 16;
                        v24 = sub_140324c10(0, 32, 8) /* likely */;
                        local_a0 = v24;
                        v25 = *(uint32_u *)local_98;
                        if (v25 == 0) {
                            v23 = v25;
                        } else {
                            memcpy(v24, u"<uninitialized>", (int64_t)v25 << 1) /* likely */;
                            v23 = *(uint32_u *)local_98;
                        }
                    }
                    v26 = v23 != 0 ? local_a0 : (uint64_t)&g_141a682c0;
                    if (v22 != NULL) {
                        if (v22->f0x38_32 != -1) {
                            sub_1403c4d50((void *)v22 + 72, &local_c8);
                            v27 = *(uint32_u *)local_c0;
                        } else {
                            local_c8 = 0;
                            *(uint32_u *)local_c0 = 16;
                            *(uint32_u *)&local_c0[4] = 16;
                            v28 = sub_140324c10(0, 32, 8) /* likely */;
                            local_c8 = v28;
                            v29 = *(uint32_u *)local_c0;
                            if (v29 == 0) {
                                v27 = v29;
                            } else {
                                memcpy(v28, u"<uninitialized>", (int64_t)v29 << 1) /* likely */;
                                v27 = *(uint32_u *)local_c0;
                            }
                        }
                    } else {
                        local_c8 = 0;
                        *(uint32_u *)local_c0 = 5;
                        *(uint32_u *)&local_c0[4] = 5;
                        v30 = sub_140324c10(0, 10, 8) /* likely */;
                        local_c8 = v30;
                        v31 = *(uint32_u *)local_c0;
                        if (v31 == 0) {
                            v27 = v31;
                        } else {
                            memcpy(v30, u"None", (int64_t)v31 << 1) /* likely */;
                            v27 = *(uint32_u *)local_c0;
                        }
                    }
                    v32 = v27 != 0 ? local_c8 : (uint64_t)&g_141a682c0;
                    if (a3->f0x38_32 != -1) {
                        sub_1403c4d50((void *)a3 + 72, &local_b0);
                        v33 = *(uint32_u *)local_a8;
                    } else {
                        local_b0 = 0;
                        *(uint32_u *)local_a8 = 16;
                        *(uint32_u *)&local_a8[4] = 16;
                        v34 = sub_140324c10(0, 32, 8) /* likely */;
                        local_b0 = v34;
                        v35 = *(uint32_u *)local_a8;
                        if (v35 == 0) {
                            v33 = v35;
                        } else {
                            memcpy(v34, u"<uninitialized>", (int64_t)v35 << 1) /* likely */;
                            v33 = *(uint32_u *)local_a8;
                        }
                    }
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"WARNING!!! - negative weight %d from %s to %s (%s)", v21, v33 != 0 ? local_b0 : (uint64_t)&g_141a682c0, v32, v26) /* likely */;
                    *(uint64_u *)local_a8 = 0;
                    v36 = local_b0;
                    if (v36 != 0) {
                        sub_140324820(v36) /* likely */;
                        local_b0 = 0;
                    }
                    *(uint64_u *)local_c0 = 0;
                    v37 = local_c8;
                    if (v37 != 0) {
                        sub_140324820(v37) /* likely */;
                        local_c8 = 0;
                    }
                    *(uint64_u *)local_98 = 0;
                    v38 = local_a0;
                    if (v38 != 0) {
                        sub_140324820(v38) /* likely */;
                        local_a0 = 0;
                    }
                    v21 = 1;
                    v16 = local_8c;
                }
                v39 = a3->f0x2f0_32 + v21;
                if ((int32_t)v22->f0x2f0_32 > v39) {
                    v22->f0x310_64 = (uint64_t)a3;
                    v40 = (struct s_14083cff0_2 *)v22->f0x308_64;
                    if (v40 != NULL) {
                        v40->f0x300_64 = v22->f0x300_64;
                        v41 = (struct s_14083cff0_2 *)v22->f0x300_64;
                        if (v41 != NULL) {
                            v41->f0x308_64 = v22->f0x308_64;
                        }
                        if (v10 == v22 || (int32_t)v10->f0x2f0_32 > (int32_t)v22->f0x2f0_32) {
                            v10 = (struct s_14083cff0_2 *)v22->f0x308_64;
                        }
                        v22->f0x308_64 = 0;
                        v22->f0x300_64 = 0;
                    }
                    v22->f0x2f0_32 = v39;
                    if ((int32_t)v10->f0x2f0_32 > v39) {
                        if (v10->f0x308_64 != 0) {
                            while ((int32_t)v10->f0x2f0_32 > v39) {
                                v10 = (struct s_14083cff0_2 *)v10->f0x308_64;
                                if (v10->f0x308_64 == 0) break;
                            }
                        }
                    } else {
                        v42 = (struct s_14083cff0_2 *)v10->f0x300_64;
                        if (v42 != NULL) {
                            while ((int32_t)v42->f0x2f0_32 < v39) {
                                v43 = (struct s_14083cff0_2 *)v42->f0x300_64;
                                if (v43 == NULL) {
                                    v10 = v42;
                                    break;
                                }
                                v10 = v42;
                                v42 = v43;
                            }
                        }
                    }
                    v44 = (struct s_14083cff0_2 *)v10->f0x300_64;
                    if (v44 != v22) {
                        if (v44 != NULL) {
                            v44->f0x308_64 = (uint64_t)v22;
                        }
                        v22->f0x300_64 = v10->f0x300_64;
                        v10->f0x300_64 = (uint64_t)v22;
                        v22->f0x308_64 = (uint64_t)v10;
                    }
                    v10 = v22;
                }
                a1 = (struct s_14083cff0_0 *)shadow_0;
            continue_b74:
                v45 = v16 + 1;
                local_8c = v45;
                v15 = v15 + 8;
                v3 = local_b8;
                v16 = v45;
            } while (v16 < (int32_t)a3->f0x2b8_32);
            a4 = (void *)shadow_3;
            v9 = local_70;
        }
        a3 = (struct s_14083cff0_2 *)a3->f0x300_64;
        if (a3 == NULL) break;
    }
    v13 = local_80;
    return VCALL(a1, 232)(a1, v13, shadow_2, a5) /* likely */;
}
