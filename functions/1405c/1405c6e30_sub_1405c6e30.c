/* sub_1405c6e30 @ 0x1405c6e30
 * 1701 bytes, 28 blocks, 387 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c6ef4 (indirect)
 *   0x1405c6f0c sub_14045cdb0
 *   0x1405c6f27 sub_14045cf20
 *   0x1405c6f35 sub_1405778a0
 *   0x1405c6f4f sub_1405a6ec0
 *   0x1405c6f6c sub_140a9d7d0
 *   0x1405c6f7f sub_14041a910
 *   0x1405c6f90 sub_1405778a0
 *   0x1405c6fae sub_14040f2f0
 *   0x1405c7014 sub_140550340
 *   0x1405c7021 atexit
 *   0x1405c7042 sub_1405778a0
 *   0x1405c709c (indirect)
 *   0x1405c7135 sub_1405778a0
 *   0x1405c718d (indirect)
 *   0x1405c720b sub_1405778a0
 *   0x1405c7263 (indirect)
 *   0x1405c735d sub_1405778a0
 *   0x1405c73ad (indirect)
 *   0x1405c745a sub_140a74970
 *   0x1405c749a (indirect)
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x141b858f8 g_141b858f8 stored
 *   0x1422c2088 g_1422c2088 read 4
 *   0x1424f3560 g_1424f3560 write|arg 8
 *   0x1424f3570 g_1424f3570 write 16
 *   0x1424f3580 g_1424f3580 read|write 1,4
 *   0x1424f3588 g_1424f3588 read|write 8
 *   0x1424f3590 g_1424f3590 read|write 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142501fe8 g_142501fe8 read 4
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 *   0x142505ff4 g_142505ff4 read 4
 *   0x142505ff8 g_142505ff8 read 4
 *   0x142505ffc g_142505ffc read 4
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: void sub_1405c6e30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405c6e30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c6e30_1) == 144, "");

struct class_141c2a990; /* likely: a class, its layout is in types.h; fields used here: f0x14_32, f0x78_32 */

struct s_1405c6e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[184];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
    uint16_t f0x11e_16;
    uint16_t f0x120_16;
    uint16_t f0x122_16;
    uint16_t f0x124_16;
    uint16_t f0x126_16;
    uint16_t f0x128_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c6e30_32) == 298, "");

struct s_1405c6e30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[944];
    uint64_t f0x3b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c6e30_33) == 952, "");

struct s_1405c6e30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[358];
    uint16_t f0x1ce_16;
    uint16_t f0x1d0_16;
    uint16_t f0x1d2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c6e30_34) == 468, "");

struct s_1405c6e30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[896];
    uint64_t f0x380_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c6e30_35) == 904, "");

struct s_1405c6e30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c6e30_36) == 1608, "");

struct s_1405c6e30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[944];
    uint64_t f0x3b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c6e30_37) == 952, "");

