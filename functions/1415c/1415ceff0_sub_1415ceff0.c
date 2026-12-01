/* sub_1415ceff0 @ 0x1415ceff0
 * 32 bytes, 1 blocks, 8 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1415ceff0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ceff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ceff0_0) == 88, "");

// 0x1415ceff0 sub_1415ceff0 (32 bytes)
// likely: the result (heuristic)
uint128_t sub_1415ceff0(struct s_1415ceff0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint128_t v3;

    v1 = (void *)a1 + 64;
    v2 = a1->f0x50_64;
    v3 = *(uint128_u *)v1 ^ u128(0x8000000000000000, 0x8000000000000000);
    *(uint128_u *)v1 = v3;
    a1->f0x50_64 = v2 ^ 0x8000000000000000;
    return v3;
}
