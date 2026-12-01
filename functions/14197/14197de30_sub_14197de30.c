/* sub_14197de30 @ 0x14197de30
 * 66 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_14197de30(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14197de30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197de30_1) == 28, "");

struct s_14197de30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[292];
    uint32_t f0x124_32;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197de30_0) == 304, "");

// 0x14197de30 sub_14197de30 (66 bytes)
// likely: the result (heuristic)
uint128_t sub_14197de30(struct s_14197de30_0 *a1, struct s_14197de30_1 *a2)
{
    uint128_t v1;
    uint32_t v2, v3, v4;

    v1 = *(uint128_u *)a2;
    v2 = a2->f0x10_32;
    v3 = a2->f0x14_32;
    v4 = a2->f0x18_32;
    *(uint128_u *)((void *)a1 + 276) = v1;
    a1->f0x124_32 = v2;
    a1->f0x128_32 = v3;
    a1->f0x12c_32 = v4;
    return v1;
}
