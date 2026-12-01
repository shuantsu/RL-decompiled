/* sub_1408fe480 @ 0x1408fe480
 * 424 bytes, 7 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 6 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1408fe480(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408fe480_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fe480_2) == 8, "");

struct s_1408fe480_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fe480_3) == 12, "");

struct s_1408fe480_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fe480_1) == 12, "");

struct s_1408fe480_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fe480_0) == 12, "");

struct s_1408fe480_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fe480_32) == 12, "");

struct s_1408fe480_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fe480_33) == 8, "");

struct s_1408fe480_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fe480_34) == 8, "");

// 0x1408fe480 sub_1408fe480 (424 bytes)
// likely: the result (heuristic)
int32_t sub_1408fe480(struct s_1408fe480_0 *a1, struct s_1408fe480_1 *a2, struct s_1408fe480_2 *a3, struct s_1408fe480_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1408fe480_34 *v1;
    struct s_1408fe480_33 *v2;
    struct s_1408fe480_32 *v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17;
    uint32_t v15;

    v1 = (struct s_1408fe480_34 *)a7;
    v2 = (struct s_1408fe480_33 *)a5;
    v3 = (struct s_1408fe480_32 *)a6;
    v4 = a3->f0x4_f32;
    v5 = a4->f0x0_f32 - a2->f0x0_f32;
    v6 = v3->f0x0_f32 - a2->f0x0_f32;
    v7 = v3->f0x4_f32 - a2->f0x4_f32;
    v8 = v3->f0x8_f32 - a2->f0x8_f32;
    v9 = v2->f0x0_f32 - a3->f0x0_f32;
    v10 = a4->f0x4_f32 - a2->f0x4_f32;
    v11 = a4->f0x8_f32 - a2->f0x8_f32;
    v12 = v2->f0x4_f32 - v4;
    if (!(0.0001f > as_f32(as_u32(v12) & 0x7fffffff)) || !(as_f32(as_u32(v9) & 0x7fffffff) >= 0.0001f)) {
        v13 = v1->f0x4_f32 - v4;
        v14 = (v1->f0x0_f32 - a3->f0x0_f32) * v12 - v13 * v9;
        if (!(as_f32((uint32_t)((uint128_t)as_u32(v14) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= 0.0001f)) {
            v15 = 0;
        } else {
            v16 = 1.0f / v14;
            a1->f0x0_f32 = (v6 * v12 - v5 * v13) * v16;
            a1->f0x4_f32 = (v7 * v12 - v10 * v13) * v16;
            a1->f0x8_f32 = (v8 * v12 - v11 * v13) * v16;
            v15 = 1;
        }
    } else {
        v17 = 1.0f / v9;
        a1->f0x0_f32 = v17 * v5;
        a1->f0x4_f32 = v17 * v10;
        a1->f0x8_f32 = v17 * v11;
        v15 = 1;
    }
    return v15;
}
