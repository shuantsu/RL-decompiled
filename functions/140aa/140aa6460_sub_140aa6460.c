/* sub_140aa6460 @ 0x140aa6460
 * 1428 bytes, 35 blocks, 317 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419db5d0, unwind sub_1419db5f0, unwind sub_1419db600
 * calls:
 *   0x140aa649d sub_140a8b760
 *   0x140aa64a8 sub_140498d70
 *   0x140aa651f sub_140498d70
 *   0x140aa65bf sub_14057d9c0
 *   0x140aa6647 (indirect)
 *   0x140aa6696 sub_140550340
 *   0x140aa66a3 atexit
 *   0x140aa66d5 (indirect)
 *   0x140aa66f5 (indirect)
 *   0x140aa6704 sub_1405778a0
 *   0x140aa6782 (indirect)
 *   0x140aa67c6 sub_140550340
 *   0x140aa67d3 atexit
 *   0x140aa67f5 (indirect)
 *   0x140aa67fb sub_14041a790
 *   0x140aa6814 (indirect)
 *   0x140aa6817 sub_140450250
 *   0x140aa6830 (indirect)
 *   0x140aa6879 (indirect)
 *   0x140aa688c (indirect)
 *   0x140aa68a3 (indirect)
 *   0x140aa697c sub_140a74970
 *   0x140aa699e (indirect)
 *   0x140aa69bc (indirect)
 *   0x140aa69c8 class_141b7b258::~class_141b7b258
 * structure: 19 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x141b7b2c0 g_141b7b2c0 stored
 *   0x141b874d0 g_141b874d0 stored
 *   0x141d2f130 g_141d2f130 stored
 *   0x1422c2840 g_1422c2840 addr
 *   0x1422c2940 g_1422c2940 addr
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1423d18b8 g_1423d18b8 read 8
 *   0x1424f3978 g_1424f3978 write|arg 8
 *   0x1424f3988 g_1424f3988 write 16
 *   0x1424f3998 g_1424f3998 read|write 1,4
 *   0x1424f39a0 g_1424f39a0 read|write 8
 *   0x1424f39a8 g_1424f39a8 read|write 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505eb0 g_142505eb0 arg
 *   0x14250601c g_14250601c read 4
 *   (9 more)
 * interface:
 *   signature: void sub_140aa6460(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aa6460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6460_0) == 144, "");

struct s_140aa6460_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6460_32) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140aa6460_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6460_33) == 76, "");

struct s_140aa6460_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6460_34) == 286, "");

struct s_140aa6460_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6460_35) == 872, "");

// 0x140aa6460 sub_140aa6460 (1428 bytes)
// likely: that there is no result (heuristic)
void sub_140aa6460(struct s_140aa6460_0 *a1)
{
    struct s_140aa6460_32 *v1;
    int32_t v2, v7, v11, v16;
    void *v3, *v6, *v12, *v15, *v20, *v24, *v25, *v27, *v29, *v31, *v33, *v37, *v38, *v39, *v48, *v50;
    uint64_t v4, v13, v19, v22, v23, v26, v30, v32, v47, v49;
    uint32_t v5, v8, v14, v17, v21, v28, v34, v35, v36, v40, v41, v42;
    struct s_14057d9c0_2 *v9;
    struct s_140aa6460_33 *v10;
    struct s_140aa6460_34 *v18;
    float v43, v44, v45, v46;
    uint32_t local_e8;
    uint64_t local_98;
    uint128_t local_88;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;
    uint64_t local_48;
    uint32_t local_40;

    local_e8 = 0;
    sub_140a8b760(&g_142505eb0, 0, 0, 0) /* likely */;
    v1 = (struct s_140aa6460_32 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v2 = v1->f0x48_32;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = v1->f0x40_64;
        v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)v1 + 56 : 0) | v4) + (((uint64_t)((int64_t)v2 - 1) & 0x422c2940) << 2));
        if (v5 == -1) {
            v3 = NULL;
        } else {
            v6 = (void *)v1->f0x0_64;
            v7 = v5;
            for (;;) {
                v3 = v6 + (int64_t)v7 * 24;
                if (*(uint64_u *)v3 == (uint64_t)&g_1422c2940) break;
                v8 = *(uint32_u *)(v3 + 16);
                if (v8 == -1) {
                    v3 = NULL;
                    break;
                }
                v7 = v8;
            }
        }
    }
    v9 = *(ptr_u *)(v3 == NULL ? 0 : (uint64_t)v3 + 8);
    v10 = (struct s_140aa6460_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v11 = v10->f0x48_32;
    if (v11 == 0) {
        v12 = NULL;
    } else {
        v13 = v10->f0x40_64;
        v14 = *(uint32_u *)(((v13 == 0 ? (uint64_t)v10 + 56 : 0) | v13) + (((uint64_t)((int64_t)v11 - 1) & 0x422c2840) << 2));
        if (v14 == -1) {
            v12 = NULL;
        } else {
            v15 = (void *)v10->f0x0_64;
            v16 = v14;
            for (;;) {
                v12 = v15 + (int64_t)v16 * 24;
                if (*(uint64_u *)v12 == (uint64_t)&g_1422c2840) break;
                v17 = *(uint32_u *)(v12 + 16);
                if (v17 == -1) {
                    v12 = NULL;
                    break;
                }
                v16 = v17;
            }
        }
    }
    v18 = *(ptr_u *)(v12 == NULL ? 0 : (uint64_t)v12 + 8);
    sub_14057d9c0(&g_142508790, *(uint64_u *)&g_1422f6950, v9, v18, 32, 0, 0);
    local_88 = 0;
    local_78 = local_78 & 0xfffffffe;
    local_98 = (uint64_t)&g_141b7b2c0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0xc7efffffe0000000;
    local_58 = 0;
    local_48 = 0;
    local_40 = 0;
    v19 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 864);
    if (v19 != 0) {
        v20 = *(ptr_u *)&g_1424f43b0;
        VCALL(v20, 200)(v20, v19) /* likely */;
    }
    local_70 = v19;
    v21 = *(uint32_u *)&g_1424f39a8;
    if (((uint8_t)v21 & 1) == 0) {
        *(uint32_u *)&g_1424f39a8 = v21 | 1;
        *(uint128_u *)&g_1424f3988 = 0;
        *(uint32_u *)&g_1424f3998 = *(uint32_u *)&g_1424f3998 & 0xfffffffe;
        *(ptr_u *)&g_1424f3978 = (void *)&g_141b874d0;
        *(uint64_u *)&g_1424f39a0 = 0;
        sub_140550340(&g_1424f3978);
        atexit(sub_141a03e30);
    }
    if ((*(uint8_t *)&g_1424f3998 & 1) == 0) {
        for (;;) {
        }
    }
    v22 = *(uint64_u *)&g_1424f39a0;
    v23 = local_68;
    if (v22 != 0) {
        v24 = *(ptr_u *)&g_1424f43b0;
        VCALL(v24, 216)(v24, v22) /* likely */;
    }
    local_68 = v22;
    if (v23 != 0) {
        v25 = *(ptr_u *)&g_1424f43b0;
        VCALL(v25, 242)(v25, v23) /* likely */;
    }
    if ((v18->f0x20_8 & 1) == 0) {
        sub_1405778a0(v18);
    }
    v26 = v18->f0x60_64;
    if (v18->f0x11a_16 != 0) {
        local_60 = *(uint64_u *)&g_1423d18b8;
        v27 = *(ptr_u *)&g_1424f43b0;
        VCALL(v27, 107)(v27, v26, v18->f0x118_16, v18->f0x11c_16, local_68, local_70, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    v28 = *(uint32_u *)&g_142508960;
    if (((uint8_t)v28 & 1) == 0) {
        *(uint32_u *)&g_142508960 = v28 | 1;
        *(uint128_u *)&g_142508940 = 0;
        *(uint32_u *)&g_142508950 = *(uint32_u *)&g_142508950 & 0xfffffffe;
        *(ptr_u *)&g_142508930 = (void *)&g_141d2f130;
        *(uint64_u *)&g_142508958 = 0;
        sub_140550340(&g_142508930);
        atexit(sub_141a1fcd0);
    }
    if ((*(uint8_t *)&g_142508950 & 1) == 0) {
        for (;;) {
        }
    }
    v29 = *(ptr_u *)&g_1424f43b0;
    VCALL(v29, 151)(v29, *(uint64_u *)&g_142508958) /* likely */;
    v30 = sub_14041a790();
    v31 = *(ptr_u *)&g_1424f43b0;
    VCALL(v31, 91)(v31, v30) /* likely */;
    v32 = sub_140450250();
    v33 = *(ptr_u *)&g_1424f43b0;
    VCALL(v33, 149)(v33, v32) /* likely */;
    v34 = a1->f0x84_32;
    v35 = a1->f0x80_32;
    v36 = a1->f0x88_32 + v35;
    v37 = *(ptr_u *)&g_1424f43b0;
    VCALL(v37, 93)(v37, v35, v34, v36, v36, a1->f0x8c_32 + v34, 0x3f800000) /* likely */;
    v38 = *(ptr_u *)&g_1424f43b0;
    VCALL(v38, 144)(v38, a1) /* likely */;
    v39 = *(ptr_u *)&g_1424f43b0;
    VCALL(v39, 119)(v39, (void *)a1 + 4640) /* likely */;
    v40 = *(uint32_u *)&g_14250601c;
    v41 = a1->f0x88_32;
    v42 = a1->f0x8c_32;
    v43 = (float)(int64_t)(uint64_t)f32_to_i32_trunc((float)(int64_t)(uint64_t)(v42 / v40));
    v44 = (float)(int64_t)(uint64_t)f32_to_i32_trunc((float)(int64_t)(uint64_t)(v41 / v40));
    v45 = (float)(int64_t)(uint64_t)(a1->f0x84_32 / v40);
    v46 = (float)(int64_t)(uint64_t)(a1->f0x80_32 / v40);
    sub_140a74970(0.0f, 0.0f, v_sitof32x4((uint128_t)v41), v_sitof32x4((uint128_t)v42), v46, v45, v44, v43, v41, v42, *(uint32_u *)&g_142506020, *(uint32_u *)&g_142506024, 0);
    local_98 = (uint64_t)&g_141b7b2c0;
    v47 = local_68;
    if (v47 != 0) {
        v48 = *(ptr_u *)&g_1424f43b0;
        VCALL(v48, 242)(v48, v47) /* likely */;
    }
    v49 = local_70;
    if (v49 != 0) {
        v50 = *(ptr_u *)&g_1424f43b0;
        VCALL(v50, 226)(v50, v49) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&local_98);
    return;
}
