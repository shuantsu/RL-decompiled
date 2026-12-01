/* sub_1417eea90 @ 0x1417eea90
 * 265 bytes, 1 blocks, 62 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_1417eea90(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417ed7e0_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417eea90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64; /* struct s_1417eea90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eea90_0) == 88, "");

struct s_1417eea90_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eea90_3) == 12, "");

struct s_1417eea90_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eea90_32) == 48, "");

// 0x1417eea90 sub_1417eea90 (265 bytes)
// likely: the result (heuristic)
__regs_t sub_1417eea90(struct s_1417eea90_0 *a1, uint32_t a2, uint32_t a3, struct s_1417eea90_3 *a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_1417eea90_32 *v4, *v10;
    void *v5, *v6, *v7, *v8;
    float v9;
    int64_t v11;

    v1 = a5;
    *(uint32_u *)a1->f0x50_64 = a2;
    *(uint32_u *)(a1->f0x50_64 + 4) = a3;
    v2 = ((uint64_t)a3 << 4) + a1->f0x30_64;
    v3 = ((uint64_t)a2 << 4) + a1->f0x30_64;
    v4 = (struct s_1417eea90_32 *)a1->f0x50_64;
    v4->f0x8_f32 = *(float_u *)v2 - *(float_u *)v3;
    v5 = (void *)(v2 + 4);
    v6 = (void *)(v3 + 4);
    v4->f0xc_f32 = *(float_u *)v5 - *(float_u *)v6;
    v4->f0x10_f32 = *(float_u *)v3 * *(float_u *)v5 - *(float_u *)v2 * *(float_u *)v6;
    v7 = (void *)(v2 + 8);
    v8 = (void *)(v3 + 8);
    v4->f0x14_f32 = *(float_u *)v7 - *(float_u *)v8;
    v4->f0x18_f32 = *(float_u *)v3 * *(float_u *)v7 - *(float_u *)v2 * *(float_u *)v8;
    v9 = *(float_u *)v5 * *(float_u *)v8;
    v4->f0x1c_f32 = *(float_u *)v6 * *(float_u *)v7 - v9;
    v10 = (struct s_1417eea90_32 *)a1->f0x50_64;
    v10->f0x20_32 = a4->f0x0_32;
    v10->f0x24_32 = a4->f0x4_32;
    v10->f0x28_32 = a4->f0x8_32;
    *(uint32_u *)(a1->f0x50_64 + 44) = v1;
    a1->f0x50_64 = a1->f0x50_64 + 48;
    v11 = a1->f0x50_64 - a1->f0x20_64;
    a1->f0x40_32 = a1->f0x40_32 + v1;
    a1->f0x28_64 = a1->f0x28_64 + 48;
    return __regs(/*rax*/ (uint32_t)(v11 / 48) - 1, /*xmm0*/ (uint128_t)as_u32(v9));
}
