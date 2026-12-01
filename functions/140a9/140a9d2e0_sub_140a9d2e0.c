/* sub_140a9d2e0 @ 0x140a9d2e0
 * 1250 bytes, 28 blocks, 257 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a9d326 sub_140a9da90
 *   0x140a9d334 sub_1405778a0
 *   0x140a9d378 (indirect)
 *   0x140a9d3a5 (indirect)
 *   0x140a9d3b9 sub_14041a910
 *   0x140a9d412 (indirect)
 *   0x140a9d43c (indirect)
 *   0x140a9d450 sub_14041a910
 *   0x140a9d49b (indirect)
 *   0x140a9d4c5 (indirect)
 *   0x140a9d4d9 sub_14041a910
 *   0x140a9d524 (indirect)
 *   0x140a9d54e (indirect)
 *   0x140a9d562 sub_14041a910
 *   0x140a9d5ad (indirect)
 *   0x140a9d79d (indirect)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142506988 g_142506988 read 8
 *   0x1425069b8 g_1425069b8 read 4
 * interface:
 *   signature: i64@rax sub_140a9d2e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba3ad8; /* likely: a class, its layout is in types.h; fields used here: f0x20_8, f0x60_64 */

struct s_140a9d2e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1296];
    uint32_t f0x510_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9d2e0_1) == 1300, "");

struct s_140a9d2e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint8_t _pad_0x34[2];
    uint16_t f0x36_16;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[2];
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
    uint8_t _pad_0x40[2];
    uint16_t f0x42_16;
    uint16_t f0x44_16;
    uint8_t _pad_0x46[2];
    uint16_t f0x48_16;
    uint16_t f0x4a_16;
    uint8_t _pad_0x4c[2];
    uint16_t f0x4e_16;
    uint16_t f0x50_16;
    uint16_t f0x52_16;
    uint16_t f0x54_16;
    uint16_t f0x56_16;
    uint16_t f0x58_16;
    uint16_t f0x5a_16;
    uint16_t f0x5c_16;
    uint16_t f0x5e_16;
    uint16_t f0x60_16;
    uint16_t f0x62_16;
    uint16_t f0x64_16;
    uint16_t f0x66_16;
    uint16_t f0x68_16;
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9d2e0_0) == 108, "");

struct s_140a9d2e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1440];
    uint64_t f0x5a0_64;
    uint8_t _pad_0x5a8[8];
    uint64_t f0x5b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9d2e0_32) == 1464, "");

struct s_140a9d2e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9d2e0_33) == 24, "");

struct s_140a9d2e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1488];
    uint64_t f0x5d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9d2e0_34) == 1496, "");

struct s_140a9d2e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1472];
    uint64_t f0x5c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9d2e0_35) == 1480, "");

struct s_140a9d2e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1520];
    uint64_t f0x5f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9d2e0_36) == 1528, "");

struct s_140a9d2e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1504];
    uint64_t f0x5e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9d2e0_37) == 1512, "");

struct s_140a9d2e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1552];
    uint64_t f0x610_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9d2e0_38) == 1560, "");

struct s_140a9d2e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1536];
    uint64_t f0x600_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9d2e0_39) == 1544, "");

