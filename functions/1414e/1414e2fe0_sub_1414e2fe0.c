/* sub_1414e2fe0 @ 0x1414e2fe0
 * 69 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e2ffd sub_14148c790
 *   0x1414e300f (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414e2fe0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e2fe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414e2fe0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e2fe0_0) == 232, "");

struct s_1414e2fe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14148c790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e2fe0_32) == 56, "");

struct s_14148c790_0; /* likely: accessed elsewhere (types.h) */

// 0x1414e2fe0 sub_1414e2fe0 (69 bytes)
// likely: that there is no result (heuristic)
void sub_1414e2fe0(struct s_1414e2fe0_0 *a1)
{
    uint64_t v1;
    struct s_14148c790_0 *v2;
    void *v3;

    v1 = a1->f0xe0_64 + 48;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        sub_14148c790(v2);
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, v2) /* likely */;
    }
    *(uint64_u *)v1 = 0;
    return;
}
