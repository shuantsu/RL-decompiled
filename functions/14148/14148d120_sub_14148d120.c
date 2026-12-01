/* sub_14148d120 @ 0x14148d120
 * 185 bytes, 5 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148d13c sub_141452550
 *   0x14148d158 sub_141452de0
 *   0x14148d192 sub_14144ef50
 *   0x14148d1b6 sub_14144ef30
 *   0x14148d1c6 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14148d120(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14148d120_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14144ef30_0 * */
    uint8_t _pad_0x18[307];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148d120_0) == 332, "");

struct s_14144ef30_0; /* likely: accessed elsewhere (types.h) */

// 0x14148d120 sub_14148d120 (185 bytes)
// likely: that there is no result (heuristic)
void sub_14148d120(struct s_14148d120_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = sub_141452550(a1->f0x10_64);
    if (v1 != 0) {
        if ((uint8_t)sub_141452de0(a1->f0x10_64, &shadow_3, &shadow_0, v1 - 1) != 0) {
            sub_14144ef50(a1->f0x10_64, a2, a3, ~((uint32_t)a1->f0x14b_8 >> 3) & 1, shadow_3, shadow_0);
            VCALL(a1, 1)(a1, 6) /* likely */;
            return;
        }
    }
    sub_14144ef30(a1->f0x10_64, a2, a3, ~((uint32_t)a1->f0x14b_8 >> 3) & 1);
    VCALL(a1, 1)(a1, 6) /* likely */;
    return;
}
