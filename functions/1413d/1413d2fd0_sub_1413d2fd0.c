/* sub_1413d2fd0 @ 0x1413d2fd0
 * 57 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d2feb (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413d2fd0(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d2fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d2fd0_0) == 110, "");

// 0x1413d2fd0 sub_1413d2fd0 (57 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t sub_1413d2fd0(struct s_1413d2fd0_0 *a1, void *a2)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = a1->f0x6d_8;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)a1 + ((uint64_t)v1 << 2);
    v3 = (void *)VCALL(v2, 5)(v2) /* likely */;
    return VCALL(v3, 22)(v3, a2) /* likely */;
}
