/* sub_141680520 @ 0x141680520
 * 214 bytes, 14 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168058c sub_1416202b0
 *   0x141680593 sub_141620270
 *   0x1416805a4 sub_141573540
 *   0x1416805c3 sub_141650600
 *   0x1416805ca sub_141650390
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141680520(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14166cbf0_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141680520_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141680520_3) == 16, "");

// 0x141680520 sub_141680520 (214 bytes)
// likely: that there is no result (heuristic)
void sub_141680520(void *a1, uint64_t a2, uint32_t a3, struct s_141680520_3 *a4)
{
    uint64_t v1;
    uint32_t v2, v4;
    uint128_t v3;
    uint32_t local_28;
    uint64_t local_20;
    uint128_t local_18;

    if (a3 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a4->f0x0_32;
        v3 = *(uint128_u *)((void *)a4 + 16);
        local_20 = a4->f0x8_64;
        local_28 = v2;
        local_18 = v3;
        if ((uint8_t)(v2 & 0x1f) >= 10) {
            if (((uint8_t)(v2 >> 9) & 1) == 0) {
                sub_141620270(a4);
            } else {
                sub_1416202b0(a4);
            }
        }
        sub_141573540(a1 + 24, v1 + a2, &local_28);
        v4 = local_28;
        if ((uint8_t)(v4 & 0x1f) < 10) goto continue_b10;
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
        } else {
            sub_141650600(&local_28);
        }
    continue_b10:
        v1 = v1 + 1;
        a4 = (void *)a4 + 32;
    } while (v1 < a3);
    return;
}
