/* sub_1416edc50 @ 0x1416edc50
 * 107 bytes, 8 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416edc7f sub_1416e9160
 *   0x1416edc9f sub_1416e9160
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142061bc0 "The requested document is not new enough\n"
 *   0x142061bf0 "The requested document is not old enough\n"
 * interface:
 *   signature: i8@rax sub_1416edc50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416edc50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2544];
    uint32_t f0x9f0_32;
    uint8_t _pad_0x9f4[4];
    uint64_t f0x9f8_64;
    uint8_t _pad_0xa00[3072];
    uint8_t f0x1600_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416edc50_0) == 5633, "");

// 0x1416edc50 sub_1416edc50 (107 bytes)
// likely: the result (heuristic)
int8_t sub_1416edc50(struct s_1416edc50_0 *a1, int64_t a2)
{
    int64_t v1;

    if (a2 == 0) {
        return 1;
    }
    v1 = a1->f0x9f8_64;
    if (v1 == 0) {
        return 1;
    }
    if (a1->f0x9f0_32 == 2) {
        if (a2 >= v1) {
            sub_1416e9160(a1, "The requested document is not old enough\n") /* likely */;
            a1->f0x1600_8 = 1;
            return 0;
        }
    } else if (a2 <= v1) {
        sub_1416e9160(a1, "The requested document is not new enough\n") /* likely */;
        a1->f0x1600_8 = 1;
        return 0;
    }
    return 1;
}
