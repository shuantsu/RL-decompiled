/* sub_14148d5f0 @ 0x14148d5f0
 * 138 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148d625 (indirect)
 *   0x14148d633 sub_141477050
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14148d5f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14148d5f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14148d5f0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148d5f0_0) == 48, "");

struct s_14148d5f0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148d5f0_16) == 66, "");

// 0x14148d5f0 sub_14148d5f0 (138 bytes)
// likely: the result (heuristic)
struct s_14148d5f0_16 *sub_14148d5f0(struct s_14148d5f0_0 *a1)
{
    void *v1;
    struct s_14148d5f0_16 *v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x28_64 != 0) {
        return (struct s_14148d5f0_16 *)a1->f0x28_64;
    }
    v1 = *(ptr_u *)&g_14251f348;
    shadow_0 = 74;
    v2 = (struct s_14148d5f0_16 *)VCALL(v1, 14)(v1, a1, 72, &shadow_0) /* likely */;
    if (v2 == NULL) {
        a1->f0x28_64 = (uint64_t)v2;
        return v2;
    }
    sub_141477050(v2);
    v2->f0x38_32 = 0xbf800000;
    v2->f0x40_16 = 0;
    v2->f0x3c_32 = 0xbf800000;
    a1->f0x28_64 = (uint64_t)v2;
    return v2;
}
