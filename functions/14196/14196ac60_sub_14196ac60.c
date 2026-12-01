/* sub_14196ac60 @ 0x14196ac60
 * 105 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14196ac90 (indirect)
 *   0x14196acb5 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14196ac60(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14196ac60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196ac60_0) == 136, "");

// 0x14196ac60 sub_14196ac60 (105 bytes)
// likely: that there is no result (heuristic)
void sub_14196ac60(struct s_14196ac60_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = a2;
    v2 = (void *)((v1 << 5) + *(uint64_u *)a1->f0x80_64);
    if ((uint8_t)VCALL(a1, 1)(a1, *(uint16_u *)(v2 + 28), a3, v2) /* likely */ == 0) {
        VCALL(a1, 1)(a1, *(uint16_u *)(((uint64_t)(uint32_t)a3 << 5) + *(uint64_u *)a1->f0x80_64 + 28), v1) /* likely */;
    }
    return;
}
