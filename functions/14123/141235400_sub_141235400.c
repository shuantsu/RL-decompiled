/* sub_141235400 @ 0x141235400
 * 74 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141235407 __chkstk
 *   0x141235425 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141235400(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141235400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141235400_0) == 16, "");

// 0x141235400 sub_141235400 (74 bytes)
// likely: the result (heuristic)
uint64_t sub_141235400(struct s_141235400_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t v1;

    __chkstk();
    v1 = VCALL(&a1->f0x8_64, 3)(a1, a2, a3 < 0x80000000 ? (uint32_t)a3 : 0x7fffffff) /* likely */;
    if ((int32_t)v1 > 0) {
        *(uint64_u *)a4 = (int32_t)v1;
        return 1;
    }
    *(uint64_u *)a4 = 0;
    return v1;
}
