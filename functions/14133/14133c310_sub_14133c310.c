/* sub_14133c310 @ 0x14133c310
 * 94 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133c326 __chkstk
 *   0x14133c33e sub_1411f87a0
 *   0x14133c34c sub_1411f8750
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14133c310(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133c310_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f87a0_0 * */
    uint64_t f0x8_64; /* struct s_1411f87a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c310_0) == 16, "");

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14133c310 sub_14133c310 (94 bytes)
// likely: the result (heuristic)
struct s_1411f87a0_0 *sub_14133c310(struct s_14133c310_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1411f87a0_0 *v1;

    __chkstk();
    sub_1411f87a0(a1->f0x8_64);
    v1 = (struct s_1411f87a0_0 *)sub_1411f8750(a2, a3, a4);
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_64 = (uint64_t)v1;
    return v1;
}
