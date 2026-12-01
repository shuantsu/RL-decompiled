/* sub_14063dda0 @ 0x14063dda0
 * 92 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14063ddc1 (indirect)
 *   0x14063dde7 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14063dda0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14063dda0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1136];
    uint64_t f0x478_64;
    uint8_t _pad_0x480[48];
    uint64_t f0x4b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063dda0_0) == 1208, "");

// 0x14063dda0 sub_14063dda0 (92 bytes)
// likely: the result (heuristic)
uint64_t sub_14063dda0(struct s_14063dda0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x4b0_64 != 0) {
        VCALL(a1, 212)(a1, (void *)a1 + 1200) /* likely */;
        v1 = a1->f0x4b0_64;
        if (v1 != 0) {
            return v1;
        }
    }
    VCALL(a1, 212)(a1, (void *)a1 + 1144) /* likely */;
    return a1->f0x478_64;
}
