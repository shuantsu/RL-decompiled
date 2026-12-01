/* sub_141487b60 @ 0x141487b60
 * 105 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141487b81 (indirect)
 *   0x141487b8f sub_141487bd0
 *   0x141487ba3 (indirect)
 *   0x141487bb4 sub_141487bd0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141487b60(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141487b60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487b60_0) == 328, "");

// 0x141487b60 sub_141487b60 (105 bytes)
// likely: the result (heuristic)
void *sub_141487b60(struct s_141487b60_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v4;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x140_64;
    VCALL(v1, 2)(v1) /* likely */;
    v2 = a3;
    v3 = sub_141487bd0(a1, a2, v2, 0);
    if (v3 == 0) {
        v4 = (void *)a1->f0x140_64;
        VCALL(v4, 3)(v4) /* likely */;
        v3 = sub_141487bd0(a1, a2, v2, 1);
    }
    return (void *)v3;
}
