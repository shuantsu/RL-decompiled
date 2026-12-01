/* sub_141021dc0 @ 0x141021dc0
 * 106 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141021e05 sub_14101dd10
 *   0x141021e1a sub_141020fe0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141021dc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141021dc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint8_t f0x44_8;
    uint8_t _pad_0x45[11];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141021dc0_0) == 84, "");

struct s_14101dd10_2; /* likely: accessed elsewhere (types.h) */

// 0x141021dc0 sub_141021dc0 (106 bytes)
// likely: the result (heuristic)
uint64_t sub_141021dc0(struct s_141021dc0_0 *a1, struct s_14101dd10_2 *a2)
{
    void *v1;
    uint64_t v2;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_28;
    uint8_t local_20;
    uint8_t local_18;
    uint64_t local_10;

    local_20 = 255;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_10 = 0;
    local_18 = 255;
    v1 = (void *)a1 + 40;
    v2 = sub_14101dd10((void *)a1 + 64, v1, a2, &local_38, &local_38);
    if (a1->f0x44_8 == 0 && a1->f0x50_32 == 0) {
        v2 = sub_141020fe0(v1);
    }
    return v2;
}
