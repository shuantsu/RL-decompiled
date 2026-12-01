/* sub_140528040 @ 0x140528040
 * 1158 bytes, 35 blocks, 269 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4840, unwind sub_1419c4860
 * calls:
 *   0x14052807b sub_140579ab0
 *   0x14052808d sub_140a8b4c0
 *   0x14052809d (indirect)
 *   0x1405280b5 (indirect)
 *   0x1405280bc sub_140a8b510
 *   0x1405280c7 sub_140498d70
 *   0x14052813f sub_140498d70
 *   0x1405281d3 class_141bff430::class_141bff430
 *   0x1405281e7 sub_140550b60
 *   0x1405281fe (indirect)
 *   0x140528203 sub_14054abe0
 *   0x140528210 atexit
 *   0x14052823c sub_14057d9c0
 *   0x1405282a7 sub_1405778a0
 *   0x1405282f0 (indirect)
 *   0x14052830e sub_140a9d7d0
 *   0x140528369 sub_1405778a0
 *   0x1405283b2 (indirect)
 *   0x1405283ce sub_140a8fd90
 *   0x1405283d6 sub_14041a810
 *   0x1405283e7 sub_1405778a0
 *   0x140528402 sub_14040f2f0
 *   0x140528476 sub_140a74970
 *   0x14052849b sub_140a9ce90
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141b85978 g_141b85978 stored
 *   0x1422bf630 g_1422bf630 addr
 *   0x1422bf730 g_1422bf730 addr
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422c3e00 g_1422c3e00 arg
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f6410 g_1424f6410 read|write|arg 8
 *   0x1424f6458 g_1424f6458 read|write 4
 *   0x142505eb0 g_142505eb0 arg
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 * interface:
 *   signature: void sub_140528040(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rbp, r9, r13, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140528040_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140528040_32 * */
    uint8_t _pad_0x18[104];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140528040_1) == 144, "");

struct s_140528040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140528040_32) == 24, "");

struct s_140528040_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140528040_33) == 76, "");

struct s_140528040_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[184];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140528040_34) == 286, "");

struct s_140528040_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140528040_35) == 76, "");

struct s_140528040_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[226];
    uint16_t f0x14a_16;
    uint8_t _pad_0x14c[2];
    uint16_t f0x14e_16;
    uint16_t f0x150_16;
    uint16_t f0x152_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140528040_36) == 340, "");

struct s_140528040_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140528040_37) == 56, "");

