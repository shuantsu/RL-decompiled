/* sub_14196bb10 @ 0x14196bb10
 * 185 bytes, 14 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14196bb69 sub_14196b740
 *   0x14196bb97 sub_14196d100
 *   0x14196bba3 sub_14196d390
 *   0x14196bbaf sub_14196cd00
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14196bb10(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14196b740_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14196bb10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196bb10_0) == 16, "");

// 0x14196bb10 sub_14196bb10 (185 bytes)
// likely: the result (heuristic)
int8_t sub_14196bb10(struct s_14196bb10_0 *a1)
{
    struct s_14196bb10_0 *v1;
    uint32_t v2, v3, v7, v9, v10, v11;
    void *v4, *v6, *v8;
    uint64_t v5;
    bool v12;

    v1 = a1;
    v2 = 0;
    for (;;) {
        v3 = v1->f0xc_32;
        if (v3 < 2) goto continue_b10;
        v4 = (void *)v1->f0x0_64;
        v5 = 1;
        do {
            v6 = v4 + ((uint64_t)(uint32_t)(v5 - 1) << 3);
            v7 = *(uint32_u *)v6;
            v8 = v4 + ((uint64_t)(uint32_t)v5 << 3);
            v9 = *(uint32_u *)v8;
            if (v7 != v9) {
                if (v7 > v9) {
                    return 0;
                }
            } else if (*(int32_u *)(v6 + 4) >= 0 && *(int32_u *)(v8 + 4) <= -1) {
                sub_14196b740(a1);
                return 0;
            }
            v10 = (uint32_t)v5 + 1;
            v5 = v10;
        } while (v10 < v3);
    continue_b10:
        v11 = v2 + 1;
        if (v11 >= 3) {
            if ((uint8_t)sub_14196d100(a1) == 0) break;
            if ((uint8_t)sub_14196d390(a1) == 0) break;
            v12 = (uint8_t)sub_14196cd00(a1) != 0;
            return v12;
        }
        v1 = (void *)v1 + 16;
        v2 = v11;
    }
    return 0;
}
