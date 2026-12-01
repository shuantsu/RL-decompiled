/* sub_1413aa550 @ 0x1413aa550
 * 122 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413aa56c EnterCriticalSection (import)
 *   0x1413aa5a4 (indirect)
 *   0x1413aa5b1 LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413aa550(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413aa550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* pointer */
    uint8_t _pad_0x148[8];
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413aa550_0) == 360, "");

// 0x1413aa550 sub_1413aa550 (122 bytes)
// likely: the result (heuristic)
uint64_t sub_1413aa550(struct s_1413aa550_0 *a1, uint64_t a2)
{
    void *v1, *v3;
    uint64_t v2, v4, v5, v6;

    v1 = (void *)a1 + 2184;
    EnterCriticalSection(v1) /* likely */;
    v2 = a1->f0x150_64;
    v3 = (void *)a1->f0x140_64;
    v4 = (a2 - 1 + v2) / v2 * v2;
    v5 = a1->f0x158_64;
    a1->f0x160_64 = a1->f0x160_64 + v4;
    v6 = VCALL(v3, 4)(v3, v4, v5) /* likely */;
    LeaveCriticalSection(v1) /* likely */;
    return v6;
}
