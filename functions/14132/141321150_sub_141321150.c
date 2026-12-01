/* sub_141321150 @ 0x141321150
 * 113 bytes, 6 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141321160 __chkstk
 *   0x141321171 sub_14028edf0
 *   0x141321187 sub_14131e650
 * tail calls:
 *   sub_14121ed10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141321150(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14131e650_0; /* likely: accessed elsewhere (types.h) */

struct s_141321150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14121ed10_0 * */
    uint64_t f0x10_64; /* struct s_14131e650_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141321150_0) == 24, "");

struct s_14121ed10_0; /* likely: accessed elsewhere (types.h) */

// 0x141321150 sub_141321150 (113 bytes)
// likely: the result (heuristic)
uint64_t sub_141321150(struct s_141321150_0 *a1, struct s_14131e650_0 *a2)
{
    struct s_14121ed10_0 *v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a1 != NULL && a2 != NULL) {
        if ((uint32_t)sub_14131e650(a2) != 0) {
            v1 = (struct s_14121ed10_0 *)a1->f0x8_64;
            a1->f0x10_64 = (uint64_t)a2;
            return sub_14121ed10(v1);
        }
    }
    return 0;
}
