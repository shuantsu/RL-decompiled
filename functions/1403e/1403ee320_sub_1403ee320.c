/* sub_1403ee320 @ 0x1403ee320
 * 52 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ee34c (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_1403ee320(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ee320_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ee320_1) == 312, "");

// 0x1403ee320 sub_1403ee320 (52 bytes)
// likely: the result (heuristic)
uint64_t sub_1403ee320(void *a1, struct s_1403ee320_1 *a2, uint32_t a3, float a4, uint32_t a5)
{
    void *v1;

    v1 = (void *)a2->f0x130_64;
    return VCALL(v1, 2)(v1, a1, a2, a3, a4, a5) /* likely */;
}
