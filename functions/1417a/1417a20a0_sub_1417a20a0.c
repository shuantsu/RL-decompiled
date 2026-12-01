/* sub_1417a20a0 @ 0x1417a20a0
 * 60 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a20b1 sub_141747170
 *   0x1417a20c7 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417a20a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a20a0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a20a0_0) == 16, "");

// 0x1417a20a0 sub_1417a20a0 (60 bytes)
// likely: the result (heuristic)
struct s_1417a20a0_0 *sub_1417a20a0(struct s_1417a20a0_0 *a1, uint32_t a2)
{
    void *v1;

    a1->f0x0_32 = a2;
    v1 = (void *)sub_141747170();
    a1->f0x8_64 = VCALL(v1, 0)(v1, (uint64_t)a2 * 12, 0) /* likely */;
    return a1;
}
