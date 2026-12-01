/* sub_1402abf80 @ 0x1402abf80
 * 363 bytes, 4 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1402abf80(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402abf80_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402abf80_3) == 12, "");

struct s_1402abf80_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402abf80_2) == 12, "");

struct s_1402abf80_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402abf80_1) == 12, "");

struct s_1402abf80_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402abf80_32) == 12, "");

struct s_1402abf80_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402abf80_33) == 12, "");

// 0x1402abf80 sub_1402abf80 (363 bytes)
// likely: the result (heuristic)
int32_t sub_1402abf80(uint64_t a1, struct s_1402abf80_1 *a2, struct s_1402abf80_2 *a3, struct s_1402abf80_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1402abf80_33 *v1;
    struct s_1402abf80_32 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint32_t v19;

    v1 = (struct s_1402abf80_33 *)a6;
    v2 = (struct s_1402abf80_32 *)a5;
    v3 = a3->f0x4_f32;
    v4 = a4->f0x4_f32 - v3;
    v5 = a3->f0x8_f32;
    v6 = v2->f0x8_f32 - v5;
    v7 = a3->f0x0_f32;
    v8 = a4->f0x8_f32 - v5;
    v9 = a4->f0x0_f32 - v7;
    v10 = v2->f0x0_f32 - v7;
    v11 = v2->f0x4_f32 - v3;
    v12 = a2->f0x8_f32 - v5;
    v13 = v6 * v4 - v11 * v8;
    v14 = v11 * v9 - v10 * v4;
    v15 = a2->f0x0_f32 - v7;
    v16 = v10 * v8 - v6 * v9;
    v17 = a2->f0x4_f32 - v3;
    v18 = (v1->f0x4_f32 - v3) * v16 + (v1->f0x0_f32 - v7) * v13 + (v1->f0x8_f32 - v5) * v14;
    if (!(9.999999e-9f > v18 * v18)) {
        v19 = 0.0f > (v17 * v16 + v15 * v13 + v12 * v14) * v18;
    } else {
        v19 = 0xffffffff;
    }
    return v19;
}
