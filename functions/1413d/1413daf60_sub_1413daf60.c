/* sub_1413daf60 @ 0x1413daf60
 * 38 bytes, 1 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_1413daf60(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413daf60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint64_t f0x54_64;
    uint8_t _pad_0x5c[48];
    uint64_t f0x8c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413daf60_0) == 148, "");

// 0x1413daf60 sub_1413daf60 (38 bytes)
// likely: the result (heuristic)
uint128_t sub_1413daf60(struct s_1413daf60_0 *a1)
{
    uint128_t v1, v2;
    uint64_t v3;

    v1 = *(uint128_u *)((void *)a1 + 108);
    *(uint128_u *)((void *)a1 + 36) = *(uint128_u *)((void *)a1 + 92);
    v2 = *(uint128_u *)((void *)a1 + 124);
    *(uint128_u *)((void *)a1 + 52) = v1;
    v3 = a1->f0x8c_64;
    *(uint128_u *)((void *)a1 + 68) = v2;
    a1->f0x54_64 = v3;
    return v2;
}
