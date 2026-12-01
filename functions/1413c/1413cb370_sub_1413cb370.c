/* sub_1413cb370 @ 0x1413cb370
 * 118 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cb3cd sub_1413cb9f0
 *   0x1413cb3d8 sub_1413cdf70
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_1413cb370(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_1413cb370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb370_0) == 88, "");

struct s_1413cb9f0_1; /* likely: accessed elsewhere (types.h) */

// 0x1413cb370 sub_1413cb370 (118 bytes)
// likely: that there is no result (heuristic)
void sub_1413cb370(struct s_1413cb370_0 *a1)
{
    uint64_t local_68;
    uint128_t local_60;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if (a1->f0x50_64 == 0) {
        local_48 = 0x3f800000;
        local_60 = u128(0x4059000000000000, 0x4059000000000000);
        local_68 = 0;
        local_38 = 0x3f80000000000000;
        local_28 = u128(0x4059000000000000, 0x0);
        local_50 = 0;
        local_18 = 0;
        sub_1413cdf70(a1, sub_1413cb9f0(a1, &local_68));
    }
    return;
}
