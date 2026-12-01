/* sub_1402ef980 @ 0x1402ef980
 * 204 bytes, 1 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1402ef980(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm1}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ef980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3];
    uint8_t f0x3_8;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ef980_0) == 32, "");

struct s_1402ef980_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ef980_2) == 12, "");

// 0x1402ef980 sub_1402ef980 (204 bytes)
// likely: that there is no result (heuristic)
void sub_1402ef980(struct s_1402ef980_0 *a1, float a2, struct s_1402ef980_2 *a3)
{
    void *v1, *v11, *v12, *v13, *v14;
    uint8_t v2;
    uint32_t v3, v6, v9;
    float v4, v8, v15, v16;
    int32_t v5, v7, v10;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x3_8;
    v3 = a1->f0x10_32 - v2;
    v4 = f32_max_x86((a2 - a1->f0x1c_f32) * a1->f0x18_f32, 0.0f);
    v5 = f32_to_i32_trunc(v4);
    v6 = v5 * (uint32_t)v2 + 2;
    v7 = v3 - v6;
    v8 = v4 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v5));
    v9 = v6 + (uint64_t)v2;
    v10 = v3 - v9;
    v11 = v1 + ((int64_t)(int32_t)(((v10 >> 31) & v10) + v9) << 2);
    v12 = v1 + ((int64_t)(int32_t)(((v7 >> 31) & v7) + v6) << 2);
    v13 = v12 + 4;
    v14 = v12 + 8;
    v15 = (*(float_u *)(v11 + 8) - *(float_u *)v14) * v8 + *(float_u *)v14;
    v16 = (*(float_u *)v11 - *(float_u *)v12) * v8 + *(float_u *)v12;
    a3->f0x4_f32 = (*(float_u *)(v11 + 4) - *(float_u *)v13) * v8 + *(float_u *)v13;
    a3->f0x8_f32 = v15;
    a3->f0x0_f32 = v16;
    return;
}
