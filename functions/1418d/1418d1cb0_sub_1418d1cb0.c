/* sub_1418d1cb0 @ 0x1418d1cb0
 * 396 bytes, 3 blocks, 90 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1418d1cb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d1cb0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d1cb0_0) == 41, "");

struct s_1418d1cb0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d1cb0_1) == 12, "");

struct s_1418d1cb0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d1cb0_2) == 12, "");

struct s_1418d1cb0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d1cb0_3) == 12, "");

// 0x1418d1cb0 sub_1418d1cb0 (396 bytes)
// likely: the result (heuristic)
int8_t sub_1418d1cb0(struct s_1418d1cb0_0 *a1, struct s_1418d1cb0_1 *a2, struct s_1418d1cb0_2 *a3, struct s_1418d1cb0_3 *a4)
{
    uint32_t v1;
    uint64_t v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23;

    v1 = a1->f0x0_32;
    if (v1 + 3 > a1->f0x4_32) {
        a1->f0x28_8 = 1;
        return 0;
    }
    v2 = a1->f0x8_64 + ((uint64_t)(v1 * 3) << 2);
    *(uint32_u *)v2 = a2->f0x0_32;
    *(uint32_u *)(v2 + 4) = a2->f0x4_32;
    *(uint32_u *)(v2 + 8) = a2->f0x8_32;
    *(uint32_u *)(v2 + 12) = a3->f0x0_32;
    *(uint32_u *)(v2 + 16) = a3->f0x4_32;
    *(uint32_u *)(v2 + 20) = a3->f0x8_32;
    *(uint32_u *)(v2 + 24) = a4->f0x0_32;
    *(uint32_u *)(v2 + 28) = a4->f0x4_32;
    *(uint32_u *)(v2 + 32) = a4->f0x8_32;
    a1->f0x0_32 = a1->f0x0_32 + 3;
    v3 = a2->f0x0_f32;
    v4 = a2->f0x4_f32;
    v5 = a2->f0x8_f32;
    v6 = f32_max_x86(a1->f0x20_f32, v4);
    a1->f0x1c_f32 = f32_max_x86(a1->f0x1c_f32, v3);
    v7 = f32_max_x86(v5, a1->f0x24_f32);
    a1->f0x20_f32 = v6;
    a1->f0x24_f32 = v7;
    v8 = f32_min_x86(a1->f0x10_f32, v3);
    v9 = f32_min_x86(a1->f0x14_f32, v4);
    a1->f0x18_f32 = f32_min_x86(v5, a1->f0x18_f32);
    a1->f0x10_f32 = v8;
    a1->f0x14_f32 = v9;
    v10 = a3->f0x0_f32;
    v11 = a3->f0x4_f32;
    v12 = a3->f0x8_f32;
    v13 = f32_max_x86(a1->f0x20_f32, v11);
    a1->f0x1c_f32 = f32_max_x86(a1->f0x1c_f32, v10);
    v14 = f32_max_x86(v12, a1->f0x24_f32);
    a1->f0x20_f32 = v13;
    a1->f0x24_f32 = v14;
    v15 = f32_min_x86(v11, a1->f0x14_f32);
    v16 = f32_min_x86(a1->f0x18_f32, v12);
    a1->f0x10_f32 = f32_min_x86(a1->f0x10_f32, v10);
    a1->f0x14_f32 = v15;
    a1->f0x18_f32 = v16;
    v17 = a4->f0x0_f32;
    v18 = a4->f0x4_f32;
    v19 = a4->f0x8_f32;
    v20 = f32_max_x86(a1->f0x20_f32, v18);
    a1->f0x1c_f32 = f32_max_x86(a1->f0x1c_f32, v17);
    v21 = f32_max_x86(v19, a1->f0x24_f32);
    a1->f0x20_f32 = v20;
    a1->f0x24_f32 = v21;
    v22 = f32_min_x86(v19, a1->f0x18_f32);
    v23 = f32_min_x86(a1->f0x14_f32, v18);
    a1->f0x10_f32 = f32_min_x86(a1->f0x10_f32, v17);
    a1->f0x18_f32 = v22;
    a1->f0x14_f32 = v23;
    return 1;
}
