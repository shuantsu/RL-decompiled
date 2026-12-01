/* sub_1410add20 @ 0x1410add20
 * 899 bytes, 6 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 10 loads from read-only memory folded
 * globals:
 *   0x142519cc0 g_142519cc0 read 16
 *   0x142519cd0 g_142519cd0 read 16
 *   0x142519ce0 g_142519ce0 read 16
 *   0x142519cf0 g_142519cf0 read 16
 * interface:
 *   signature: void sub_1410add20(i32 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2}; writes {rax, xmm0}; preserves {rcx, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410add20_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1410add20_3) == 60, "");

struct s_1410add20_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410add20_32) == 12, "");

// 0x1410add20 sub_1410add20 (899 bytes)
// likely: that there is no result (heuristic)
void sub_1410add20(uint32_t a1, uint128_t a2, uint128_t a3, struct s_1410add20_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_1410add20_32 *v1;
    void *v2, *v3, *v4, *v5;
    float v6, v7, v8, v9, v10, v11, v14, v18, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32;
    uint128_t v12, v13, v15, v16, v17, v19, v20, v21, v31, v34, v35, v37, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51;
    uint32_t v33, v52;
    uint64_t v36, v38;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];

    v1 = (struct s_1410add20_32 *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    v5 = (void *)a9;
    v6 = as_f32((uint32_t)a2) * a4->f0x18_f32;
    v7 = as_f32((uint32_t)a2) * a4->f0x20_f32 + v6;
    v8 = a4->f0x14_f32;
    v9 = v7 + v6;
    *(float_u *)&local_d8[4] = v9;
    v10 = v9 + v6;
    *(float_u *)local_d8 = v7;
    *(float_u *)&local_d8[8] = v10;
    v11 = v7 * as_f32((uint32_t)a3) + v8;
    v12 = insert128(a2, as_u32(v6 * 4.0f), 0, 32);
    *(float_u *)&local_d8[12] = v10 + v6;
    v13 = insert128(a3, as_u32(as_f32((uint32_t)a3) * 4.0f), 0, 32);
    v14 = v9 * as_f32((uint32_t)a3) + v11;
    v15 = insert128(a3, as_u32(as_f32((uint32_t)a3) * 6.0f * v6), 0, 32);
    v16 = insert128((uint128_t)(((uint64_t)as_u32(v8) << 32) | 0), as_u32(v11), 0, 32);
    v17 = insert128(v_shuffle32x4(v16, v16, 2, 1, 4, 7), as_u32(v14), 0, 32);
    v18 = v1->f0x0_f32;
    v19 = insert128(v_shuffle32x4(v17, v17, 3, 1, 6, 4), as_u32(v10 * as_f32((uint32_t)a3) + v14), 0, 32);
    v20 = v_shuffle32x4(v19, v19, 1, 2, 7, 4);
    *(uint128_u *)local_b8 = v20;
    v21 = v_fsub32x4(v20, v_sitof32x4(v_ftosi_rtz32x4(v20)));
    v22 = v18 + v1->f0x8_f32;
    *(float_u *)local_c8 = v22;
    v23 = v22 + v18;
    *(float_u *)&local_c8[4] = v23;
    v24 = v23 + v18;
    v25 = v18 * 4.0f;
    *(float_u *)&local_c8[8] = v24;
    v26 = a4->f0x38_f32 * 0.01f;
    v27 = a4->f0x30_f32 * 0.01f;
    *(float_u *)&local_c8[12] = v18 + v24;
    v28 = v26 + v27;
    *(float_u *)local_b8 = v28;
    v29 = v28 + v27;
    *(float_u *)&local_b8[4] = v29;
    v30 = v29 + v27;
    *(float_u *)&local_b8[8] = v30;
    v31 = insert128(a3, as_u32(as_f32((uint32_t)a3) * 20000.0f), 0, 32);
    v32 = v27 * 4.0f;
    *(float_u *)&local_b8[12] = v30 + v27;
    if (a1 == 0) {
        v33 = v21;
    } else {
        v34 = *(uint128_u *)local_c8;
        v35 = *(uint128_u *)local_d8;
        v36 = 0;
        v37 = *(uint128_u *)local_b8;
        do {
            *(uint128_u *)local_b8 = v_fadd32x4(v34, ((uint128_t)as_u32(v25) << 96) | (((uint128_t)as_u32(v25) << 64) | (((uint64_t)as_u32(v25) << 32) | as_u32(v25))));
            v38 = v36 << 2;
            v39 = v_fadd32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4(v31, v31, 0, 0, 4, 4), v_fmul32x4(v_shuffle32x4(a3, a3, 0, 0, 4, 4), v35)), v_fmul32x4(*(uint128_u *)(v2 + v38), v_fmul32x4(u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), v34))), v21);
            v40 = v_fsub32x4(v39, v_sitof32x4(v_ftosi_rtz32x4(v39)));
            v41 = v_fcmp_ole32x4(0, v40);
            v42 = (~v41 & v_fadd32x4(v40, u128(0x3f8000003f800000, 0x3f8000003f800000))) | (v41 & v40);
            v43 = v_fsub32x4(v42, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v44 = v_fcmp_ole32x4(0, v43);
            v45 = (v44 & v43) | (~v44 & v42);
            v46 = v_fcmp_ole32x4(v37, v45);
            v47 = ~v46;
            v48 = v_fadd32x4(v_fadd32x4(v21, v_shuffle32x4(v15, v15, 0, 0, 4, 4)), v_fmul32x4(v35, v_shuffle32x4(v13, v13, 0, 0, 4, 4)));
            v49 = v_fadd32x4(v_fdiv32x4(v_fmul32x4((v47 & v45) | (v_fsub32x4(v45, v37) & v46), *(uint128_u *)&g_142519ce0), (v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v37) & v46) | (v47 & v37)), v46 & *(uint128_u *)&g_142519ce0);
            v21 = v_fsub32x4(v48, v_sitof32x4(v_ftosi_rtz32x4(v48)));
            v50 = v_fmul32x4(~v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v49) & v49, *(uint128_u *)&g_142519cf0);
            v51 = v_ftosi_rtz32x4(v50);
            *(uint128_u *)(v3 + v38) = v51;
            *(uint128_u *)(v4 + v38) = v_add32x4(v51, *(uint128_u *)&g_142519cc0) & *(uint128_u *)&g_142519cd0;
            v34 = *(uint128_u *)local_b8;
            *(uint128_u *)(v5 + v38) = v_fsub32x4(v50, v_sitof32x4(v51));
            v52 = (uint32_t)v36 + 4;
            v35 = v_fadd32x4(v35, v_shuffle32x4(v12, v12, 0, 0, 4, 4));
            v36 = v52;
            v37 = v_fadd32x4(v37, ((uint128_t)as_u32(v32) << 96) | (((uint128_t)as_u32(v32) << 64) | (((uint64_t)as_u32(v32) << 32) | as_u32(v32))));
        } while (v52 < a1);
        v33 = v21;
    }
    a4->f0x14_32 = v33;
    return;
}
