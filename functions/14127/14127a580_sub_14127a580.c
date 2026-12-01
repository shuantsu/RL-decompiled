/* sub_14127a580 @ 0x14127a580
 * 106 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127a590 __chkstk
 *   0x14127a5ae sub_141213f20
 *   0x14127a5b7 sub_141213f20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14127a580(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

struct s_14127a580_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141213f20_0 * */
    uint64_t f0x8_64; /* struct s_141213f20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127a580_0) == 16, "");

// 0x14127a580 sub_14127a580 (106 bytes)
// likely: the result (heuristic)
int32_t sub_14127a580(struct s_14127a580_0 *a1, struct s_141213f20_0 *a2, struct s_141213f20_0 *a3)
{
    __chkstk();
    if (a2 == NULL || a3 == NULL) {
        return 0;
    }
    sub_141213f20(a1->f0x0_64);
    sub_141213f20(a1->f0x8_64);
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    return 1;
}
