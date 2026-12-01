/* sub_141219060 @ 0x141219060
 * 57 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141219065 __chkstk
 *   0x14121908f sub_141219b30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141f5a29c "digest"
 * interface:
 *   signature: i64@rax sub_141219060(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_141219060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141219060_0) == 56, "");

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

// 0x141219060 sub_141219060 (57 bytes)
// likely: the result (heuristic)
uint64_t sub_141219060(struct s_141219060_0 *a1, struct s_1411f3af0_0 *a2)
{
    __chkstk();
    return sub_141219b30(a1, a2, a1->f0x30_64 == 0, "digest", 496, 1);
}
