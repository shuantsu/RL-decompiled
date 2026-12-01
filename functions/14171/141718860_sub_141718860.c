/* sub_141718860 @ 0x141718860
 * 185 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417188c4 sub_141716b50
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141718860(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141718860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[180];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[64];
    uint32_t f0x254_32;
    uint8_t _pad_0x258[600];
    uint32_t f0x4b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141718860_0) == 1204, "");

// 0x141718860 sub_141718860 (185 bytes)
// likely: the result (heuristic)
int32_t sub_141718860(struct s_141718860_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_0_1; // in the caller's frame: entry sp + 9
    uint8_t shadow_0_2; // in the caller's frame: entry sp + 10
    uint8_t shadow_0_3; // in the caller's frame: entry sp + 11

    if ((a1->f0x210_32 & 0x20000000) == 0) {
        v1 = (a1->f0x158_32 & 0x800) == 0;
        v2 = 0;
    } else {
        v1 = (a1->f0x158_32 & 0x300) != 768;
        v2 = 0;
    }
    a1->f0x4b0_32 = 129;
    sub_141716b50(a1);
    if (v1 == 0) {
        return 0;
    }
    return (v2 & 0xffffffffffffff00) | (uint8_t)(((((((uint32_t)shadow_0 << 8) + shadow_0_1) << 8) + shadow_0_2) << 8) + shadow_0_3 != a1->f0x254_32);
}
