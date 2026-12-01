/* sub_141694b30 @ 0x141694b30
 * 121 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141694b47 (indirect)
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142058540 g_142058540 addr
 *   0x142058640 g_142058640 addr
 * interface:
 *   signature: i64@rax sub_141694b30(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141694b30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141694b30_0) == 16, "");

// 0x141694b30 sub_141694b30 (121 bytes)
// likely: the result (heuristic)
void *sub_141694b30(struct s_141694b30_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    int64_t v2, v4, v5;

    v1 = (void *)VCALL(&a1->f0x8_64, 0)(a1, 1, 1024) /* likely */;
    v2 = (uint64_t)&g_142058540;
    v3 = v1;
    do {
        v4 = 0;
        do {
            v5 = v4 + 1;
            *(uint32_u *)v3 = (int32_t)(0xfe01 - (uint32_t)*(uint8_t *)(v2 + v4) * 510) / (int32_t)((a2 << 9) - 512);
            v3 = v3 + 4;
            v4 = v5;
        } while (v4 < 16);
        v2 = v2 + 16;
    } while (v2 < (int64_t)&g_142058640);
    return v1;
}
