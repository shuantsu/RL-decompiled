/* sub_14075ff50 @ 0x14075ff50
 * 114 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14075ff8f (indirect)
 *   0x14075ffb6 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14075ff50(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14075ff50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075ff50_0) == 84, "");

// 0x14075ff50 sub_14075ff50 (114 bytes)
// likely: the result; parameter a2 (heuristic)
struct s_14075ff50_0 *sub_14075ff50(struct s_14075ff50_0 *a1, uint64_t a2)
{
    uint64_t v1;
    int32_t v2, v3;

    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2, 8) /* likely */;
        return a1;
    }
    v1 = a2 + 7;
    v2 = 7;
    do {
        VCALL(a1, 1)(a1, v1, 1) /* likely */;
        v3 = v2 - 1;
        v1 = v1 - 1;
        v2 = v3;
    } while (v2 > -1);
    return a1;
}
