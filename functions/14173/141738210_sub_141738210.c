/* sub_141738210 @ 0x141738210
 * 112 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141738237 sub_1417312f0
 *   0x14173824d sub_141737e80
 *   0x141738269 sub_141738040
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141738210(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141738210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[102184];
    uint64_t f0x18f28_64;
    uint64_t f0x18f30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141738210_0) == 102200, "");

// 0x141738210 sub_141738210 (112 bytes)
// likely: the result (heuristic)
int8_t sub_141738210(struct s_141738210_0 *a1)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = a1->f0x18f28_64;
    sub_1417312f0(a1->f0x18f30_64 + 0x1f078);
    v2 = sub_141737e80((void *)a1 + 8, a1->f0x18f30_64, v1, 0);
    v3 = (uint8_t)sub_141738040((void *)a1 + 0x2ef0, a1->f0x18f30_64, v1, 0) | (uint8_t)v2;
    return v3;
}
