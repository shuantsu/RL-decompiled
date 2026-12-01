/* sub_140eb97c0 @ 0x140eb97c0
 * 871 bytes, 7 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb9a2d sinf (import)
 *   0x140eb9a57 cosf (import)
 *   0x140eb9af3 sub_14038b8b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 *   0x1425164e0 g_1425164e0 read 16
 *   0x1425166e0 g_1425166e0 read 16
 *   0x142516770 g_142516770 read 16
 * interface:
 *   signature: void sub_140eb97c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140eb97c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eb97c0_1) == 28, "");

struct s_140eb97c0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eb97c0_2) == 28, "");

struct s_140eb97c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1736];
    union { uint32_t f0x6c8_32; float f0x6c8_f32; };
    union { uint32_t f0x6cc_32; float f0x6cc_f32; };
    union { uint32_t f0x6d0_32; float f0x6d0_f32; };
    union { uint32_t f0x6d4_32; float f0x6d4_f32; };
    uint64_t f0x6d8_64;
    union { uint32_t f0x6e0_32; float f0x6e0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eb97c0_0) == 1764, "");

// 0x140eb97c0 sub_140eb97c0 (871 bytes)
// likely: that there is no result (heuristic)
void sub_140eb97c0(struct s_140eb97c0_0 *a1, struct s_140eb97c0_1 *a2, struct s_140eb97c0_2 *a3)
{
    float v1, v2, v5, v6, v7, v8, v16, v17, v18, v19, v20, v21, v22, v23, v26, v27, v28, v32;
    uint128_t v3, v4, v9, v10, v11, v12, v13, v14, v15, v24, v25, v29, v31, v33, v34, v35, v36, v37, v38,
        v39;
    uint64_t v30;
    uint8_t local_78[16];

    v1 = a2->f0x18_f32 - a3->f0x18_f32 + a1->f0x6d0_f32;
    v2 = a2->f0x10_f32 - a3->f0x10_f32 + a1->f0x6c8_f32;
    a1->f0x6cc_f32 = a2->f0x14_f32 - a3->f0x14_f32 + a1->f0x6cc_f32;
    a1->f0x6d0_f32 = v1;
    a1->f0x6c8_f32 = v2;
    v3 = *(uint128_u *)a2;
    v4 = (uint128_t)a3->f0x0_32 ^ 0x80000000;
    v5 = *(float_u *)&g_1422b4be4;
    v6 = *(float_u *)&g_1422b4be0;
    v7 = *(float_u *)&g_1422b4be8;
    v8 = *(float_u *)&g_1422b4bec;
    v9 = insert128(v_shuffle32x4(v4, v4, 1, 0, 6, 7), a3->f0x4_32 ^ 0x80000000, 0, 32);
    v10 = insert128(v_shuffle32x4(v9, v9, 2, 1, 4, 7), a3->f0x8_32 ^ 0x80000000, 0, 32);
    v11 = insert128(v_shuffle32x4(v10, v10, 3, 1, 6, 4), a3->f0xc_32, 0, 32);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 7, 4);
    *(uint128_u *)local_78 = v12;
    v13 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 4, 4), v_shuffle32x4(v12, v12, 3, 2, 5, 4)), *(uint128_u *)&g_1425164e0), v_fmul32x4(v_shuffle32x4(v3, v3, 3, 3, 7, 7), v12)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_shuffle32x4(v12, v12, 2, 3, 4, 5)), *(uint128_u *)&g_142516770)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_shuffle32x4(v12, v12, 1, 0, 7, 6)), *(uint128_u *)&g_1425166e0));
    *(uint128_u *)local_78 = v13;
    v14 = v_shuffle32x4(v13, v13, 1, 1, 5, 5);
    v15 = v_shuffle32x4(v13, v13, 2, 2, 6, 6);
    v16 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 3, 3, 7, 7));
    if (!(as_f32((uint32_t)v14) * v5 + as_f32((uint32_t)v13) * v6 + as_f32((uint32_t)v15) * v7 + v16 * v8 >= 0.0f)) {
        v17 = -1.0f;
    } else {
        v17 = 1.0f;
    }
    v18 = as_f32((uint32_t)v14) * v17;
    v19 = as_f32((uint32_t)v15) * v17;
    v20 = as_f32((uint32_t)v13) * v17;
    v21 = v16 * v17;
    v22 = v19 * v19;
    v23 = v18 * v18 + v20 * v20 + v22 + v21 * v21;
    if (!(v23 > 1e-8f)) {
        *(float_u *)local_78 = v6;
        *(float_u *)&local_78[4] = v5;
        *(float_u *)&local_78[8] = v7;
        *(float_u *)&local_78[12] = v8;
        v24 = insert128(v15, as_u32(v22), 0, 32);
        v25 = insert128(v14, as_u32(v23), 0, 32);
    } else {
        v26 = 1.0f / f32_sqrt(v23);
        v27 = v26 * v18;
        *(float_u *)local_78 = v26 * v20;
        v28 = v26 * v21;
        *(float_u *)&local_78[8] = v26 * v19;
        *(float_u *)&local_78[4] = v27;
        *(float_u *)&local_78[12] = v28;
        v24 = insert128(0x3f800000, as_u32(v27), 0, 32);
        v25 = insert128(0x3f800000, as_u32(v28), 0, 32);
    }
    v29 = (uint128_t)as_u32(a1->f0x6d4_f32 * 0.5f);
    v30 = a1->f0x6d8_64;
    v31 = sinf(v29, v24, v25, insert128(v14, as_u32(v18), 0, 32)) /* likely */;
    v32 = as_f32((uint32_t)v31) * a1->f0x6e0_f32;
    v33 = insert128(v31, as_u32(as_f32((uint32_t)v31) * as_f32((uint32_t)v30)), 0, 32);
    v34 = cosf(v29, ((uint128_t)(uint32_t)(v30 >> 32) << 96) | (((uint128_t)(uint32_t)(v30 >> 32) << 64) | (((uint64_t)(uint32_t)(v30 >> 32) << 32) | (uint32_t)(v30 >> 32)))) /* likely */;
    v35 = *(uint128_u *)local_78;
    v36 = insert128(v_shuffle32x4(v33, v33, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v31) * as_f32((uint32_t)(v30 >> 32))), 0, 32);
    v37 = insert128(v_shuffle32x4(v36, v36, 2, 1, 4, 7), as_u32(v32), 0, 32);
    v38 = insert128(v_shuffle32x4(v37, v37, 3, 1, 6, 4), (uint32_t)v34, 0, 32);
    v39 = v_shuffle32x4(v38, v38, 1, 2, 7, 4);
    *(uint128_u *)local_78 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 4, 4), v_shuffle32x4(v35, v35, 3, 2, 5, 4)), *(uint128_u *)&g_1425164e0), v_fmul32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), v35)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_shuffle32x4(v35, v35, 2, 3, 4, 5)), *(uint128_u *)&g_142516770)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_shuffle32x4(v35, v35, 1, 0, 7, 6)), *(uint128_u *)&g_1425166e0));
    sub_14038b8b0(local_78, (void *)a1 + 1752, (void *)a1 + 1748);
    return;
}
