/* sub_14113eec0 @ 0x14113eec0
 * 170 bytes, 1 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14113ef60 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: void sub_14113eec0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, r8, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14113eec0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113eec0_1) == 28, "");

struct s_14113eec0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113eec0_0) == 28, "");

// 0x14113eec0 sub_14113eec0 (170 bytes)
// likely: that there is no result (heuristic)
void sub_14113eec0(struct s_14113eec0_0 *a1, struct s_14113eec0_1 *a2, int32_t a3)
{
    uint64_t v1;
    uint128_t v2, v3;
    uint8_t local_58[32];
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    local_38 = a2->f0x0_32;
    local_34 = a2->f0x4_32;
    local_30 = a2->f0x8_32;
    local_2c = a2->f0xc_32;
    local_28 = a2->f0x10_32;
    local_24 = a2->f0x14_32;
    local_20 = a2->f0x18_32;
    v1 = (uint64_t)local_58 + ((int64_t)a3 << 2);
    v2 = *(uint128_u *)v1;
    a1->f0x0_32 = *(uint32_u *)(v1 + 32);
    v3 = *(uint128_u *)(v1 + 16);
    *(uint128_u *)(v1 + 4) = v2;
    *(uint128_u *)(v1 + 20) = v3;
    a1->f0x4_32 = local_34;
    a1->f0x8_32 = local_30;
    a1->f0xc_32 = local_2c;
    a1->f0x10_32 = local_28;
    a1->f0x14_32 = local_24;
    a1->f0x18_32 = local_20;
    return;
}
