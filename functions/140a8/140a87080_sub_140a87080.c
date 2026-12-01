/* sub_140a87080 @ 0x140a87080
 * 871 bytes, 13 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a87285 (indirect)
 *   0x140a872a9 sub_140a905c0
 *   0x140a872f9 (indirect)
 *   0x140a8733c (indirect)
 *   0x140a873a6 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140a87080(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409f78d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140a87080_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint8_t _pad_0x88[200];
    union { uint32_t f0x150_32; float f0x150_f32; };
    uint8_t _pad_0x154[944];
    uint32_t f0x504_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a87080_3) == 1288, "");

struct s_140a87080_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a87080_0) == 24, "");

struct s_140a87080_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a87080_2) == 684, "");

// 0x140a87080 sub_140a87080 (871 bytes)
// likely: the result (heuristic)
uint64_t sub_140a87080(struct s_140a87080_0 *a1, uint64_t a2, struct s_140a87080_2 *a3, struct s_140a87080_3 *a4, uint64_t a5)
{
    float v1, v6, v7;
    uint128_t v2, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v17, v21;
    uint16_t v16, v22, v25, v30;
    uint32_t v18, v23, v26, v31;
    void *v19, *v20, *v24, *v27, *v32;
    uint8_t v28;
    uint64_t v29;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a4->f0x7c_f32 - a3->f0x2a0_f32;
    v2 = *(uint128_u *)((void *)a4 + 144);
    v3 = *(uint128_u *)((void *)a4 + 160);
    v4 = *(uint128_u *)((void *)a4 + 176);
    v5 = *(uint128_u *)((void *)a4 + 192);
    v6 = a4->f0x80_f32 - a3->f0x2a4_f32;
    v7 = a4->f0x84_f32 - a3->f0x2a8_f32;
    v8 = v_fmul32x4(0, v5);
    *(uint32_u *)&local_e8[12] = 0x3f800000;
    v9 = v_fmul32x4(0, v3);
    v10 = v_fmul32x4(0, v4);
    v11 = v_fmul32x4(0, v2);
    local_d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v2), v9), v10), v8);
    local_c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v11, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v3)), v10), v8);
    v12 = insert128(*(uint128_u *)local_e8, as_u32(v1), 0, 32);
    v13 = insert128(v_shuffle32x4(v12, v12, 1, 0, 6, 7), as_u32(v6), 0, 32);
    v14 = insert128(v_shuffle32x4(v13, v13, 2, 1, 4, 7), as_u32(v7), 0, 32);
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    local_b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v11, v9), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4)), v8);
    v16 = a1->f0x4_16;
    v17 = v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v4);
    local_a8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 4, 4), v2), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v3)), v17), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v5));
    v18 = v16 > 63 ? 64 : (uint32_t)v16;
    if (v18 != 0) {
        v19 = *(ptr_u *)&g_1424f43b0;
        VCALL(v19, 141)(v19, v17, a1->f0x0_16, a1->f0x2_16, v18, &local_d8, 0xffffffff) /* likely */;
    }
    v20 = (void *)a5;
    shadow_0 = as_u32(1.0f / a4->f0x150_f32);
    v21 = sub_140a905c0(a4, v20);
    v22 = a1->f0xa_16;
    shadow_2 = v21;
    v23 = v22 > 3 ? 4 : (uint32_t)v22;
    if (v23 != 0) {
        v24 = *(ptr_u *)&g_1424f43b0;
        VCALL(v24, 141)(v24, a2, a1->f0x6_16, a1->f0x8_16, v23, &shadow_0, 0xffffffff) /* likely */;
    }
    v25 = a1->f0x10_16;
    v26 = v25 > 3 ? 4 : (uint32_t)v25;
    if (v26 != 0) {
        v27 = *(ptr_u *)&g_1424f43b0;
        VCALL(v27, 141)(v27, a2, a1->f0xc_16, a1->f0xe_16, v26, &shadow_2, 0xffffffff) /* likely */;
    }
    v28 = a4->f0x504_32;
    if ((v28 & 0x60) == 0 || (v28 & 0x10) == 0) {
        v29 = 0;
    } else {
        v29 = 1;
    }
    v30 = a1->f0x16_16;
    v31 = v30 > 3 ? 4 : (uint32_t)v30;
    shadow_3 = v_sitof32x4((uint128_t)(uint32_t)v29);
    if (v31 != 0) {
        v32 = *(ptr_u *)&g_1424f43b0;
        v29 = VCALL(v32, 141)(v32, a2, a1->f0x12_16, a1->f0x14_16, v31, &shadow_3, 0xffffffff) /* likely */;
    }
    return v29;
}
