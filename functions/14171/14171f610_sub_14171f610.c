/* sub_14171f610 @ 0x14171f610
 * 171 bytes, 3 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171f648 sub_14171e140
 *   0x14171f65b sub_141716ad0
 *   0x14171f66e sub_14170d780
 *   0x14171f6b0 sub_141716ad0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14171f610(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171f610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[596];
    uint32_t f0x254_32;
    uint8_t _pad_0x258[600];
    uint32_t f0x4b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171f610_0) == 1204, "");

// 0x14171f610 sub_14171f610 (171 bytes)
// likely: the result (heuristic)
uint64_t sub_14171f610(struct s_14171f610_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_0_1; // in the caller's frame: entry sp + 9
    uint8_t shadow_0_2; // in the caller's frame: entry sp + 10
    uint8_t shadow_0_3; // in the caller's frame: entry sp + 11
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_1_1; // in the caller's frame: entry sp + 17
    uint8_t shadow_1_2; // in the caller's frame: entry sp + 18
    uint8_t shadow_1_3; // in the caller's frame: entry sp + 19

    shadow_1_3 = a2;
    shadow_1 = (uint8_t)(a2 >> 24);
    shadow_1_1 = (uint8_t)(a2 >> 16);
    shadow_1_2 = (uint8_t)(a2 >> 8);
    if (a1 == NULL) {
        v1 = a2 >> 8;
    } else {
        sub_14171e140(a1, 0x67414d41, 4);
        sub_141716ad0(a1);
        sub_14170d780(a1, &shadow_1, 4);
        v2 = a1->f0x254_32;
        shadow_0_3 = v2;
        shadow_0 = (uint8_t)(v2 >> 24);
        shadow_0_1 = (uint8_t)(v2 >> 16);
        shadow_0_2 = (uint8_t)(v2 >> 8);
        a1->f0x4b0_32 = 130;
        v1 = sub_141716ad0(a1);
    }
    return v1;
}
