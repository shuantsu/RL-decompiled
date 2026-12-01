/* sub_1417a23c0 @ 0x1417a23c0
 * 60 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a23d9 sub_141747170
 *   0x1417a23e9 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417a23c0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a23c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a23c0_0) == 16, "");

// 0x1417a23c0 sub_1417a23c0 (60 bytes)
// likely: that there is no result (heuristic)
void sub_1417a23c0(struct s_1417a23c0_0 *a1)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (a1->f0x8_64 != 0) {
        v1 = (void *)sub_141747170();
        VCALL(v1, 3)(v1, a1->f0x8_64) /* likely */;
        a1->f0x8_64 = 0;
    }
    return;
}
