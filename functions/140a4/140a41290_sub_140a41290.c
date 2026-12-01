/* sub_140a41290 @ 0x140a41290
 * 1301 bytes, 24 blocks, 275 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a412e1 sub_1405778a0
 *   0x140a41335 (indirect)
 *   0x140a41348 sub_1405778a0
 *   0x140a41397 (indirect)
 *   0x140a413ad sub_1405778a0
 *   0x140a413ff (indirect)
 *   0x140a41579 sub_1405778a0
 *   0x140a415d3 (indirect)
 *   0x140a41668 sqrt (import)
 *   0x140a4170c sub_1405778a0
 *   0x140a41765 (indirect)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140a41290(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140a41290_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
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
            uint16_t f0x12a_16;
            uint16_t f0x12c_16;
            uint16_t f0x12e_16;
            uint16_t f0x130_16;
            uint16_t f0x132_16;
            uint16_t f0x134_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a41290_0) == 310, "");

struct s_140a41290_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    union { uint32_t f0xec_32; float f0xec_f32; };
    uint8_t _pad_0xf0[8];
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    uint8_t _pad_0x100[8];
    union { uint32_t f0x108_32; float f0x108_f32; };
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    uint8_t _pad_0x110[8];
    union { uint32_t f0x118_32; float f0x118_f32; };
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    uint8_t _pad_0x120[480];
    union { uint32_t f0x300_32; float f0x300_f32; };
    union { uint32_t f0x304_32; float f0x304_f32; };
    union { uint32_t f0x308_32; float f0x308_f32; };
    uint8_t _pad_0x30c[4];
    union { uint32_t f0x310_32; float f0x310_f32; };
    union { uint32_t f0x314_32; float f0x314_f32; };
    union { uint32_t f0x318_32; float f0x318_f32; };
    uint8_t _pad_0x31c[4];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[468];
    uint32_t f0x510_32;
    uint8_t _pad_0x514[3496];
    union { uint32_t f0x12bc_32; float f0x12bc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a41290_1) == 4800, "");

// 0x140a41290 sub_140a41290 (1301 bytes)
// likely: the result (heuristic)
uint64_t sub_140a41290(struct s_140a41290_0 *a1, struct s_140a41290_1 *a2)
{
    uint8_t v1, v24;
    uint16_t v2, v5, v8, v25, v35;
    uint32_t v3, v6, v9, v16, v26, v36;
    void *v4, *v7, *v10, *v27, *v38;
    uint128_t v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v32;
    float v15, v28, v29, v30, v31, v34;
    double v33;
    uint64_t v37;
    uint128_t local_118;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x20_8 & 1;
    local_118 = *(uint128_u *)((void *)a2 + 1328);
    if (v1 == 0) {
        sub_1405778a0(a1);
    }
    v2 = a1->f0x11c_16;
    v3 = v2 > 15 ? 16 : (uint32_t)v2;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 131)(v4, a1->f0x58_64, a1->f0x118_16, a1->f0x11a_16, v3, &local_118, 0xffffffff) /* likely */;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v5 = a1->f0x122_16;
    v6 = v5 > 15 ? 16 : (uint32_t)v5;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 131)(v7, a1->f0x58_64, a1->f0x11e_16, a1->f0x120_16, v6, (void *)a2 + 4640, 0xffffffff) /* likely */;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v8 = a1->f0x128_16;
    v9 = v8 > 15 ? 16 : (uint32_t)v8;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 131)(v10, a1->f0x58_64, a1->f0x124_16, a1->f0x126_16, v9, (void *)a2 + 4656, 0xffffffff) /* likely */;
    }
    v11 = *(uint128_u *)((void *)a2 + 912);
    v12 = *(uint128_u *)((void *)a2 + 896);
    v13 = *(uint128_u *)((void *)a2 + 928);
    v14 = *(uint128_u *)((void *)a2 + 944);
    v15 = as_f32(a2->f0x510_32 ^ 0x80000000) * 0.999f;
    v16 = a1->f0x20_32;
    *(uint64_u *)local_d8 = 0;
    v17 = v_fmul32x4(0, v14);
    *(uint32_u *)&local_d8[12] = 0;
    v18 = v_fmul32x4(0, v11);
    v19 = v_fmul32x4(0, v13);
    v20 = v_fmul32x4(0, v12);
    local_c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12), v18), v19), v17);
    local_b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v20, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v11)), v19), v17);
    v21 = *(uint128_u *)local_d8;
    v22 = insert128(v_shuffle32x4(v21, v21, 2, 0, 5, 7), as_u32(v15), 0, 32);
    v23 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    local_a8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v20, v18), v_fmul32x4(u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77), v13)), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14));
    local_98 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 4, 4), v12), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v11)), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v13)), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v14));
    if (((uint8_t)v16 & 1) != 0) {
        v24 = v16;
    } else {
        sub_1405778a0(a1);
        v24 = a1->f0x20_32;
    }
    v25 = a1->f0x12e_16;
    v26 = v25 > 63 ? 64 : (uint32_t)v25;
    if (v26 != 0) {
        v27 = *(ptr_u *)&g_1424f43b0;
        VCALL(v27, 131)(v27, a1->f0x58_64, a1->f0x12a_16, a1->f0x12c_16, v26, &local_c8, 0xffffffff) /* likely */;
        v24 = a1->f0x20_32;
    }
    v28 = a2->f0x310_f32 + a2->f0x300_f32 + a2->f0x320_f32 + a2->f0x330_f32;
    v29 = a2->f0x314_f32 + a2->f0x304_f32 + a2->f0x324_f32 + a2->f0x334_f32;
    v30 = a2->f0x318_f32 + a2->f0x308_f32 + a2->f0x328_f32 + a2->f0x338_f32;
    v31 = v29 * v29 + v28 * v28 + v30 * v30;
    v32 = v_fconvert32to64x2((uint64_t)as_u32(v31));
    if (0.0 > as_f64((uint64_t)v32)) {
        v33 = as_f64((uint64_t)sqrt(v32, v31) /* likely */);
    } else {
        v33 = as_f64((uint64_t)v_fsqrt64x2(v32));
    }
    v34 = v30 / (float)v33 * f32_max_x86(30.0f, a2->f0x12bc_f32);
    shadow_0 = as_u32(f32_max_x86(0.0f, (a2->f0xf8_f32 * 0.0f + a2->f0xe8_f32 * 0.0f + v34 * a2->f0x108_f32 + a2->f0x118_f32) / (a2->f0xfc_f32 * 0.0f + a2->f0xec_f32 * 0.0f + v34 * a2->f0x10c_f32 + a2->f0x11c_f32)));
    if ((v24 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v35 = a1->f0x134_16;
    v36 = v35 > 3 ? 4 : (uint32_t)v35;
    if (v36 == 0) {
        v37 = 4;
    } else {
        v38 = *(ptr_u *)&g_1424f43b0;
        v37 = VCALL(v38, 131)(v38, a1->f0x58_64, a1->f0x130_16, a1->f0x132_16, v36, &shadow_0, 0xffffffff) /* likely */;
    }
    return v37;
}
