/* sub_14045b6f0 @ 0x14045b6f0
 * 1358 bytes, 65 blocks, 320 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14045b736 sub_140a9d2e0
 *   0x14045b748 sub_140a8fdf0
 *   0x14045b756 sub_1405778a0
 *   0x14045b79a (indirect)
 *   0x14045b86d sub_1405778a0
 *   0x14045b8b1 (indirect)
 *   0x14045b8c1 sub_140a90500
 *   0x14045b978 sub_1405778a0
 *   0x14045b9c1 (indirect)
 *   0x14045b9fd sub_1405778a0
 *   0x14045ba4c (indirect)
 *   0x14045ba60 sub_14041a810
 *   0x14045bace sub_14041a910
 *   0x14045bb14 sub_14041a990
 *   0x14045bb1b sub_14041a910
 *   0x14045bb85 (indirect)
 *   0x14045bb99 sub_1405778a0
 *   0x14045bbf3 (indirect)
 *   0x14045bc0c (indirect)
 * structure: 31 ifs, 0 switches, 0 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422c3f40 g_1422c3f40 read 4
 *   0x1422c3f44 g_1422c3f44 read 4
 *   0x1422c3f48 g_1422c3f48 read 4
 *   0x1422c3f4c g_1422c3f4c read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f69b4 g_1424f69b4 read 4
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: void sub_14045b6f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14045b6f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14045b6f0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14045b6f0_32 * */
            uint8_t _pad_0x8[1272];
            uint32_t f0x500_32;
            uint8_t f0x504_8;
            uint8_t _pad_0x505[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1284];
            uint32_t f0x504_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045b6f0_3) == 1288, "");

struct s_140a8fdf0_2; /* likely: accessed elsewhere (types.h) */

struct class_141ba3ad8; /* likely: a class, its layout is in types.h; fields used here: f0x20_8, f0x60_64 */

struct s_14045b6f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint16_t f0x6c_16;
    uint16_t f0x6e_16;
    uint16_t f0x70_16;
    uint16_t f0x72_16;
    uint16_t f0x74_16;
    uint16_t f0x76_16;
    uint16_t f0x78_16;
    uint16_t f0x7a_16;
    uint16_t f0x7c_16;
    uint16_t f0x7e_16;
    uint16_t f0x80_16;
    uint16_t f0x82_16;
    uint16_t f0x84_16;
    uint16_t f0x86_16;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045b6f0_0) == 138, "");

struct s_14045b6f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045b6f0_32) == 337, "");