// 0x1405c6e30 sub_1405c6e30 (1701 bytes)
// likely: that there is no result (heuristic)
void sub_1405c6e30(struct class_141c2a990 *a1, struct s_1405c6e30_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1405c6e30_32 *v1;
    uint32_t v2, v3, v4, v10, v15, v22, v25, v30;
    void *v5, *v12, *v23, *v26, *v31, *v36;
    struct s_1405c6e30_34 *v6;
    uint64_t v7, v8, v9, v11;
    float v13, v14, v16, v17, v20, v27, v28;
    int32_t v18, v19, v32, v33, v34, v35;
    uint16_t v21, v24, v29;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint8_t local_88[16];
    uint32_t local_78;
    uint64_t local_70;

    v1 = (struct s_1405c6e30_32 *)a5;
    v2 = *(uint32_u *)&g_142505fec;
    local_a4 = v2;
    v3 = *(uint32_u *)&g_142505ff0;
    local_a8 = v3;
    local_98 = *(uint32_u *)&g_142505ff8;
    local_90 = *(uint32_u *)&g_142505ffc;
    v4 = v2 >> 1;
    local_a0 = v3 >> 1;
    local_9c = v2 / *(uint32_u *)&g_142505ff4;
    local_94 = v3 / *(uint32_u *)&g_142505ff4;
    if (*(uint32_u *)&g_142501fe8 == 28) {
        return;
    }
    v5 = *(ptr_u *)&g_1424f43b0;
    VCALL(v5, 153)(v5, *(uint64_u *)(*(uint64_u *)&g_142506988 + 944), 0) /* likely */;
    v6 = (struct s_1405c6e30_34 *)a6;
    sub_14045cdb0((void *)v6 + 280, v6, (void *)a2 + 456);
    sub_14045cf20((void *)v6 + 292, v6, a1->f0x14_32, a1->f0x78_32);
    if ((v6->f0x20_8 & 1) == 0) {
        sub_1405778a0(v6);
    }
    sub_1405a6ec0((void *)v6 + 384, v6->f0x60_64, a2, (void *)a1 + 188);
    sub_140a9d7d0((void *)v6 + 322, a2, v6, 0, 0);
    v7 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 896);
    v8 = sub_14041a910();
    if ((v6->f0x20_8 & 1) == 0) {
        sub_1405778a0(v6);
    }
    sub_14040f2f0(v6->f0x60_64, (void *)v6 + 456, v8, v7, 0);
    if (a3 == 2) {
        v9 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 1600);
        v10 = *(uint32_u *)&g_1424f3590;
        if (((uint8_t)v10 & 1) == 0) {
            *(uint32_u *)&g_1424f3590 = v10 | 1;
            *(uint128_u *)&g_1424f3570 = 0;
            *(uint32_u *)&g_1424f3580 = *(uint32_u *)&g_1424f3580 & 0xfffffffe;
            *(ptr_u *)&g_1424f3560 = (void *)&g_141b858f8;
            *(uint64_u *)&g_1424f3588 = 0;
            sub_140550340(&g_1424f3560);
            atexit(sub_141a03f20);
        }
        if ((*(uint8_t *)&g_1424f3580 & 1) == 0) {
            for (;;) {
            }
        }
        v11 = *(uint64_u *)&g_1424f3588;
        if ((v6->f0x20_8 & 1) == 0) {
            sub_1405778a0(v6);
        }
        if (v6->f0x1d0_16 != 0) {
            v12 = *(ptr_u *)&g_1424f43b0;
            VCALL(v12, 107)(v12, v6->f0x60_64, v6->f0x1ce_16, v6->f0x1d2_16, v11, v9, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
        }
    }
    v13 = (float)(int64_t)(uint64_t)v4;
    v14 = v13 * 0.5f;
    local_b8 = as_u32(v14);
    v15 = local_a0;
    v16 = (float)(int64_t)(uint64_t)v15;
    local_b4 = as_u32(v16 * -0.5f);
    v17 = *(float_u *)&g_1422c2088;
    v18 = a2->f0x84_32;
    local_b0 = as_u32(v16 * 0.5f + v17 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((v18 - (v18 >> 31)) >> 1))));
    v19 = a2->f0x80_32;
    local_ac = as_u32(v14 + v17 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((v19 - (v19 >> 31)) >> 1))));
    if ((v1->f0x20_8 & 1) != 0) {
        v20 = v17;
    } else {
        sub_1405778a0(v1);
        v20 = *(float_u *)&g_1422c2088;
    }
    v21 = v1->f0x11c_16;
    v22 = v21 > 15 ? 16 : (uint32_t)v21;
    if (v22 != 0) {
        v23 = *(ptr_u *)&g_1424f43b0;
        VCALL(v23, 131)(v23, v1->f0x58_64, v1->f0x118_16, v1->f0x11a_16, v22, &local_b8, 0xffffffff) /* likely */;
        v20 = *(float_u *)&g_1422c2088;
    }
    *(float_u *)local_88 = 1.0f / v13;
    *(float_u *)&local_88[4] = 1.0f / v16;
    *(float_u *)&local_88[8] = v20 / v16 + 0.5f + as_f32(local_b0) / as_f32(local_b4) * 0.5f;
    *(float_u *)&local_88[12] = v20 / v13 + 0.5f - as_f32(local_ac) / as_f32(local_b8) * 0.5f;
    if ((v1->f0x20_8 & 1) == 0) {
        sub_1405778a0(v1);
        v20 = *(float_u *)&g_1422c2088;
    }
    v24 = v1->f0x122_16;
    v25 = v24 > 15 ? 16 : (uint32_t)v24;
    if (v25 != 0) {
        v26 = *(ptr_u *)&g_1424f43b0;
        VCALL(v26, 131)(v26, v1->f0x58_64, v1->f0x11e_16, v1->f0x120_16, v25, local_88, 0xffffffff) /* likely */;
        v20 = *(float_u *)&g_1422c2088;
    }
    v27 = (float)(int64_t)(uint64_t)local_9c / (float)(int64_t)(uint64_t)local_98;
    v28 = (float)(int64_t)(uint64_t)local_94 / (float)(int64_t)(uint64_t)local_90;
    *(float_u *)local_88 = v27 / v13;
    *(float_u *)&local_88[4] = v28 / v16;
    *(float_u *)&local_88[8] = (v20 / v16 - (float)(int32_t)a2->f0x84_32 / (float)(int64_t)(uint64_t)local_a8) * v28 + 0.5f + as_f32(local_b0) / as_f32(local_b4) * 0.5f * v28;
    *(float_u *)&local_88[12] = (v20 / v13 - (float)(int32_t)a2->f0x80_32 / (float)(int64_t)(uint64_t)local_a4) * v27 + 0.5f - as_f32(local_ac) / as_f32(local_b8) * 0.5f * v27;
    if ((v1->f0x20_8 & 1) == 0) {
        sub_1405778a0(v1);
    }
    v29 = v1->f0x128_16;
    v30 = v29 > 15 ? 16 : (uint32_t)v29;
    if (v30 != 0) {
        v31 = *(ptr_u *)&g_1424f43b0;
        VCALL(v31, 131)(v31, v1->f0x58_64, v1->f0x124_16, v1->f0x126_16, v30, local_88, 0xffffffff) /* likely */;
    }
    v32 = a2->f0x8c_32;
    v33 = a2->f0x88_32;
    v34 = a2->f0x84_32;
    v35 = a2->f0x80_32;
    sub_140a74970(v_sitof32x4((uint128_t)(uint32_t)((v35 - (v35 >> 31)) >> 1)), v_sitof32x4((uint128_t)(uint32_t)((v34 - (v34 >> 31)) >> 1)), v_sitof32x4((uint128_t)(uint32_t)((v33 - (v33 >> 31)) >> 1)), v_sitof32x4((uint128_t)(uint32_t)((v32 - (v32 >> 31)) >> 1)), (uint32_t)v_sitof32x4((uint128_t)(uint32_t)v35), (uint32_t)v_sitof32x4((uint128_t)(uint32_t)v34), (uint32_t)v_sitof32x4((uint128_t)(uint32_t)v33), (uint32_t)v_sitof32x4((uint128_t)(uint32_t)v32), v4, v15, local_a4, local_a8, 0);
    *(uint64_u *)local_88 = 0xffffffff00000000;
    *(uint64_u *)&local_88[8] = 0xffffffffffffffff;
    local_78 = 0xffffffff;
    local_70 = 0;
    v36 = *(ptr_u *)&g_1424f43b0;
    VCALL(v36, 63)(v36, *(uint64_u *)(*(uint64_u *)&g_142506988 + 944), 0, local_88) /* likely */;
    return;
}
