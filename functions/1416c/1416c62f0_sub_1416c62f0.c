/* sub_1416c62f0 @ 0x1416c62f0
 * 189 bytes, 3 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c62fe (indirect)
 *   0x1416c6318 sub_1416c7fd0
 *   0x1416c6324 sub_1416c7fd0
 *   0x1416c632c sub_1416c6fa0
 *   0x1416c6335 sub_1416c6fa0
 *   0x1416c633e sub_1416c6fa0
 *   0x1416c6347 sub_1416c6fa0
 *   0x1416c635b sub_1416c6fa0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416c62f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416c62f0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint16_t f0x100_16;
    uint8_t f0x102_8;
    uint8_t f0x103_8;
    uint8_t _pad_0x104[44];
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint8_t f0x140_8;
    uint8_t _pad_0x141[7];
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c62f0_16) == 360, "");

// 0x1416c62f0 sub_1416c62f0 (189 bytes)
// likely: the result (heuristic)
struct s_1416c62f0_16 *sub_1416c62f0(void *a1)
{
    struct s_1416c62f0_16 *v1;

    v1 = (struct s_1416c62f0_16 *)((fn_t)*(uint64_u *)a1)(360) /* likely */;
    if (v1 != NULL) {
        sub_1416c7fd0((void *)v1 + 160, a1);
        sub_1416c7fd0((void *)v1 + 208, a1);
        sub_1416c6fa0(v1, a1);
        sub_1416c6fa0((void *)v1 + 40, a1);
        sub_1416c6fa0((void *)v1 + 80, a1);
        sub_1416c6fa0((void *)v1 + 120, a1);
        v1->f0x103_8 = 0;
        sub_1416c6fa0((void *)v1 + 264, a1);
        v1->f0x100_16 = 1;
        v1->f0x130_64 = 0;
        v1->f0x138_64 = 0;
        v1->f0x140_8 = 0;
        v1->f0x160_64 = 0;
        v1->f0x148_64 = 0;
        v1->f0x158_64 = 0;
        v1->f0x150_64 = 0;
        v1->f0x102_8 = 0;
        return v1;
    }
    return v1;
}
