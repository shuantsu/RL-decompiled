/* sub_1417aa0f0 @ 0x1417aa0f0
 * 49 bytes, 1 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1417aa0f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417aa0f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aa0f0_1) == 36, "");

struct s_1417aa0f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aa0f0_0) == 52, "");

struct s_1417aa0f0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aa0f0_2) == 12, "");

// 0x1417aa0f0 sub_1417aa0f0 (49 bytes)
// likely: the result (heuristic)
struct s_1417aa0f0_0 *sub_1417aa0f0(struct s_1417aa0f0_0 *a1, struct s_1417aa0f0_1 *a2, struct s_1417aa0f0_2 *a3, float a4)
{
    *(uint128_u *)a1 = *(uint128_u *)a2;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)((void *)a2 + 16);
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x24_32 = a3->f0x0_32;
    a1->f0x28_32 = a3->f0x4_32;
    a1->f0x2c_32 = a3->f0x8_32;
    a1->f0x30_32 = as_u32(a4);
    return a1;
}
