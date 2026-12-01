/* sub_1411bd100 @ 0x1411bd100
 * 43 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bd107 __chkstk
 *   0x1411bd112 sub_141229030
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1411bd100(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411bd100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141229030_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bd100_0) == 16, "");

struct s_141229030_16; /* likely: accessed elsewhere (types.h) */

// 0x1411bd100 sub_1411bd100 (43 bytes)
// likely: the result (heuristic)
int8_t sub_1411bd100(struct s_1411bd100_0 *a1)
{
    struct s_141229030_16 *v1;

    __chkstk();
    v1 = (struct s_141229030_16 *)sub_141229030();
    a1->f0x8_64 = (uint64_t)v1;
    return v1 != NULL;
}
