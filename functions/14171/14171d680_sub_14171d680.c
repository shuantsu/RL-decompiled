/* sub_14171d680 @ 0x14171d680
 * 119 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171d696 sub_14171e140
 *   0x14171d6d8 sub_141716ad0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14171d680(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171d680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[252];
    uint32_t f0x254_32;
    uint8_t _pad_0x258[600];
    uint32_t f0x4b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171d680_0) == 1204, "");

// 0x14171d680 sub_14171d680 (119 bytes)
void sub_14171d680(struct s_14171d680_0 *a1)
{
    uint32_t v1;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_0_1; // in the caller's frame: entry sp + 9
    uint8_t shadow_0_2; // in the caller's frame: entry sp + 10
    uint8_t shadow_0_3; // in the caller's frame: entry sp + 11

    if (a1 == NULL) {
        a1->f0x154_32 = a1->f0x154_32 | 0x10;
        return;
    }
    sub_14171e140(a1, 0x49454e44, 0);
    v1 = a1->f0x254_32;
    shadow_0_3 = v1;
    shadow_0 = (uint8_t)(v1 >> 24);
    shadow_0_1 = (uint8_t)(v1 >> 16);
    shadow_0_2 = (uint8_t)(v1 >> 8);
    a1->f0x4b0_32 = 130;
    sub_141716ad0(a1);
    a1->f0x154_32 = a1->f0x154_32 | 0x10;
    return;
}
