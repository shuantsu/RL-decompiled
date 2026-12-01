/* sub_14193d320 @ 0x14193d320
 * 449 bytes, 6 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14193d320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14193d320_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193d320_2) == 12, "");

struct s_14193d320_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193d320_1) == 12, "");

struct s_14193d320_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193d320_0) == 12, "");

struct s_14193d320_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193d320_3) == 12, "");

// 0x14193d320 sub_14193d320 (449 bytes)
// likely: the result (heuristic)
int8_t sub_14193d320(struct s_14193d320_0 *a1, struct s_14193d320_1 *a2, struct s_14193d320_2 *a3, struct s_14193d320_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint8_t v20;

    v1 = a1->f0x8_f32;
    v2 = a2->f0x8_f32 - v1;
    v3 = a1->f0x0_f32;
    v4 = a3->f0x8_f32 - v1;
    v5 = v1 - a4->f0x8_f32;
    v6 = a2->f0x0_f32 - v3;
    v7 = a1->f0x4_f32;
    v8 = a3->f0x0_f32 - v3;
    v9 = v3 - a4->f0x0_f32;
    v10 = a2->f0x4_f32 - v7;
    v11 = a3->f0x4_f32 - v7;
    v12 = v7 - a4->f0x4_f32;
    v13 = v6 * v6 + v10 * v10 + v2 * v2;
    v14 = v11 * v10 + v8 * v6 + v4 * v2;
    v15 = v11 * v11 + v8 * v8 + v4 * v4;
    v16 = v12 * v10 + v9 * v6 + v5 * v2;
    v17 = v12 * v11 + v9 * v8 + v5 * v4;
    v18 = v17 * v14 - v16 * v15;
    v19 = v16 * v14 - v17 * v13;
    if (!(v18 >= 0.0f) || !(v19 >= 0.0f) || v19 + v18 > v15 * v13 - v14 * v14) {
        v20 = 0;
    } else {
        v20 = 1;
    }
    return v20;
}