// 0x140528040 sub_140528040 (1158 bytes)
// likely: that there is no result (heuristic)
void sub_140528040(uint64_t a1, struct s_140528040_1 *a2)
{
    uint32_t v1, v2, v9, v12, v18, v21, v23, v27, v32;
    void *v3, *v4, *v7, *v10, *v16, *v19, *v28, *v33;
    struct s_140528040_33 *v5;
    int32_t v6, v11, v15, v20;
    uint64_t v8, v17, v34, v35;
    struct s_140528040_34 *v13;
    struct s_140528040_35 *v14;
    struct s_140528040_36 *v22;
    float v24, v25, v29, v30;
    uint16_t v26, v31;
    uint128_t v36, v37, v38, v39;
    uint8_t local_48[16];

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
    v5 = (struct s_140528040_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v6 = v5->f0x48_32;
    if (v6 == 0) {
        v7 = NULL;
    } else {
        v8 = v5->f0x40_64;
        v9 = *(uint32_u *)(((v8 == 0 ? (uint64_t)v5 + 56 : 0) | v8) + (((uint64_t)((int64_t)v6 - 1) & 0x422bf630) << 2));
        if (v9 == -1) {
            v7 = NULL;
        } else {
            v10 = (void *)v5->f0x0_64;
            v11 = v9;
            for (;;) {
                v7 = v10 + (int64_t)v11 * 24;
                if (*(uint64_u *)v7 == (uint64_t)&g_1422bf630) break;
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
    v14 = (struct s_140528040_35 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v15 = v14->f0x48_32;
    if (v15 == 0) {
        v16 = NULL;
    } else {
        v17 = v14->f0x40_64;
        v18 = *(uint32_u *)(((v17 == 0 ? (uint64_t)v14 + 56 : 0) | v17) + (((uint64_t)((int64_t)v15 - 1) & 0x422bf730) << 2));
        if (v18 == -1) {
            v16 = NULL;
        } else {
            v19 = (void *)v14->f0x0_64;
            v20 = v18;
            for (;;) {
                v16 = v19 + (int64_t)v20 * 24;
                if (*(uint64_u *)v16 == (uint64_t)&g_1422bf730) break;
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
    v23 = *(uint32_u *)&g_1424f6458;
    if (((uint8_t)v23 & 1) == 0) {
        *(uint32_u *)&g_1424f6458 = v23 | 1;
        class_141bff430__ctor((struct class_141bff430 *)&g_1424f6410);
        *(ptr_u *)&g_1424f6410 = (void *)&g_141b85978;
        if ((uint32_t)sub_140550b60() == 0) {
            sub_14054abe0(&g_1424f6410);
        } else {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1424f6410 + 48))(&g_1424f6410) /* likely */;
        }
        atexit(sub_141a093d0);
    }
    sub_14057d9c0(&g_1424f6410, *(uint64_u *)&g_1422f6950, v13, v22, 32, 0, 0);
    if (v13->f0x11c_16 != 0) {
        v24 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505fec;
        *(float_u *)local_48 = 1.0f / v24;
        v25 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff0;
        *(float_u *)&local_48[4] = 1.0f / v25;
        *(float_u *)&local_48[8] = v24;
        *(float_u *)&local_48[12] = v25;
        if ((v13->f0x20_8 & 1) == 0) {
            sub_1405778a0(v13);
        }
        v26 = v13->f0x11c_16;
        v27 = v26 > 15 ? 16 : (uint32_t)v26;
        if (v27 != 0) {
            v28 = *(ptr_u *)&g_1424f43b0;
            VCALL(v28, 131)(v28, v13->f0x58_64, v13->f0x118_16, v13->f0x11a_16, v27, local_48, 0xffffffff) /* likely */;
        }
    }
    sub_140a9d7d0((void *)v22 + 280, a2, v22, 1, 0);
    if (v22->f0x152_16 != 0) {
        v29 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505fec;
        *(float_u *)local_48 = 1.0f / v29;
        v30 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff0;
        *(float_u *)&local_48[4] = 1.0f / v30;
        *(float_u *)&local_48[8] = v29;
        *(float_u *)&local_48[12] = v30;
        if ((v22->f0x20_8 & 1) == 0) {
            sub_1405778a0(v22);
        }
        v31 = v22->f0x152_16;
        v32 = v31 > 15 ? 16 : (uint32_t)v31;
        if (v32 != 0) {
            v33 = *(ptr_u *)&g_1424f43b0;
            VCALL(v33, 134)(v33, v22->f0x60_64, v22->f0x14e_16, v22->f0x150_16, v32, local_48, 0xffffffff) /* likely */;
        }
    }
    if (v22->f0x14a_16 != 0) {
        v34 = *(uint64_u *)sub_140a8fd90(&g_142505eb0, 71);
        v35 = sub_14041a810();
        if ((v22->f0x20_8 & 1) == 0) {
            sub_1405778a0(v22);
        }
        sub_14040f2f0(v22->f0x60_64, (void *)v22 + 328, v35, v34, 0);
    }
    v36 = v_sitof32x4((uint128_t)a2->f0x8c_32);
    v37 = v_sitof32x4((uint128_t)a2->f0x88_32);
    v38 = v_sitof32x4((uint128_t)a2->f0x84_32);
    v39 = v_sitof32x4((uint128_t)a2->f0x80_32);
    sub_140a74970(v39, v38, v37, v36, (uint32_t)v39, (uint32_t)v38, (uint32_t)v37, (uint32_t)v36, v1, v2, *(uint32_u *)&g_142505fec, *(uint32_u *)&g_142505ff0, 0);
    *(uint64_u *)local_48 = 0xffffffffffffffff;
    *(uint64_u *)&local_48[8] = 0xffffffffffffffff;
    sub_140a9ce90(&g_142505eb0, local_48, 1) /* likely */;
    return;
}
