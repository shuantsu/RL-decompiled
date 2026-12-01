/* sub_1405269b0 @ 0x1405269b0
 * 1221 bytes, 38 blocks, 282 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4720, unwind sub_1419c4740
 * calls:
 *   0x1405269f8 sub_140579ab0
 *   0x140526a0a sub_140a8b4c0
 *   0x140526a1a (indirect)
 *   0x140526a2b (indirect)
 *   0x140526a33 sub_140a8b510
 *   0x140526a3e sub_140498d70
 *   0x140526abf sub_140498d70
 *   0x140526b53 class_141bff430::class_141bff430
 *   0x140526b67 sub_140550b60
 *   0x140526b7e (indirect)
 *   0x140526b83 sub_14054abe0
 *   0x140526b90 atexit
 *   0x140526bbc sub_14057d9c0
 *   0x140526c10 sub_1405778a0
 *   0x140526c5e (indirect)
 *   0x140526c70 sub_140a8fd90
 *   0x140526c78 sub_14041a910
 *   0x140526c89 sub_1405778a0
 *   0x140526cdf (indirect)
 *   0x140526cfa sub_140a9d7d0
 *   0x140526d0e (indirect)
 *   0x140526e0b sub_140a74970
 *   0x140526e17 sub_140579ab0
 *   0x140526e3f sub_140a8f4a0
 * structure: 18 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x141b85978 g_141b85978 stored
 *   0x1422bed30 g_1422bed30 addr
 *   0x1422bf030 g_1422bf030 addr
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422c3e00 g_1422c3e00 arg
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f6320 g_1424f6320 read|write|arg 8
 *   0x1424f6368 g_1424f6368 read|write 4
 *   0x142505eb0 g_142505eb0 arg
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 * interface:
 *   signature: void sub_1405269b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r12, r13, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140526870_0 (likely: the first parameter of 7 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1405269b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1405269b0_32 * */
    uint8_t _pad_0x18[80];
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[8];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[1212];
    uint32_t f0x54c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405269b0_1) == 1360, "");

struct s_1405269b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405269b0_32) == 24, "");

struct s_1405269b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405269b0_33) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_1405269b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405269b0_34) == 76, "");

struct s_1405269b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[224];
    uint16_t f0x148_16;
    uint16_t f0x14a_16;
    uint16_t f0x14c_16;
    uint16_t f0x14e_16;
    uint16_t f0x150_16;
    uint16_t f0x152_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405269b0_35) == 340, "");

struct s_1405269b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405269b0_36) == 56, "");

