/* sub_141481740 @ 0x141481740
 * 142 bytes, 10 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141481771 (indirect)
 *   0x14148179f sub_141367830
 *   0x1414817b2 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141481740(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141481740_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[24];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481740_0) == 144, "");

struct s_141367830_0; /* likely: accessed elsewhere (types.h) */

// 0x141481740 sub_141481740 (142 bytes)
// likely: the result (heuristic)
int32_t sub_141481740(struct s_141481740_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2;
    int32_t v4, v6;
    struct s_141367830_0 *v5;

    if (a1->f0x88_64 != 0) {
        return 5;
    }
    if ((uint32_t)VCALL(a1, 9)(a1) /* likely */ == 0) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = ((uint64_t)(uint32_t)v1 << 6) + a1->f0x68_64;
        v4 = *(uint32_u *)v3;
        if (v4 > 4) break;
        if (v4 < 2) goto continue_b8;
        v5 = *(ptr_u *)(v3 + 16);
        if (v5 != NULL) {
            v6 = (uint32_t)sub_141367830(v5);
            v2 = v6 > (int32_t)v2 ? (uint32_t)v6 : v2;
        }
    continue_b8:
        v1 = v1 + 1;
    } while (v1 < (uint32_t)VCALL(a1, 9)(a1) /* likely */);
    return v2;
}
