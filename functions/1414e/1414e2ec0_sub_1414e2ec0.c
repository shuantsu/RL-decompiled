/* sub_1414e2ec0 @ 0x1414e2ec0
 * 51 bytes, 5 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e2ed2 sub_1414e77a0
 *   0x1414e2ee1 sub_1413c5580
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414e2ec0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e2ec0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1414e2ec0_32 * */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e2ec0_0) == 17, "");

struct s_1414e2ec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e2ec0_32) == 28, "");

// 0x1414e2ec0 sub_1414e2ec0 (51 bytes)
// likely: that there is no result (heuristic)
void sub_1414e2ec0(struct s_1414e2ec0_0 *a1)
{
    struct s_1414e2ec0_32 *v1;
    uint32_t v2;

    if (a1->f0x10_8 >= 5) {
        sub_1414e77a0((void *)a1 + 16);
    }
    v1 = (struct s_1414e2ec0_32 *)a1->f0x8_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_1413c5580(v1);
    }
    a1->f0x0_64 = 0xfffffffffffffffe;
    return;
}
