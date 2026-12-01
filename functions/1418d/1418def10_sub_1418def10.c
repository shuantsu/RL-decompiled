/* sub_1418def10 @ 0x1418def10
 * 82 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418def2d (indirect)
 *   0x1418def37 (indirect)
 *   0x1418def50 sub_1417aaac0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1418def10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418def10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418def10_0) == 32, "");

struct s_1417aa570_0; /* likely: accessed elsewhere (types.h) */

// 0x1418def10 sub_1418def10 (82 bytes)
// likely: the result (heuristic)
int8_t sub_1418def10(struct s_1418def10_0 *a1, struct s_1417aa570_0 *a2)
{
    void *v1, *v2;
    uint8_t local_38[48];

    v1 = (void *)a1 - 24;
    VCALL(v1, 10)(v1, local_38) /* likely */;
    v2 = (void *)a1->f0x18_64;
    sub_1417aaac0(a2, 1.0f, VCALL(v2, 48)(v2) /* likely */, local_38);
    return 1;
}
