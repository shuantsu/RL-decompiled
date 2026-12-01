/* sub_1410ad7a0 @ 0x1410ad7a0
 * 682 bytes, 6 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 6 loads from read-only memory folded
 * globals:
 *   0x142519cc0 g_142519cc0 read 16
 *   0x142519cd0 g_142519cd0 read 16
 *   0x142519ce0 g_142519ce0 read 16
 *   0x142519cf0 g_142519cf0 read 16
 * interface:
 *   signature: void sub_1410ad7a0(i32 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2}; writes {rax, xmm0}; preserves {r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410ad7a0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[12];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[4];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ad7a0_3) == 60, "");

// 0x1410ad7a0 sub_1410ad7a0 (682 bytes)
// likely: that there is no result (heuristic)
void sub_1410ad7a0(uint32_t a1, uint128_t a2, uint128_t a3, struct s_1410ad7a0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3;
    float v4, v5, v6, v7, v10, v11, v13, v15, v20, v21, v22, v23;
    uint128_t v8, v9, v12, v14, v16, v17, v18, v19, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35;
    uint32_t v24, v37;
    uint64_t v29, v36;
    uint8_t local_c8[16];
    uint8_t local_b8[16];

    v1 = (void *)a7;
    v2 = (void *)a8;
    v3 = (void *)a9;
    v4 = as_f32((uint32_t)a2) * a4->f0x18_f32;
    v5 = as_f32((uint32_t)a2) * a4->f0x20_f32 + v4;
    v6 = a4->f0x14_f32;
    *(float_u *)local_c8 = v5;
    v7 = v5 + v4;
    v8 = insert128(a2, as_u32(v4 * 4.0f), 0, 32);
    v9 = insert128(a3, as_u32(as_f32((uint32_t)a3) * 4.0f), 0, 32);
    v10 = v5 * as_f32((uint32_t)a3) + v6;
    *(float_u *)&local_c8[4] = v7;
    v11 = v7 + v4;
    v12 = insert128((uint128_t)(((uint64_t)as_u32(v6) << 32) | 0), as_u32(v10), 0, 32);
    *(float_u *)&local_c8[8] = v11;
    v13 = v7 * as_f32((uint32_t)a3) + v10;
    v14 = insert128(v_shuffle32x4(v12, v12, 2, 1, 4, 7), as_u32(v13), 0, 32);
    v15 = a4->f0x30_f32 * 0.01f;
    *(float_u *)&local_c8[12] = v11 + v4;
    v16 = insert128(v_shuffle32x4(v14, v14, 3, 1, 6, 4), as_u32(v11 * as_f32((uint32_t)a3) + v13), 0, 32);
    v17 = v_shuffle32x4(v16, v16, 1, 2, 7, 4);
    *(uint128_u *)local_b8 = v17;
    v18 = insert128(a3, as_u32(as_f32((uint32_t)a3) * 6.0f * v4), 0, 32);
    v19 = v_fsub32x4(v17, v_sitof32x4(v_ftosi_rtz32x4(v17)));
    v20 = a4->f0x38_f32 * 0.01f + v15;
    *(float_u *)local_b8 = v20;
    v21 = v20 + v15;
    *(float_u *)&local_b8[4] = v21;
    v22 = v21 + v15;
    *(float_u *)&local_b8[8] = v22;
    v23 = v15 * 4.0f;
    *(float_u *)&local_b8[12] = v22 + v15;
    if (a1 == 0) {
        v24 = v19;
    } else {
        v25 = *(uint128_u *)&g_142519ce0;
        v26 = *(uint128_u *)&g_142519cf0;
        v27 = *(uint128_u *)local_b8;
        v28 = *(uint128_u *)local_c8;
        v29 = 0;
        do {
            v30 = v_fcmp_ole32x4(v27, v19);
            v31 = ~v30;
            v32 = v_fadd32x4(v_fadd32x4(v19, v_shuffle32x4(v18, v18, 0, 0, 4, 4)), v_fmul32x4(v28, v_shuffle32x4(v9, v9, 0, 0, 4, 4)));
            v33 = v_fadd32x4(v_fdiv32x4(v_fmul32x4((v31 & v19) | (v_fsub32x4(v19, v27) & v30), v25), (v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27) & v30) | (v31 & v27)), v30 & v25);
            v19 = v_fsub32x4(v32, v_sitof32x4(v_ftosi_rtz32x4(v32)));
            v34 = v_fmul32x4(~v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33) & v33, v26);
            v35 = v_ftosi_rtz32x4(v34);
            v36 = v29 << 2;
            *(uint128_u *)(v1 + v36) = v35;
            *(uint128_u *)(v2 + v36) = v_add32x4(v35, *(uint128_u *)&g_142519cc0) & *(uint128_u *)&g_142519cd0;
            *(uint128_u *)(v3 + v36) = v_fsub32x4(v34, v_sitof32x4(v35));
            v37 = (uint32_t)v29 + 4;
            v27 = v_fadd32x4(v27, ((uint128_t)as_u32(v23) << 96) | (((uint128_t)as_u32(v23) << 64) | (((uint64_t)as_u32(v23) << 32) | as_u32(v23))));
            v28 = v_fadd32x4(v28, v_shuffle32x4(v8, v8, 0, 0, 4, 4));
            v29 = v37;
        } while (v37 < a1);
        v24 = v19;
    }
    a4->f0x14_32 = v24;
    return;
}
