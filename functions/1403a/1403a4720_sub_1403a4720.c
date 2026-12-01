/* sub_1403a4720 @ 0x1403a4720
 * 108 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a4749 (indirect)
 *   0x1403a476c (indirect)
 *   0x1403a477a (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b1418 g_1422b1418 read 8
 * interface:
 *   signature: i64@rax sub_1403a4720(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a4720_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a4720_0) == 12, "");

// 0x1403a4720 sub_1403a4720 (108 bytes)
// likely: the result (heuristic)
void *sub_1403a4720(struct s_1403a4720_0 *a1, uint64_t a2, void *a3)
{
    void *v1;

    v1 = (void *)VCALL(a3, 3)(a3, a2, 0, *(uint64_u *)&g_1422b1418, (int64_t)(int32_t)a1->f0x8_32) /* likely */;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1, a1->f0x0_64, a1->f0x8_32) /* likely */;
        VCALL(v1, 0)(v1, 1) /* likely */;
        return (void *)1;
    }
    return v1;
}
