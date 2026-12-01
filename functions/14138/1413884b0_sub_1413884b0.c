/* sub_1413884b0 @ 0x1413884b0
 * 73 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413884c3 (indirect)
 *   0x1413884d9 (indirect)
 *   0x1413884e1 sub_14135f700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413884b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413884b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413884b0_0) == 24, "");

struct s_1413884b0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413884b0_16) == 8, "");

// 0x1413884b0 sub_1413884b0 (73 bytes)
// likely: the result (heuristic)
uint64_t sub_1413884b0(struct s_1413884b0_0 *a1)
{
    struct s_1413884b0_16 *v1;
    uint64_t v2;

    v1 = (struct s_1413884b0_16 *)VCALL(&a1->f0x10_64, 3)((void *)a1 + 16, 7) /* likely */;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = VCALL(v1, 1)(v1) /* likely */;
    sub_14135f700(v1);
    return (uint32_t)v2;
}
