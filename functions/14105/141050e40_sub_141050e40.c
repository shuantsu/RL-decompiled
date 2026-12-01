/* sub_141050e40 @ 0x141050e40
 * 119 bytes, 9 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141050e77 sub_140fa5080
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141050e40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_141050e40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141050e40_0) == 20, "");

// 0x141050e40 sub_141050e40 (119 bytes)
// likely: the result (heuristic)
int8_t sub_141050e40(struct s_141050e40_0 *a1)
{
    uint32_t v1, v3, v4;
    uint64_t v2;

    a1->f0x10_32 = 0;
    if (a1->f0x8_32 < 12) {
        v1 = a1->f0xc_32;
        if (v1 <= 10) {
            v2 = sub_140fa5080(a1, 11 - v1);
            if ((uint8_t)v2 == 0) {
                return v2;
            }
        }
    }
    a1->f0x8_32 = 11;
    v3 = 0;
    do {
        v4 = v3 + 1;
        *(uint64_u *)(a1->f0x0_64 + ((uint64_t)v3 << 3)) = 0;
        v3 = v4;
    } while (v3 < a1->f0x8_32);
    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
}
