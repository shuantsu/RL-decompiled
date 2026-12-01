/* sub_1412c3930 @ 0x1412c3930
 * 89 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c393b __chkstk
 *   0x1412c3949 sub_1412141c0
 *   0x1412c3962 sub_141214ca0
 *   0x1412c396a sub_141214820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412c3930(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412c3930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c3930_0) == 56, "");

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c3930 sub_1412c3930 (89 bytes)
// likely: the result; parameter a3 (heuristic)
struct s_1412141c0_0 *sub_1412c3930(struct s_1412c3930_0 *a1, struct s_1412141c0_1 *a2, uint64_t a3)
{
    struct s_1412141c0_0 *v1;

    __chkstk();
    v1 = (struct s_1412141c0_0 *)sub_1412141c0(a1, a2);
    if (v1 != NULL) {
        sub_141214ca0((void *)a1 + 24);
        a1->f0x30_32 = (uint32_t)sub_141214820(a2);
        a1->f0x34_32 = 0;
        return (struct s_1412141c0_0 *)1;
    }
    return v1;
}
