/* sub_1414546f0 @ 0x1414546f0
 * 136 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141454744 memmove (import)
 *   0x141454757 sub_141454c90
 *   0x14145475f sub_141455d10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414546f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144e3e0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1414546f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[52];
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414546f0_0) == 70, "");

// 0x1414546f0 sub_1414546f0 (136 bytes)
// likely: that there is no result (heuristic)
void sub_1414546f0(struct s_1414546f0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3;

    if (a3 != -1) {
        if (a3 == a2) {
            return;
        }
        a3 = a3 - a2;
    }
    v1 = a1->f0x8_64;
    if (a2 < v1) {
        v2 = a3 + a2;
        if (v2 < v1) {
            v3 = a1->f0x0_64;
            memmove(v3 + (a2 << 1), v3 + (v2 << 1), (v1 - a3 - a2) << 1) /* likely */;
            a1->f0x8_64 = a1->f0x8_64 - a3;
        } else {
            a1->f0x8_64 = a2;
        }
    }
    sub_141454c90((void *)a1 + 32, a2, a3);
    sub_141455d10(a1);
    a1->f0x44_16 = a1->f0x44_16 + 1;
    return;
}
