/* sub_1407f8050 @ 0x1407f8050
 * 116 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_1406f4a00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1407f8050(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406e1150_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1407f8050_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f8050_1) == 12, "");

struct s_1407f8050_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f8050_2) == 12, "");

struct s_1407f8050_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f8050_3) == 12, "");

struct s_1406f4a00_0; /* likely: accessed elsewhere (types.h) */

// 0x1407f8050 sub_1407f8050 (116 bytes)
// likely: the result (heuristic)
uint64_t sub_1407f8050(struct s_1406f4a00_0 *a1, struct s_1407f8050_1 *a2, struct s_1407f8050_2 *a3, struct s_1407f8050_3 *a4)
{
    float v1, v2, v3;

    v1 = a2->f0x0_f32;
    v2 = a2->f0x8_f32;
    v3 = a2->f0x4_f32;
    return sub_1406f4a00(a1, a2, v3 * a3->f0x4_f32 + v1 * a3->f0x0_f32 + v2 * a3->f0x8_f32, as_f32((uint32_t)((uint128_t)as_u32(v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * a4->f0x4_f32 + as_f32(as_u32(v1) & 0x7fffffff) * a4->f0x0_f32 + as_f32(as_u32(v2) & 0x7fffffff) * a4->f0x8_f32);
}
