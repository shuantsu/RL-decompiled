/* sub_141491ee0 @ 0x141491ee0
 * 92 bytes, 7 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141491ef9 sub_14148ead0
 *   0x141491f11 sub_1414795b0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141491ee0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141491ee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[331];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141491ee0_0) == 332, "");

struct s_141491ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141491ee0_32) == 16, "");

// 0x141491ee0 sub_141491ee0 (92 bytes)
// likely: the result (heuristic)
int32_t sub_141491ee0(struct s_141491ee0_0 *a1, uint64_t a2)
{
    struct s_141491ee0_32 *v1;
    int32_t v2;
    uint64_t local_28;
    uint32_t local_18;

    if ((a1->f0x14b_8 & 3) != 0) {
        sub_14148ead0(a1);
        a1->f0x14b_8 = a1->f0x14b_8 & 0xfc;
    }
    sub_1414795b0((void *)a1 + 80, &local_28, a2);
    v1 = (struct s_141491ee0_32 *)local_28;
    if (v1 != NULL) {
        v2 = local_18;
        if ((uint32_t)v2 < v1->f0x8_64 && v2 > -1) {
            return v2;
        }
    }
    return 0xffffffff;
}
