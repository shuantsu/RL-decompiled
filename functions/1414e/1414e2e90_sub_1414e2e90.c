/* sub_1414e2e90 @ 0x1414e2e90
 * 46 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e2e9d sub_1414d8730
 *   0x1414e2eac sub_1413c5580
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414e2e90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e2e90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1414e2e90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e2e90_0) == 16, "");

struct s_1414e2e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e2e90_32) == 28, "");

// 0x1414e2e90 sub_1414e2e90 (46 bytes)
// likely: that there is no result (heuristic)
void sub_1414e2e90(struct s_1414e2e90_0 *a1)
{
    struct s_1414e2e90_32 *v1;
    uint32_t v2;

    sub_1414d8730((void *)a1 + 16);
    v1 = (struct s_1414e2e90_32 *)a1->f0x8_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_1413c5580(v1);
    }
    a1->f0x0_64 = 0xfffffffffffffffe;
    return;
}
