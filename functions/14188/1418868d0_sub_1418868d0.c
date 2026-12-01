/* sub_1418868d0 @ 0x1418868d0
 * 232 bytes, 1 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418868f4 sub_1417bd820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418868d0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418868d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
    union { uint32_t f0x1e8_32; float f0x1e8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418868d0_0) == 492, "");

struct s_1418868d0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418868d0_32) == 48, "");

struct s_1418868d0_16 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418868d0_16) == 12, "");

// 0x1418868d0 sub_1418868d0 (232 bytes)
// likely: the result (heuristic)
struct s_1418868d0_16 *sub_1418868d0(struct s_1418868d0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1418868d0_16 *v1;
    struct s_1418868d0_32 *v2;
    float v3, v4, v5, v6, v7;

    v1 = (struct s_1418868d0_16 *)a5;
    v2 = (struct s_1418868d0_32 *)sub_1417bd820(a1);
    v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2)) * a1->f0x1e0_f32;
    v4 = as_f32((uint32_t)v_sitof32x4((uint128_t)a4)) * a1->f0x1e8_f32;
    v5 = as_f32((uint32_t)v_sitof32x4((uint128_t)a3)) * a1->f0x1e4_f32;
    v6 = v5 * v2->f0x4_f32 + v3 * v2->f0x0_f32 + v4 * v2->f0x8_f32 + v2->f0x24_f32;
    v7 = v3 * v2->f0xc_f32 + v5 * v2->f0x10_f32 + v4 * v2->f0x14_f32 + v2->f0x28_f32;
    v1->f0x8_f32 = v3 * v2->f0x18_f32 + v5 * v2->f0x1c_f32 + v4 * v2->f0x20_f32 + v2->f0x2c_f32;
    v1->f0x0_f32 = v6;
    v1->f0x4_f32 = v7;
    return v1;
}
