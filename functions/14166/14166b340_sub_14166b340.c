/* sub_14166b340 @ 0x14166b340
 * 48 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14166b35e sub_14160df00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_14166b340(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144e3e0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_14166b340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166b340_0) == 16, "");

// 0x14166b340 sub_14166b340 (48 bytes)
// likely: the result (heuristic)
uint128_t sub_14166b340(struct s_14166b340_0 *a1, uint64_t a2)
{
    uint128_t v1;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == 0) {
        return 0;
    }
    shadow_1 = a1->f0x8_64 + ((a2 - 1) << 3);
    sub_14160df00(&shadow_1, /*out xmm0*/ &v1);
    return v1;
}
