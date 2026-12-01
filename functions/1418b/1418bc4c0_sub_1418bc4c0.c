/* sub_1418bc4c0 @ 0x1418bc4c0
 * 544 bytes, 1 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418bc4f1 sub_1417bd820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418bc4c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418bc4c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_1418bc4c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bc4c0_1) == 480, "");

struct s_1418bc4c0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bc4c0_0) == 36, "");

struct s_1418bc4c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bc4c0_32) == 32, "");

struct s_1418bc4c0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bc4c0_33) == 48, "");

// 0x1418bc4c0 sub_1418bc4c0 (544 bytes)
// likely: that there is no result (heuristic)
void sub_1418bc4c0(struct s_1418bc4c0_0 *a1, struct s_1418bc4c0_1 *a2, uint32_t a3)
{
    struct s_1418bc4c0_32 *v1;
    void *v2, *v4;
    struct s_1418bc4c0_33 *v3;
    uint64_t v5, v11, v17;
    float v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22;

    v1 = (struct s_1418bc4c0_32 *)a2->f0x1d8_64;
    v2 = (void *)v1->f0x18_64;
    v3 = (struct s_1418bc4c0_33 *)sub_1417bd820(a2);
    v4 = v2 + (uint64_t)a3 * 12;
    v5 = v1->f0x10_64 + (uint64_t)*(uint32_u *)v4 * 12;
    v6 = *(float_u *)(v5 + 4);
    v7 = *(float_u *)v5;
    v8 = *(float_u *)(v5 + 8);
    v9 = v7 * v3->f0xc_f32 + v6 * v3->f0x10_f32 + v8 * v3->f0x14_f32 + v3->f0x28_f32;
    v10 = v7 * v3->f0x18_f32 + v6 * v3->f0x1c_f32 + v8 * v3->f0x20_f32 + v3->f0x2c_f32;
    a1->f0x0_f32 = v7 * v3->f0x0_f32 + v6 * v3->f0x4_f32 + v8 * v3->f0x8_f32 + v3->f0x24_f32;
    a1->f0x4_f32 = v9;
    a1->f0x8_f32 = v10;
    v11 = v1->f0x10_64 + (uint64_t)*(uint32_u *)(v4 + 4) * 12;
    v12 = *(float_u *)(v11 + 4);
    v13 = *(float_u *)v11;
    v14 = *(float_u *)(v11 + 8);
    v15 = v13 * v3->f0x18_f32 + v12 * v3->f0x1c_f32 + v14 * v3->f0x20_f32 + v3->f0x2c_f32;
    v16 = v12 * v3->f0x10_f32 + v13 * v3->f0xc_f32 + v14 * v3->f0x14_f32 + v3->f0x28_f32;
    a1->f0xc_f32 = v12 * v3->f0x4_f32 + v13 * v3->f0x0_f32 + v14 * v3->f0x8_f32 + v3->f0x24_f32;
    a1->f0x14_f32 = v15;
    a1->f0x10_f32 = v16;
    v17 = v1->f0x10_64 + (uint64_t)*(uint32_u *)(v4 + 8) * 12;
    v18 = *(float_u *)(v17 + 4);
    v19 = *(float_u *)v17;
    v20 = *(float_u *)(v17 + 8);
    v21 = v18 * v3->f0x1c_f32 + v19 * v3->f0x18_f32 + v20 * v3->f0x20_f32 + v3->f0x2c_f32;
    v22 = v18 * v3->f0x10_f32 + v19 * v3->f0xc_f32 + v20 * v3->f0x14_f32 + v3->f0x28_f32;
    a1->f0x18_f32 = v18 * v3->f0x4_f32 + v19 * v3->f0x0_f32 + v20 * v3->f0x8_f32 + v3->f0x24_f32;
    a1->f0x20_f32 = v21;
    a1->f0x1c_f32 = v22;
    return;
}
