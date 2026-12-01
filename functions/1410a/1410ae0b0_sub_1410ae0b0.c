/* sub_1410ae0b0 @ 0x1410ae0b0
 * 507 bytes, 4 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ae253 sub_1410af440
 *   0x1410ae26f sub_1410af3b0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x142519cc0 g_142519cc0 read 16
 *   0x142519cd0 g_142519cd0 read 16
 *   0x142519cf0 g_142519cf0 read 16
 * interface:
 *   signature: void sub_1410ae0b0(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30 (unused), i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410ae0b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410ae0b0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[4];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[24];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ae0b0_3) == 61, "");

struct s_1410ae0b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ae0b0_0) == 16, "");

// 0x1410ae0b0 sub_1410ae0b0 (507 bytes)
// likely: that there is no result (heuristic)
void sub_1410ae0b0(struct s_1410ae0b0_0 *a1, uint32_t a2, uint128_t a3, struct s_1410ae0b0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v7, *v31;
    float v3, v4, v5, v6, v9, v10, v11, v12, v14, v16;
    uint128_t v8, v13, v15, v17, v18, v19, v21, v22, v23, v24, v26, v27, v28;
    uint32_t v20, v30;
    uint64_t v25, v29;
    uint8_t local_78[16];

    v1 = (void *)a5;
    v2 = (void *)a7;
    v3 = as_f32((uint32_t)a3) * a4->f0x18_f32;
    v4 = a1->f0xc_f32;
    v5 = as_f32((uint32_t)a3) * a4->f0x20_f32 + v3;
    v6 = a4->f0x14_f32;
    v7 = v2 + ((uint64_t)a2 << 2);
    v8 = insert128(a3, as_u32(v3 * 4.0f), 0, 32);
    *(float_u *)local_78 = v5;
    v9 = v5 + v3;
    v10 = v4 * 4.0f;
    v11 = v5 * v4 + v6;
    *(float_u *)&local_78[4] = v9;
    v12 = v9 + v3;
    v13 = insert128((uint128_t)(((uint64_t)as_u32(v6) << 32) | 0), as_u32(v11), 0, 32);
    *(float_u *)&local_78[8] = v12;
    v14 = v9 * v4 + v11;
    v15 = insert128(v_shuffle32x4(v13, v13, 2, 1, 4, 7), as_u32(v14), 0, 32);
    *(float_u *)&local_78[12] = v12 + v3;
    v16 = v4 * 6.0f * v3;
    v17 = insert128(v_shuffle32x4(v15, v15, 3, 1, 6, 4), as_u32(v12 * v4 + v14), 0, 32);
    v18 = v_shuffle32x4(v17, v17, 1, 2, 7, 4);
    v19 = v_fsub32x4(v18, v_sitof32x4(v_ftosi_rtz32x4(v18)));
    if (a2 == 0) {
        v20 = v19;
    } else {
        v21 = *(uint128_u *)&g_142519cf0;
        v22 = *(uint128_u *)&g_142519cc0;
        v23 = *(uint128_u *)&g_142519cd0;
        v24 = *(uint128_u *)local_78;
        v25 = 0;
        do {
            v26 = v_fmul32x4(v19, v21);
            v27 = v_fadd32x4(v_fadd32x4(v19, ((uint128_t)as_u32(v16) << 96) | (((uint128_t)as_u32(v16) << 64) | (((uint64_t)as_u32(v16) << 32) | as_u32(v16)))), v_fmul32x4(v24, ((uint128_t)as_u32(v10) << 96) | (((uint128_t)as_u32(v10) << 64) | (((uint64_t)as_u32(v10) << 32) | as_u32(v10)))));
            v19 = v_fsub32x4(v27, v_sitof32x4(v_ftosi_rtz32x4(v27)));
            v28 = v_ftosi_rtz32x4(v26);
            v29 = v25 << 2;
            *(uint128_u *)(v2 + v29) = v28;
            *(uint128_u *)(v7 + v29) = v_add32x4(v28, v22) & v23;
            *(uint128_u *)(v1 + v29) = v_fsub32x4(v26, v_sitof32x4(v28));
            v30 = (uint32_t)v25 + 4;
            v24 = v_fadd32x4(v24, v_shuffle32x4(v8, v8, 0, 0, 4, 4));
            v25 = v30;
        } while (v30 < a2);
        v20 = v19;
    }
    v31 = (void *)a4->f0x8_64;
    a4->f0x14_32 = v20;
    sub_1410af440(v31, a2, v2, v7);
    sub_1410af3b0(a2, a4->f0x3c_8, v2, v7, v1, v1);
    return;
}
