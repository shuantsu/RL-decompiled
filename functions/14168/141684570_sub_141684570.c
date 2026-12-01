/* sub_141684570 @ 0x141684570
 * 183 bytes, 13 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168458a sub_14160dfd0
 *   0x1416845a0 sub_1416859d0
 *   0x1416845b9 sub_14160dfd0
 *   0x1416845f4 sub_1416859d0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141684570(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141683a50_0 (likely: the first parameter of 14 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141684570_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141684570_1) == 24, "");

// 0x141684570 sub_141684570 (183 bytes)
// likely: the result (heuristic)
int8_t sub_141684570(void *a1, struct s_141684570_1 *a2)
{
    void *v1, *v8;
    int32_t v2;
    uint64_t v3, v4, v5, v6, v7;

    v1 = a1 + 8;
    v2 = (uint32_t)sub_14160dfd0(v1);
    if ((uint64_t)v2 > a2->f0x10_64) {
        sub_1416859d0(a2, a2, (int64_t)v2);
    }
    if (v2 < 1) {
        return 1;
    }
    v3 = (uint32_t)v2;
    do {
        v4 = sub_14160dfd0(v1);
        v5 = a2->f0x8_64;
        v6 = v5 + 1;
        if (v6 >= v5) {
            if (v6 <= a2->f0x10_64) goto continue_b10;
            v7 = (v6 >> 2) + v6;
        } else {
            if (v6 >= a2->f0x10_64 >> 1) goto continue_b10;
            v7 = v6;
        }
        sub_1416859d0(a2, a2, v7);
    continue_b10:
        v8 = (void *)a2->f0x0_64;
        a2->f0x8_64 = v6;
        *(uint32_u *)(v8 + (v6 << 2) - 4) = v4;
        v3 = v3 - 1;
    } while (v3 != 0);
    return 1;
}
