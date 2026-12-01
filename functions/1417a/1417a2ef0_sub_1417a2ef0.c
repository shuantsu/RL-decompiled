/* sub_1417a2ef0 @ 0x1417a2ef0
 * 327 bytes, 1 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a2f9f sub_14177ace0
 *   0x1417a2fd1 sub_14177ace0
 *   0x1417a2fe1 sub_141771df0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417a2ef0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {r9, r10, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a2ef0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a2ef0_0) == 12, "");

struct s_1417a2ef0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a2ef0_2) == 12, "");

struct s_1417a2ef0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a2ef0_1) == 12, "");

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417a2ef0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a2ef0_32) == 12, "");

struct s_1417a2ef0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a2ef0_33) == 12, "");

// 0x1417a2ef0 sub_1417a2ef0 (327 bytes)
// likely: the result (heuristic)
struct s_1417a2ef0_0 *sub_1417a2ef0(struct s_1417a2ef0_0 *a1, struct s_1417a2ef0_1 *a2, struct s_1417a2ef0_2 *a3, float a4, uint64_t a5)
{
    float v1, v2, v3, v4, v5, v6;
    struct s_141771df0_2 *v7;
    struct s_1417a2ef0_32 *v8;
    struct s_1417a2ef0_33 *v9;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint8_t local_98[12];
    uint8_t local_8c[20];

    v1 = a3->f0x4_f32;
    v2 = a3->f0x8_f32;
    v3 = a2->f0x4_f32 - a1->f0x4_f32;
    v4 = a2->f0x8_f32 - a1->f0x8_f32;
    v5 = a3->f0x0_f32;
    v6 = a2->f0x0_f32 - a1->f0x0_f32;
    local_a8 = as_u32(v6);
    local_a4 = as_u32(v3);
    local_a0 = as_u32(v4);
    v7 = (struct s_141771df0_2 *)sub_14177ace0(&local_a8, local_98, v5 * v5 + v1 * v1 + v2 * v2);
    v8 = (struct s_1417a2ef0_32 *)sub_141771df0(sub_14177ace0(a3, &local_a8, (v5 * v6 + v1 * v3 + v2 * v4) / a4), local_8c, v7);
    v9 = (struct s_1417a2ef0_33 *)a5;
    v9->f0x0_64 = v8->f0x0_64;
    v9->f0x8_32 = v8->f0x8_32;
    return a1;
}