// 0x140a9d2e0 sub_140a9d2e0 (1250 bytes)
// likely: the result (heuristic)
uint64_t sub_140a9d2e0(struct s_140a9d2e0_0 *a1, struct s_140a9d2e0_1 *a2, struct class_141ba3ad8 *a3, uint32_t a4)
{
    struct s_140a9d2e0_32 *v1;
    uint64_t v2, v6, v7, v10, v11, v14, v15, v18, v19;
    struct s_140a9d2e0_33 *v3;
    void *v4, *v5, *v8, *v9, *v12, *v13, *v16, *v17, *v20, *v35;
    uint16_t v21;
    uint128_t v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    float v23;
    uint32_t v34;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    sub_140a9da90(a1, a2, a3, 0, *(uint64_u *)&g_142506988 + 192, a4) /* likely */;
    if ((a3->f0x20_8 & 1) == 0) {
        sub_1405778a0(a3);
    }
    v1 = *(ptr_u *)&g_142506988;
    v2 = a3->f0x60_64;
    if (*(uint32_u *)&g_1425069b8 != 0) {
        v3 = (void *)v1 + 800;
    } else {
        v3 = (void *)v1 + 1568;
    }
    if (a1->f0x32_16 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 101)(v4, v2, a1->f0x30_16, v3->f0x10_64) /* likely */;
        v1 = *(ptr_u *)&g_142506988;
    }
    if (a1->f0x38_16 != 0) {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 101)(v5, v2, a1->f0x36_16, v1->f0x5b0_64) /* likely */;
        v1 = *(ptr_u *)&g_142506988;
    }
    v6 = v1->f0x5a0_64;
    v7 = sub_14041a910();
    if (a1->f0x50_16 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 107)(v8, v2, a1->f0x4e_16, a1->f0x52_16, v7, v6, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    if (a1->f0x3e_16 != 0) {
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 101)(v9, v2, a1->f0x3c_16, *(uint64_u *)(*(uint64_u *)&g_142506988 + 1488)) /* likely */;
    }
    v10 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 1472);
    v11 = sub_14041a910();
    if (a1->f0x56_16 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 107)(v12, v2, a1->f0x54_16, a1->f0x58_16, v11, v10, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    if (a1->f0x44_16 != 0) {
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 101)(v13, v2, a1->f0x42_16, *(uint64_u *)(*(uint64_u *)&g_142506988 + 1520)) /* likely */;
    }
    v14 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 1504);
    v15 = sub_14041a910();
    if (a1->f0x5c_16 != 0) {
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 107)(v16, v2, a1->f0x5a_16, a1->f0x5e_16, v15, v14, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    if (a1->f0x4a_16 != 0) {
        v17 = *(ptr_u *)&g_1424f43b0;
        VCALL(v17, 101)(v17, v2, a1->f0x48_16, *(uint64_u *)(*(uint64_u *)&g_142506988 + 1552)) /* likely */;
    }
    v18 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 1536);
    v19 = sub_14041a910();
    if (a1->f0x62_16 != 0) {
        v20 = *(ptr_u *)&g_1424f43b0;
        v19 = VCALL(v20, 107)(v20, v2, a1->f0x60_16, a1->f0x64_16, v19, v18, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    v21 = a1->f0x6a_16;
    if (v21 != 0) {
        v22 = *(uint128_u *)((void *)a2 + 896);
        v23 = as_f32(a2->f0x510_32 ^ 0x80000000) * 0.999f;
        *(uint64_u *)local_a8 = 0;
        *(uint32_u *)&local_a8[12] = 0;
        v24 = *(uint128_u *)((void *)a2 + 912);
        v25 = v_fmul32x4(0, v24);
        v26 = *(uint128_u *)((void *)a2 + 928);
        v27 = v_fmul32x4(0, v26);
        v28 = *(uint128_u *)((void *)a2 + 944);
        v29 = v_fmul32x4(0, v28);
        v30 = v_fmul32x4(0, v22);
        local_98 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22), v25), v27), v29);
        local_88 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v30, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24)), v27), v29);
        v31 = *(uint128_u *)local_a8;
        v32 = insert128(v_shuffle32x4(v31, v31, 2, 0, 5, 7), as_u32(v23), 0, 32);
        v33 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
        local_78 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v30, v25), v_fmul32x4(u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77), v26)), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28));
        local_68 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 4, 4), v22), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v24)), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v26)), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v28));
        v34 = v21 > 63 ? 64 : (uint32_t)v21;
        if (v34 == 0) {
            v19 = 64;
        } else {
            v35 = *(ptr_u *)&g_1424f43b0;
            v19 = VCALL(v35, 134)(v35, v2, a1->f0x66_16, a1->f0x68_16, v34, &local_98, 0xffffffff) /* likely */;
        }
    }
    return v19;
}
