/* sub_1400c61a0 @ 0x1400c61a0
 * 117 bytes, 4 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400c61d4 (indirect)
 *   0x1400c61f1 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1400c61a0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i8 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400c61a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c61a0_0) == 44, "");

// 0x1400c61a0 sub_1400c61a0 (117 bytes)
// likely: the result (heuristic)
int8_t sub_1400c61a0(struct s_1400c61a0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1, v6;
    uint64_t v2, v4;
    void *v3;
    uint32_t v5;

    v1 = a5;
    v2 = a6;
    if (a4 != 0) {
        v3 = (void *)VCALL(a1, 42)(a1) /* likely */;
        v4 = VCALL(v3, 37)(v3, v2, a3, a4 - 1, v1) /* likely */;
        if ((uint8_t)v4 != 0) {
            v5 = a2;
            v6 = 1;
            a1->f0x28_32 = v5;
            return v6;
        }
    }
    v5 = 0;
    v6 = 0;
    a1->f0x28_32 = v5;
    return v6;
}
