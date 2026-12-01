/* sub_141037690 @ 0x141037690
 * 183 bytes, 8 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141037704 sub_14100bd00
 *   0x141037733 sub_14105d150
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141037690(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141037610_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_141037690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037690_0) == 28, "");

// 0x141037690 sub_141037690 (183 bytes)
// likely: that there is no result (heuristic)
void sub_141037690(struct s_141037690_0 *a1, void *a2)
{
    uint32_t v1, v3, v6, v7;
    void *v2;
    uint64_t v4, v5;

    v1 = a1->f0x18_32;
    v2 = (void *)a1->f0x8_64;
    if (v1 == 0) {
        sub_14105d150(a1, a2);
        return;
    }
    v3 = 0;
    do {
        v4 = v3;
        v5 = *(uint64_u *)(v2 + v4);
        if (v5 == 0) goto continue_b5;
        for (;;) {
            v6 = 63 - (uint32_t)(v5 == 0 ? v4 : 63 - clz64(v5));
            sub_14100bd00((int64_t)(int32_t)(v3 - (v6 >> 3) + 7) * 176 + a1->f0x10_64);
            v4 = (uint64_t)0x8000000000000000 >> ((uint8_t)v6 & 0x3f);
            if (v5 != v4) {
                v5 = v5 ^ v4;
            } else {
                break;
            }
        }
    continue_b5:
        v7 = v3 + 8;
        v3 = v7;
    } while (v3 < v1);
    sub_14105d150(a1, a2);
    return;
}
