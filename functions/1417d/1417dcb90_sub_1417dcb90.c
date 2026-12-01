/* sub_1417dcb90 @ 0x1417dcb90
 * 51 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417dcba0 (indirect)
 *   0x1417dcbb4 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417dcb90(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417dcb90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dcb90_0) == 40, "");

// 0x1417dcb90 sub_1417dcb90 (51 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t sub_1417dcb90(struct s_1417dcb90_0 *a1, uint64_t a2)
{
    void *v1, *v3;
    uint64_t v2, v4;

    v1 = (void *)a1->f0x20_64;
    v2 = VCALL(v1, 1)(v1, a2) /* likely */;
    if ((uint8_t)v2 != 0) {
        v3 = (void *)a1->f0x20_64;
        v4 = VCALL(v3, 6)(v3) /* likely */;
        return (v4 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v4 == 2);
    }
    return v2;
}