// 0x14045b6f0 sub_14045b6f0 (1358 bytes)
// likely: that there is no result (heuristic)
void sub_14045b6f0(struct s_14045b6f0_0 *a1, struct class_141ba3ad8 *a2, struct s_140a8fdf0_2 *a3, struct s_14045b6f0_3 *a4, uint32_t a5, uint32_t a6)
{
    uint16_t v1, v4, v12, v15;
    uint32_t v2, v5, v13, v16, v20, v24;
    void *v3, *v6, *v14, *v17, *v21, *v22, *v26, *v29, *v30, *v31;
    int32_t v7;
    bool v8, v28;
    float v9, v10;
    uint128_t v11;
    uint64_t v18, v27;
    uint8_t v19, v23, v25;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    sub_140a9d2e0(a1, a3, a2, 1);
    sub_140a8fdf0(a4, &local_98, a3, 0);
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v1 = a1->f0x70_16;
    v2 = v1 > 63 ? 64 : (uint32_t)v1;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 140)(v3, a2->f0x60_64, a1->f0x6c_16, a1->f0x6e_16, v2, &local_98, 0xffffffff) /* likely */;
    }
    local_a8 = as_u32(as_f32(local_88) * 0.0f + as_f32(local_98) * 0.0f + as_f32(local_78) * 0.0f + as_f32(local_68));
    local_a4 = as_u32(as_f32(local_84) * 0.0f + as_f32(local_94) * 0.0f + as_f32(local_74) * 0.0f + as_f32(local_64));
    local_a0 = as_u32(as_f32(local_80) * 0.0f + as_f32(local_90) * 0.0f + as_f32(local_70) * 0.0f + as_f32(local_60));
    local_9c = as_u32(as_f32(local_7c) * 0.0f + as_f32(local_8c) * 0.0f + as_f32(local_6c) * 0.0f + as_f32(local_5c));
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v4 = a1->f0x76_16;
    v5 = v4 > 15 ? 16 : (uint32_t)v4;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 140)(v6, a2->f0x60_64, a1->f0x72_16, a1->f0x74_16, v5, &local_a8, 0xffffffff) /* likely */;
    }
    sub_140a90500(a4, &shadow_0, 0);
    if (a1->f0x7c_16 != 0 || a1->f0x82_16 != 0) {
        v7 = a4->f0x500_32;
        v8 = v7 < 1;
        if (v8 || (a4->f0x504_8 & 0x10) == 0) {
            v9 = 1.0f;
        } else {
            v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v7)) / *(float_u *)&g_1422c3f48;
        }
        if ((uint8_t)(a4->f0x504_32 & 0x30) != 48) {
            v10 = *(float_u *)&g_1422c3f40;
        } else if (v8) {
            v10 = 1.0f * *(float_u *)&g_1422c3f44;
        } else {
            v11 = v_sitof32x4((uint128_t)(uint32_t)v7);
            v10 = as_f32((uint32_t)v11) * *(float_u *)&g_1422c3f4c * *(float_u *)&g_1422c3f44;
        }
        local_b8 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)shadow_0)) * v9);
        local_b4 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)shadow_0_4)) * v9);
        local_b0 = as_u32(v10);
        if ((a2->f0x20_8 & 1) == 0) {
            sub_1405778a0(a2);
        }
        v12 = a1->f0x7c_16;
        v13 = v12 > 11 ? 12 : (uint32_t)v12;
        if (v13 != 0) {
            v14 = *(ptr_u *)&g_1424f43b0;
            VCALL(v14, 134)(v14, a2->f0x60_64, a1->f0x78_16, a1->f0x7a_16, v13, &local_b8, 0xffffffff) /* likely */;
        }
        *(float_u *)shadow_1 = 1.0f / (as_f32((uint32_t)v_sitof32x4((uint128_t)shadow_0)) * v9);
        *(float_u *)&shadow_1[4] = 1.0f / (as_f32((uint32_t)v_sitof32x4((uint128_t)shadow_0_4)) * v9);
        if ((a2->f0x20_8 & 1) == 0) {
            sub_1405778a0(a2);
        }
        v15 = a1->f0x82_16;
        v16 = v15 > 7 ? 8 : (uint32_t)v15;
        if (v16 != 0) {
            v17 = *(ptr_u *)&g_1424f43b0;
            VCALL(v17, 134)(v17, a2->f0x60_64, a1->f0x7e_16, a1->f0x80_16, v16, shadow_1, 0xffffffff) /* likely */;
        }
    }
    *(uint64_u *)shadow_1 = 0;
    if (a5 == 0) {
        if (*(uint32_u *)&g_1424f69b4 == 0) {
            if (a6 == 0) {
                v18 = sub_14041a910();
                v19 = a4->f0x504_32;
                if (a4->f0x500_32 != 0) {
                    v20 = 0;
                } else if ((v19 & 0x20) == 0) {
                    v20 = 0;
                } else if (*(uint8_t *)(a4->f0x0_64 + 336) == 3) {
                    v20 = 1;
                } else {
                    v20 = 0;
                }
                v21 = *(ptr_u *)&g_142506988;
                if ((v19 & 4) != 0) {
                    v22 = v21 + 768;
                    goto L_b56;
                }
                if (v20 == 0) {
                    v22 = v21 + 672;
                    goto L_b56;
                }
                v22 = v21 + 704;
                goto L_b56;
            }
            v18 = sub_14041a990();
        } else {
            v18 = sub_14041a910();
        }
        v23 = a4->f0x504_32;
        if (a4->f0x500_32 != 0) {
            v24 = 0;
        } else if ((v23 & 0x20) == 0) {
            v24 = 0;
        } else if (*(uint8_t *)(a4->f0x0_64 + 336) == 3) {
            v24 = 1;
        } else {
            v24 = 0;
        }
        if ((v23 & 4) != 0) {
            v22 = (void *)(*(uint64_u *)&g_142506988 + 480);
            goto L_b56;
        }
    } else {
        v18 = sub_14041a810();
        v25 = a4->f0x504_32;
        if (a4->f0x500_32 != 0 || (v25 & 0x20) == 0 || *(uint8_t *)(a4->f0x0_64 + 336) != 3) {
            v24 = 0;
        } else {
            v24 = 1;
        }
        if ((v25 & 4) != 0) {
            v22 = (void *)(*(uint64_u *)&g_142506988 + 480);
            goto L_b56;
        }
    }
    v26 = *(ptr_u *)&g_142506988;
    if (v24 == 0) {
        v22 = v26 + 384;
    } else {
        v22 = v26 + 416;
    }
L_b56:
    v27 = *(uint64_u *)v22;
    v28 = v27 == 0;
    if (!v28) {
        v29 = *(ptr_u *)&g_1424f43b0;
        VCALL(v29, 199)(v29, v27) /* likely */;
    }
    *(uint64_u *)shadow_1 = v27;
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    if (a1->f0x86_16 != 0) {
        v30 = *(ptr_u *)&g_1424f43b0;
        VCALL(v30, 107)(v30, a2->f0x60_64, a1->f0x84_16, a1->f0x88_16, v18, v27, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    if (!v28) {
        v31 = *(ptr_u *)&g_1424f43b0;
        VCALL(v31, 225)(v31, v27) /* likely */;
    }
    return;
}
