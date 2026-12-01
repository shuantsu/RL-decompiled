/* sub_14171c960 @ 0x14171c960
 * 194 bytes, 11 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171c9a4 sub_141716b50
 *   0x14171c9b9 sub_14170e960
 *   0x14171c9d2 sub_14170e960
 *   0x14171ca0c sub_141711240
 *   0x14171ca1c sub_141711240
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206c4f8 "Not a PNG file"
 *   0x14206c508 "PNG file corrupted by ASCII conversion"
 * interface:
 *   signature: void sub_14171c960(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171c960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[285];
    uint8_t f0x275_8;
    uint8_t _pad_0x276[570];
    uint32_t f0x4b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171c960_0) == 1204, "");

// 0x14171c960 sub_14171c960 (194 bytes)
// likely: that there is no result; the types of 1 variable (heuristic)
void sub_14171c960(struct s_14171c960_0 *a1, void *a2)
{
    uint8_t v1;
    void *v2;

    v1 = a1->f0x275_8;
    if (v1 > 7) {
        return;
    }
    v2 = a2 + 44;
    a1->f0x4b0_32 = 17;
    sub_141716b50(a1);
    a1->f0x275_8 = 8;
    if ((uint32_t)sub_14170e960(v2, v1, 8 - (uint64_t)v1) != 0) {
        if (v1 <= 3) {
            if ((uint32_t)sub_14170e960(v2, v1, 4 - (uint64_t)v1) != 0) {
                sub_141711240(a1, "Not a PNG file") /* likely */;
                __trap("bp");
            }
        }
        sub_141711240(a1, "PNG file corrupted by ASCII conversion") /* likely */;
        __trap("bp");
    }
    if (v1 <= 2) {
        a1->f0x154_32 = a1->f0x154_32 | 0x1000;
    }
    return;
}
