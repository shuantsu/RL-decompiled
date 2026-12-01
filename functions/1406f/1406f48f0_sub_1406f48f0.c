/* sub_1406f48f0 @ 0x1406f48f0
 * 262 bytes, 1 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_1406f4a00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1406f48f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406e1150_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1406f48f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f48f0_1) == 12, "");

struct s_1406f4a00_0; /* likely: accessed elsewhere (types.h) */

struct s_1406f48f0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f48f0_3) == 12, "");

struct s_1406f48f0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f48f0_2) == 12, "");

struct s_1406f48f0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f48f0_32) == 12, "");

struct s_1406f48f0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f48f0_33) == 12, "");

struct s_1406f48f0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f48f0_34) == 12, "");

// 0x1406f48f0 sub_1406f48f0 (262 bytes)
// likely: the result (heuristic)
uint64_t sub_1406f48f0(struct s_1406f4a00_0 *a1, struct s_1406f48f0_1 *a2, struct s_1406f48f0_2 *a3, struct s_1406f48f0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1406f48f0_34 *v1;
    struct s_1406f48f0_33 *v2;
    struct s_1406f48f0_32 *v3;
    float v4, v5, v6;

    v1 = (struct s_1406f48f0_34 *)a6;
    v2 = (struct s_1406f48f0_33 *)a7;
    v3 = (struct s_1406f48f0_32 *)a5;
    v4 = a2->f0x0_f32;
    v5 = a2->f0x8_f32;
    v6 = a2->f0x4_f32;
    return sub_1406f4a00(a1, a2, v6 * a3->f0x4_f32 + v4 * a3->f0x0_f32 + v5 * a3->f0x8_f32, as_f32((uint32_t)((uint128_t)as_u32(v6 * v3->f0x4_f32 + v4 * v3->f0x0_f32 + v5 * v3->f0x8_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * v2->f0x4_f32 + as_f32(as_u32(v6 * a4->f0x4_f32 + v4 * a4->f0x0_f32 + v5 * a4->f0x8_f32) & 0x7fffffff) * v2->f0x0_f32 + as_f32(as_u32(v6 * v1->f0x4_f32 + v4 * v1->f0x0_f32 + v5 * v1->f0x8_f32) & 0x7fffffff) * v2->f0x8_f32);
}
