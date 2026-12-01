/* sub_140b87690 @ 0x140b87690
 * 1033 bytes, 11 blocks, 223 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b878c8 sinf (import)
 *   0x140b878d3 cosf (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 13 loads from read-only memory folded
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 * interface:
 *   signature: void sub_140b87690(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b87690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[3];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b87690_0) == 180, "");

// 0x140b87690 sub_140b87690 (1033 bytes)
// likely: that there is no result (heuristic)
void sub_140b87690(struct s_140b87690_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v25,
        v26, v27, v28, v29, v30, v31, v32, v33;
    float v7, v8;
    uint32_t v23, v24;
    uint8_t local_d8[32];
    uint8_t local_b8[16];
    uint8_t local_a8[16];

    v1 = a1->f0xa0_8;
    if (v1 == 1) {
        v2 = (uint32_t)v1 - 1;
        v3 = *(uint128_u *)&g_1422b4bf0;
        v4 = *(uint128_u *)&g_1422b4c00;
        v5 = *(uint128_u *)&g_1422b4c10;
        v6 = *(uint128_u *)&g_1422b4c20;
    } else {
        v2 = (uint32_t)v1 - 2;
        if (v1 == 2) {
            v3 = 0x3f800000;
            v4 = u128(0x3f800000, 0x0);
            v5 = 0x3f80000000000000;
            v6 = u128(0x3f80000000000000, 0x0);
        } else if (v1 != 3) {
            v3 = *(uint128_u *)&g_1422b4bf0;
            v4 = *(uint128_u *)&g_1422b4c00;
            v5 = *(uint128_u *)&g_1422b4c10;
            v6 = *(uint128_u *)&g_1422b4c20;
        } else {
            v3 = u128(0x3f800000, 0x0);
            v4 = 0x3f800000;
            v5 = 0x3f80000000000000;
            v6 = u128(0x3f80000000000000, 0x0);
        }
    }
    v7 = a1->f0xa4_f32;
    if (f32_unordered(v7, 0.0f) || f32_lessgreater(v7, 0.0f)) {
        v8 = 1.0f / v7;
    } else {
        v8 = 1.0f;
    }
    *(uint64_u *)&local_d8[12] = 0;
    *(uint64_u *)&local_d8[24] = 0;
    v9 = *(uint128_u *)&local_d8[16];
    *(uint64_u *)&local_d8[4] = 0;
    v10 = insert128(v_shuffle32x4(v9, v9, 1, 0, 6, 7), as_u32(v8), 0, 32);
    v11 = v_shuffle32x4(v10, v10, 1, 0, 6, 7);
    v12 = insert128(*(uint128_u *)local_d8, as_u32(v8), 0, 32);
    *(uint64_u *)local_b8 = 0;
    *(uint32_u *)&local_b8[12] = 0;
    v13 = *(uint128_u *)local_b8;
    v14 = insert128(v_shuffle32x4(v13, v13, 2, 0, 5, 7), as_u32(v8), 0, 32);
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    *(uint128_u *)&local_d8[16] = v11;
    v16 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), v11), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 4, 4), v12)), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), v15)), v_fmul32x4(v_shuffle32x4(v3, v3, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    v17 = (uint128_t)as_u32(a1->f0xa8_f32 * 3.1415927f / 180.0f);
    *(uint128_u *)local_d8 = v12;
    v18 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), v11), v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 4, 4), v12)), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), v15)), v_fmul32x4(v_shuffle32x4(v4, v4, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    v19 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), v11), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 4, 4), v12)), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), v15)), v_fmul32x4(v_shuffle32x4(v5, v5, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    v20 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), v11), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 4, 4), v12)), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), v15)), v_fmul32x4(v_shuffle32x4(v6, v6, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    v21 = sinf(v17, v2, v15, v12) /* likely */;
    v22 = cosf(v17) /* likely */;
    v23 = a1->f0xac_32;
    v24 = a1->f0xb0_32;
    *(uint64_u *)&local_d8[24] = 0;
    v25 = insert128(*(uint128_u *)&local_d8[16], (uint32_t)v21, 0, 32);
    *(uint64_u *)&local_d8[8] = 0;
    v26 = insert128(*(uint128_u *)local_d8, (uint32_t)v22, 0, 32);
    v27 = insert128(v_shuffle32x4(v25, v25, 1, 0, 6, 7), (uint32_t)v22, 0, 32);
    v28 = insert128(v_shuffle32x4(v26, v26, 1, 0, 6, 7), (uint32_t)v21 ^ 0x80000000, 0, 32);
    v29 = v_shuffle32x4(v27, v27, 1, 0, 6, 7);
    v30 = v_shuffle32x4(v28, v28, 1, 0, 6, 7);
    *(uint32_u *)&local_a8[8] = 0;
    *(uint32_u *)&local_a8[12] = 0x3f800000;
    v31 = insert128(*(uint128_u *)local_a8, v23, 0, 32);
    v32 = insert128(v_shuffle32x4(v31, v31, 1, 0, 6, 7), v24, 0, 32);
    v33 = v_shuffle32x4(v32, v32, 1, 0, 6, 7);
    *(uint128_u *)((void *)a1 + 96) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v29), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 4, 4), v30)), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v33));
    *(uint128_u *)((void *)a1 + 112) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v29), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 4, 4), v30)), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v33));
    *(uint128_u *)((void *)a1 + 128) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v29), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 4, 4), v30)), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v33));
    *(uint128_u *)((void *)a1 + 144) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v29), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 4, 4), v30)), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v20, v20, 3, 3, 7, 7), v33));
    return;
}
