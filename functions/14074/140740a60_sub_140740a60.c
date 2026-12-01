/* sub_140740a60 @ 0x140740a60
 * 92 bytes, 9 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140740a6c (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140740a60(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140740a60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140740a60_0) == 121, "");

// 0x140740a60 sub_140740a60 (92 bytes)
// likely: the result (heuristic)
uint64_t sub_140740a60(struct s_140740a60_0 *a1)
{
    uint64_t v1, v2, v4;
    int32_t v3, v5;

    v1 = VCALL(a1, 19)(a1) /* likely */;
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    if (a1->f0x78_8 == 0) {
        return v1;
    }
    if ((int32_t)a1->f0x70_32 < 1) {
        v1 = 0;
        a1->f0x78_8 = 0;
        return v1;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = a1->f0x68_64 + v2 + 64;
        if (((*(uint8_t *)v4 - 1) & 0xfb) == 0) {
            *(uint8_t *)v4 = 3;
        }
        v5 = v3 + 1;
        v2 = v2 + 68;
        v3 = v5;
    } while (v3 < (int32_t)a1->f0x70_32);
    v1 = (uint32_t)v5;
    a1->f0x78_8 = 0;
    return v1;
}
