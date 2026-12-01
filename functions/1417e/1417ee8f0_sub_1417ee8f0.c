/* sub_1417ee8f0 @ 0x1417ee8f0
 * 415 bytes, 1 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_1417ee8f0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417ed990_1 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1417ee8f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64; /* struct s_1417ee8f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ee8f0_0) == 88, "");

struct s_1417ee8f0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ee8f0_3) == 12, "");

struct s_1417ee8f0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ee8f0_32) == 44, "");

// 0x1417ee8f0 sub_1417ee8f0 (415 bytes)
// likely: the result (heuristic)
__regs_t sub_1417ee8f0(struct s_1417ee8f0_0 *a1, uint32_t a2, uint32_t a3, struct s_1417ee8f0_3 *a4, uint32_t a5)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11;
    struct s_1417ee8f0_32 *v3, *v12, *v13, *v14;
    float v15;
    int64_t v16;

    v1 = a5;
    *(uint32_u *)(a1->f0x50_64 + 36) = (v1 != 0 ? (uint32_t)0 : 0x1000000) | a2;
    *(uint32_u *)(a1->f0x50_64 + 40) = a3;
    v2 = (void *)a1->f0x30_64;
    v3 = (struct s_1417ee8f0_32 *)a1->f0x50_64;
    v4 = v2 + (uint64_t)a3 * 36;
    v5 = v4 + 24;
    v6 = v2 + (uint64_t)a2 * 36;
    v7 = v6 + 24;
    v3->f0x0_f32 = *(float_u *)v5 - *(float_u *)v7;
    v8 = v4 + 28;
    v9 = v6 + 28;
    v3->f0x4_f32 = *(float_u *)v8 - *(float_u *)v9;
    v3->f0x8_f32 = *(float_u *)v7 * *(float_u *)v8 - *(float_u *)v5 * *(float_u *)v9;
    v10 = v4 + 32;
    v11 = v6 + 32;
    v3->f0xc_f32 = *(float_u *)v10 - *(float_u *)v11;
    v3->f0x10_f32 = *(float_u *)v7 * *(float_u *)v10 - *(float_u *)v5 * *(float_u *)v11;
    v3->f0x14_f32 = *(float_u *)v9 * *(float_u *)v10 - *(float_u *)v8 * *(float_u *)v11;
    v12 = (struct s_1417ee8f0_32 *)a1->f0x50_64;
    v12->f0x18_f32 = v12->f0x4_f32 * a4->f0x0_f32 + v12->f0x8_f32 - a4->f0x4_f32 * v12->f0x0_f32;
    v13 = (struct s_1417ee8f0_32 *)a1->f0x50_64;
    v13->f0x1c_f32 = v13->f0xc_f32 * a4->f0x0_f32 + v13->f0x10_f32 - a4->f0x8_f32 * v13->f0x0_f32;
    v14 = (struct s_1417ee8f0_32 *)a1->f0x50_64;
    v15 = v14->f0x4_f32 * a4->f0x8_f32;
    v14->f0x20_f32 = v14->f0xc_f32 * a4->f0x4_f32 + v14->f0x14_f32 - v15;
    a1->f0x50_64 = a1->f0x50_64 + 44;
    v16 = a1->f0x50_64 - a1->f0x20_64;
    a1->f0x40_32 = a1->f0x40_32 + v1;
    a1->f0x28_64 = a1->f0x28_64 + 44;
    return __regs(/*rax*/ (uint32_t)(v16 / 44) - 1, /*xmm0*/ (uint128_t)as_u32(v15));
}
