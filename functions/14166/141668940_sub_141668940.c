/* sub_141668940 @ 0x141668940
 * 120 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141668952 sub_14164b860
 *   0x141668960 sub_141576ad0
 *   0x14166898f (indirect)
 *   0x141668999 sub_141650390
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141668940(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv)
 */
struct s_141668940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668940_0) == 104, "");

// 0x141668940 sub_141668940 (120 bytes)
// likely: that there is no result (heuristic)
void sub_141668940(struct s_141668940_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2;
    void *v3, *v5;
    uint64_t local_28;
    uint64_t local_20;

    sub_14164b860((void *)a1 + 56, &local_28);
    sub_141576ad0((void *)a1 + 88, &local_28);
    v1 = local_28;
    if ((uint8_t)(v1 & 0x1f) < 10) {
        v2 = (a1->f0x60_64 << 5) + a1->f0x58_64 - 32;
        *(uint32_u *)v2 = *(uint32_u *)v2 | 0x100;
        return;
    }
    if (((uint8_t)(v1 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
    } else {
        v3 = (void *)local_20;
        v4 = *(uint32_u *)v3;
        *(uint32_u *)v3 = v4 - 1;
        if (v4 == 1) {
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, v3) /* likely */;
        }
    }
    v2 = (a1->f0x60_64 << 5) + a1->f0x58_64 - 32;
    *(uint32_u *)v2 = *(uint32_u *)v2 | 0x100;
    return;
}