// 0x1405269b0 sub_1405269b0 (1221 bytes)
// likely: that there is no result (heuristic)
void sub_1405269b0(void *a1, struct s_1405269b0_1 *a2)
{
    uint32_t v1, v2, v9, v12, v18, v21, v23, v25, v32, v33, v34, v35;
    void *v3, *v4, *v7, *v10, *v16, *v19, *v26, *v29, *v30;
    struct s_1405269b0_33 *v5;
    int32_t v6, v11, v15, v20;
    uint64_t v8, v17, v27, v28;
    struct s_14057d9c0_2 *v13;
    struct s_1405269b0_34 *v14;
    struct s_1405269b0_35 *v22;
    uint16_t v24;
    float v31;
    uint128_t v36, v37, v38, v39;
    uint8_t local_58[16];

    v1 = *(uint32_u *)&g_142505fec;
    v2 = *(uint32_u *)&g_142505ff0;
    if ((uint32_t)sub_140579ab0(&g_1422c3e00) != 0) {
        sub_140a8b510(&g_142505eb0);
    } else {
        sub_140a8b4c0(&g_142505eb0);
        v3 = *(ptr_u *)(a2->f0x10_64 + 16);
        v1 = (uint32_t)VCALL(v3, 2)(v3) /* likely */;
        v4 = *(ptr_u *)(a2->f0x10_64 + 16);
        v2 = (uint32_t)VCALL(v4, 3)(v4) /* likely */;
    }
    v5 = (struct s_1405269b0_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v6 = v5->f0x48_32;
    if (v6 == 0) {
        v7 = NULL;
    } else {
        v8 = v5->f0x40_64;
        v9 = *(uint32_u *)(((v8 == 0 ? (uint64_t)v5 + 56 : 0) | v8) + (((uint64_t)((int64_t)v6 - 1) & 0x422bed30) << 2));
        if (v9 == -1) {
            v7 = NULL;
        } else {
            v10 = (void *)v5->f0x0_64;
            v11 = v9;
            for (;;) {
                v7 = v10 + (int64_t)v11 * 24;
                if (*(uint64_u *)v7 == (uint64_t)&g_1422bed30) break;
                v12 = *(uint32_u *)(v7 + 16);
                if (v12 == -1) {
                    v7 = NULL;
                    break;
                }
                v11 = v12;
            }
        }
    }
    v13 = *(ptr_u *)(v7 == NULL ? 0 : (uint64_t)v7 + 8);
    v14 = (struct s_1405269b0_34 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v15 = v14->f0x48_32;
    if (v15 == 0) {
        v16 = NULL;
    } else {
        v17 = v14->f0x40_64;
        v18 = *(uint32_u *)(((v17 == 0 ? (uint64_t)v14 + 56 : 0) | v17) + (((uint64_t)((int64_t)v15 - 1) & 0x422bf030) << 2));
        if (v18 == -1) {
            v16 = NULL;
        } else {
            v19 = (void *)v14->f0x0_64;
            v20 = v18;
            for (;;) {
                v16 = v19 + (int64_t)v20 * 24;
                if (*(uint64_u *)v16 == (uint64_t)&g_1422bf030) break;
                v21 = *(uint32_u *)(v16 + 16);
                if (v21 == -1) {
                    v16 = NULL;
                    break;
                }
                v20 = v21;
            }
        }
    }
    v22 = *(ptr_u *)(v16 == NULL ? 0 : (uint64_t)v16 + 8);
    v23 = *(uint32_u *)&g_1424f6368;
    if (((uint8_t)v23 & 1) == 0) {
        *(uint32_u *)&g_1424f6368 = v23 | 1;
        class_141bff430__ctor((struct class_141bff430 *)&g_1424f6320);
        *(ptr_u *)&g_1424f6320 = (void *)&g_141b85978;
        if ((uint32_t)sub_140550b60() == 0) {
            sub_14054abe0(&g_1424f6320);
        } else {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1424f6320 + 48))(&g_1424f6320) /* likely */;
        }
        atexit(sub_141a09430);
    }
    sub_14057d9c0(&g_1424f6320, *(uint64_u *)&g_1422f6950, v13, v22, 32, 0, 0);
    *(float_u *)local_58 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505fec;
    *(float_u *)&local_58[4] = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff0;
    *(float_u *)&local_58[8] = 1.0f / *(float_u *)a1;
    *(uint32_u *)&local_58[12] = 0;
    if ((v22->f0x20_8 & 1) == 0) {
        sub_1405778a0(v22);
    }
    v24 = v22->f0x152_16;
    v25 = v24 > 15 ? 16 : (uint32_t)v24;
    if (v25 != 0) {
        v26 = *(ptr_u *)&g_1424f43b0;
        VCALL(v26, 134)(v26, v22->f0x60_64, v22->f0x14e_16, v22->f0x150_16, v25, local_58, 0xffffffff) /* likely */;
    }
    v27 = *(uint64_u *)sub_140a8fd90(&g_142505eb0, 58);
    v28 = sub_14041a910();
    if ((v22->f0x20_8 & 1) == 0) {
        sub_1405778a0(v22);
    }
    if (v22->f0x14a_16 != 0) {
        v29 = *(ptr_u *)&g_1424f43b0;
        VCALL(v29, 107)(v29, v22->f0x60_64, v22->f0x148_16, v22->f0x14c_16, v28, v27, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    sub_140a9d7d0((void *)v22 + 280, a2, v22, 0, 0);
    v30 = *(ptr_u *)&g_1424f43b0;
    VCALL(v30, 156)(v30, 7) /* likely */;
    if (a2->f0x54c_32 != 0) {
        v31 = a2->f0x68_f32;
        if (v31 > 0.0f || a2->f0x6c_f32 > 0.0f || (float)(int64_t)(uint64_t)v1 > a2->f0x78_f32 || (float)(int64_t)(uint64_t)v2 > a2->f0x7c_f32) {
            v32 = v_sitof32x4((uint128_t)a2->f0x8c_32);
            v33 = v_sitof32x4((uint128_t)a2->f0x88_32);
            v34 = v_sitof32x4((uint128_t)a2->f0x84_32);
            v35 = v_sitof32x4((uint128_t)a2->f0x80_32);
            v36 = (uint128_t)as_u32(v31);
            v37 = a2->f0x6c_32;
            v38 = a2->f0x78_32;
            v39 = a2->f0x7c_32;
            goto L_b35;
        }
    }
    v39 = v_sitof32x4((uint128_t)a2->f0x8c_32);
    v38 = v_sitof32x4((uint128_t)a2->f0x88_32);
    v37 = v_sitof32x4((uint128_t)a2->f0x84_32);
    v36 = v_sitof32x4((uint128_t)a2->f0x80_32);
    v32 = v39;
    v33 = v38;
    v34 = v37;
    v35 = v36;
L_b35:
    sub_140a74970(v36, v37, v38, v39, v35, v34, v33, v32, v1, v2, *(uint32_u *)&g_142505fec, *(uint32_u *)&g_142505ff0, 0);
    if ((uint32_t)sub_140579ab0(&g_1422c3e00) != 0) {
        *(uint64_u *)local_58 = 0xffffffffffffffff;
        *(uint64_u *)&local_58[8] = 0xffffffffffffffff;
        sub_140a8f4a0(&g_142505eb0, 1, local_58);
    }
    return;
}
