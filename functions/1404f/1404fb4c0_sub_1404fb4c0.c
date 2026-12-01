/* sub_1404fb4c0 @ 0x1404fb4c0
 * 95 bytes, 7 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404fb4e2 sub_1404fb520
 *   0x1404fb4f4 sub_1402d2e70
 *   0x1404fb511 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1404fb4c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404fb4c0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1404fb4c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fb4c0_0) == 57, "");

// 0x1404fb4c0 sub_1404fb4c0 (95 bytes)
// likely: the result (heuristic)
uint64_t sub_1404fb4c0(struct s_1404fb4c0_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint8_t local_18[4];
    uint32_t local_14;
    uint32_t local_10;

    if ((a1->f0x38_8 & 1) == 0) {
        if (a1->f0x0_64 != 0) {
            v1 = sub_1404fb520(a1, a2);
            if ((uint32_t)v1 != -1) {
                return v1;
            }
        }
    } else {
        a3 = (void *)a1 + 60;
    }
    sub_1402d2e70(local_18, a3);
    v1 = VCALL(a2, 14)(a2, a3, local_14, local_10) /* likely */;
    return v1;
}
