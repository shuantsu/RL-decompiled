/* sub_14136c960 @ 0x14136c960
 * 80 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136c98f (indirect)
 *   0x14136c99e (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1230 g_1423a1230 stored
 * interface:
 *   signature: void sub_14136c960(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14136c960_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136c960_0) == 20, "");

// 0x14136c960 sub_14136c960 (80 bytes)
// likely: that there is no result (heuristic)
void sub_14136c960(struct s_14136c960_0 *a1)
{
    uint64_t local_18;
    uint64_t local_10;

    if ((a1->f0x10_32 & 0x200) != 0) {
        VCALL(a1, 8)(a1) /* likely */;
        VCALL(a1, 12)(a1) /* likely */; return;
    }
    local_10 = 0;
    local_18 = (uint64_t)&g_1423a1230;
    VCALL(a1, 33)(a1, &local_18) /* likely */;
    return;
}
