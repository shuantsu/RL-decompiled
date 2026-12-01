/* sub_14171c200 @ 0x14171c200
 * 293 bytes, 8 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171c231 sub_141716b50
 *   0x14171c291 sub_14170e8f0
 *   0x14171c2a4 sub_14170d780
 *   0x14171c2f5 __security_check_cookie
 *   0x14171c30f sub_141711240
 *   0x14171c31f sub_1417111a0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14206c4d0 "PNG unsigned integer out of range"
 *   0x14206d670 "invalid chunk type"
 * interface:
 *   signature: i32@rax sub_14171c200(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171c200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[528];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[668];
    uint32_t f0x4b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171c200_0) == 1204, "");

// 0x14171c200 sub_14171c200 (293 bytes)
// likely: the result (heuristic)
uint32_t sub_14171c200(struct s_14171c200_0 *a1)
{
    uint32_t v1, v2, v3;
    uint64_t v4;
    int32_t v5;
    uint8_t local_18;
    uint8_t local_17;
    uint8_t local_16;
    uint8_t local_15;
    uint8_t local_14;
    uint8_t local_13;
    uint8_t local_12;
    uint8_t local_11;

    a1->f0x4b0_32 = 33;
    sub_141716b50(a1);
    v1 = ((((((uint32_t)local_18 << 8) + local_17) << 8) + local_16) << 8) + local_15;
    if (v1 > 0x7fffffff) {
        sub_141711240(a1, "PNG unsigned integer out of range") /* likely */;
        __trap("bp");
    }
    a1->f0x210_32 = ((((((uint32_t)local_14 << 8) | local_13) << 8) | local_12) << 8) | local_11;
    sub_14170e8f0(a1);
    sub_14170d780(a1, &local_14, 4);
    v2 = a1->f0x210_32;
    v3 = 1;
    for (;;) {
        v4 = (uint8_t)v2;
        if ((uint32_t)(v4 - 65) > 57 || (uint32_t)(v4 - 91) < 6) break;
        v5 = v3 + 1;
        if (v5 >= 5) {
            a1->f0x4b0_32 = 65;
            return v1;
        }
        v2 = v2 >> 8;
        v3 = v5;
    }
    sub_1417111a0(a1, "invalid chunk type");
    __trap("bp");
}
