/* sub_1402ef810 @ 0x1402ef810
 * 359 bytes, 9 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 * interface:
 *   signature: void sub_1402ef810(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0}; preserves {xmm1, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402edaa0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1402ef810_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ef810_2) == 12, "");

struct s_1402ef810_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3];
    uint8_t f0x3_8;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ef810_0) == 32, "");

// 0x1402ef810 sub_1402ef810 (359 bytes)
// likely: that there is no result (heuristic)
void sub_1402ef810(struct s_1402ef810_0 *a1, float a2, struct s_1402ef810_2 *a3, int32_t a4, uint64_t a5)
{
    void *v1, *v5, *v16, *v17, *v19;
    uint32_t v2, v4, v7, v10, v12;
    float v3, v8, v11, v18, v20, v21;
    uint8_t v6;
    int32_t v9, v13, v14;
    uint64_t v15;

    v1 = (void *)a5;
    if (v1 != NULL) {
        v2 = *(uint32_u *)v1 * 0xbb38435 + 0x3619636b;
        *(uint32_u *)v1 = v2;
        v3 = as_f32((v2 & 0x7fffff) | 0x3f800000);
    } else {
        v4 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
        *(uint32_u *)&g_1423b0cec = v4;
        v3 = as_f32((v4 & 0x7fffff) | 0x3f800000);
    }
    v5 = (void *)a1->f0x8_64;
    v6 = a1->f0x3_8;
    v7 = a1->f0x10_32 - v6;
    v8 = f32_max_x86((a2 - a1->f0x1c_f32) * a1->f0x18_f32, 0.0f);
    v9 = f32_to_i32_trunc(v8);
    v10 = v9 * (uint32_t)v6 + 2;
    v11 = v8 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v9));
    v12 = v10 + (uint64_t)v6;
    v13 = v7 - v12;
    v14 = v7 - v10;
    if (a4 > 0 || (a4 == 0 && v3 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v3))) > 0.5f)) {
        v15 = 3;
    } else {
        v15 = 0;
    }
    v16 = v5 + (((int32_t)(((v13 >> 31) & v13) + v12) + v15) << 2);
    v17 = v5 + (((int32_t)(((v14 >> 31) & v14) + v10) + v15) << 2);
    v18 = *(float_u *)(v17 + 8);
    v19 = v17 + 4;
    v20 = (*(float_u *)(v16 + 8) - v18) * v11 + v18;
    v21 = (*(float_u *)v16 - *(float_u *)v17) * v11 + *(float_u *)v17;
    a3->f0x4_f32 = (*(float_u *)(v16 + 4) - *(float_u *)v19) * v11 + *(float_u *)v19;
    a3->f0x8_f32 = v20;
    a3->f0x0_f32 = v21;
    return;
}
