/* sub_14171f6c0 @ 0x14171f6c0
 * 223 bytes, 6 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171f6e3 sub_1417117f0
 *   0x14171f6fe sub_14171e140
 *   0x14171f730 sub_141716ad0
 *   0x14171f743 sub_14170d780
 *   0x14171f78d sub_141716ad0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206dec0 "Invalid number of histogram entries specified"
 * interface:
 *   signature: void sub_14171f6c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171f6c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[596];
    uint32_t f0x254_32;
    uint8_t _pad_0x258[8];
    uint16_t f0x260_16;
    uint8_t _pad_0x262[590];
    uint32_t f0x4b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171f6c0_0) == 1204, "");

// 0x14171f6c0 sub_14171f6c0 (223 bytes)
// likely: that there is no result (heuristic)
void sub_14171f6c0(struct s_14171f6c0_0 *a1, void *a2, int32_t a3)
{
    int64_t v1;
    uint16_t v2;
    uint32_t v3;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_0_1; // in the caller's frame: entry sp + 9
    uint8_t shadow_0_2; // in the caller's frame: entry sp + 10
    uint8_t shadow_0_3; // in the caller's frame: entry sp + 11
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_2_1; // in the caller's frame: entry sp + 25

    if (a3 > a1->f0x260_16) {
        sub_1417117f0(a1, "Invalid number of histogram entries specified");
        return;
    }
    sub_14171e140(a1, 0x68495354, (uint32_t)(a3 << 1));
    if (a3 >= 1) {
        v1 = 0;
        do {
            v2 = *(uint16_u *)(a2 + (v1 << 1));
            shadow_2_1 = v2;
            shadow_2 = (uint8_t)(v2 >> 8);
            sub_141716ad0(a1);
            sub_14170d780(a1, &shadow_2, 2);
            v1 = v1 + 1;
        } while (v1 < a3);
    }
    v3 = a1->f0x254_32;
    shadow_0_3 = v3;
    shadow_0 = (uint8_t)(v3 >> 24);
    shadow_0_1 = (uint8_t)(v3 >> 16);
    shadow_0_2 = (uint8_t)(v3 >> 8);
    a1->f0x4b0_32 = 130;
    sub_141716ad0(a1);
    return;
}
