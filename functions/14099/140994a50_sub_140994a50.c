/* sub_140994a50 @ 0x140994a50
 * 680 bytes, 10 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140994c9a sqrt (import)
 *   0x140994cdb sub_1403963c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141cf5b00 u"URB_ConstraintInstance::GetRefFrameMatrix : Pri and Sec for ..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_140994a50(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140994a50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140994a50_1) == 44, "");

struct s_140994a50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140994a50_0) == 192, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140994a50 sub_140994a50 (680 bytes)
// likely: the result (heuristic)
struct s_140994a50_1 *sub_140994a50(struct s_140994a50_0 *a1, struct s_140994a50_1 *a2, uint32_t a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v22, v23, v24, v25, v26, v29;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v27, v28;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];

    *(uint32_u *)&local_c8[12] = 0;
    *(uint32_u *)&local_b8[12] = 0;
    *(uint32_u *)&local_a8[12] = 0;
    *(uint32_u *)&local_98[12] = 0x3f800000;
    if (a3 != 0) {
        v1 = a1->f0xa8_f32;
        v2 = a1->f0xac_f32;
        v3 = a1->f0xb0_f32;
        v4 = a1->f0xbc_f32;
        v5 = a1->f0xb8_f32;
        v6 = a1->f0xb4_f32;
        v7 = a1->f0xa0_f32;
        v8 = a1->f0xa4_f32;
        v9 = a1->f0x9c_f32;
    } else {
        v1 = a1->f0x84_f32;
        v2 = a1->f0x88_f32;
        v3 = a1->f0x8c_f32;
        v4 = a1->f0x98_f32;
        v5 = a1->f0x94_f32;
        v6 = a1->f0x90_f32;
        v7 = a1->f0x7c_f32;
        v8 = a1->f0x80_f32;
        v9 = a1->f0x78_f32;
    }
    v10 = insert128(*(uint128_u *)local_c8, as_u32(v1), 0, 32);
    v11 = insert128(*(uint128_u *)local_b8, as_u32(v6), 0, 32);
    v12 = insert128(v_shuffle32x4(v10, v10, 1, 0, 6, 7), as_u32(v2), 0, 32);
    v13 = insert128(v_shuffle32x4(v11, v11, 1, 0, 6, 7), as_u32(v5), 0, 32);
    v14 = insert128(v_shuffle32x4(v12, v12, 2, 1, 4, 7), as_u32(v3), 0, 32);
    v15 = insert128(v_shuffle32x4(v13, v13, 2, 1, 4, 7), as_u32(v4), 0, 32);
    *(uint128_u *)a2 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v16 = insert128(*(uint128_u *)local_a8, as_u32(v2 * v4 - v3 * v5), 0, 32);
    *(uint128_u *)((void *)a2 + 16) = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v17 = insert128(*(uint128_u *)local_98, as_u32(v9 * 50.0f), 0, 32);
    v18 = insert128(v_shuffle32x4(v16, v16, 1, 0, 6, 7), as_u32(v6 * v3 - v1 * v4), 0, 32);
    v19 = insert128(v_shuffle32x4(v17, v17, 1, 0, 6, 7), as_u32(v7 * 50.0f), 0, 32);
    v20 = insert128(v_shuffle32x4(v18, v18, 2, 1, 4, 7), as_u32(v1 * v5 - v6 * v2), 0, 32);
    v21 = insert128(v_shuffle32x4(v19, v19, 2, 1, 4, 7), as_u32(v8 * 50.0f), 0, 32);
    *(uint128_u *)&a2->f0x20_32 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    *(uint128_u *)((void *)a2 + 48) = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
    v22 = a2->f0x20_f32;
    v23 = a2->f0x24_f32;
    v24 = a2->f0x28_f32;
    v25 = v24 * v24;
    v26 = v23 * v23 + v22 * v22 + v25;
    v27 = v_fconvert32to64x2((uint64_t)as_u32(v26));
    if (0.0 > as_f64((uint64_t)v27)) {
        v28 = sqrt(v27, v25, v26) /* likely */;
    } else {
        v28 = v_fsqrt64x2(v27);
    }
    v29 = as_f32((uint32_t)(insert128(v28, as_u32((float)as_f64((uint64_t)v28) - 1.0f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (v29 > 0.01f) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"URB_ConstraintInstance::GetRefFrameMatrix : Pri and Sec for body %d dont seem to be orthogonal (Error=%f).", a3, (double)v29) /* likely */;
    }
    return a2;
}
