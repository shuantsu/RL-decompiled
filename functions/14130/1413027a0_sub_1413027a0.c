/* sub_1413027a0 @ 0x1413027a0
 * 64 bytes, 6 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413027a5 __chkstk
 *   0x1413027ba sub_1412dd8a0
 *   0x1413027c8 sub_1412dd660
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1413027a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141301cf0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1413027a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413027a0_0) == 61, "");

// 0x1413027a0 sub_1413027a0 (64 bytes)
// likely: the result (heuristic)
int32_t sub_1413027a0(struct s_1413027a0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1;

    __chkstk();
    if ((a1->f0x3c_8 & 2) == 0) {
        v1 = sub_1412dd660((void *)a1 + 688, a2, a3, a4);
    } else {
        v1 = sub_1412dd8a0((void *)a1 + 688, a2, a3, a4);
    }
    if ((uint32_t)v1 != 0) {
        return 1;
    }
    return v1;
}
