/* sub_141524520 @ 0x141524520
 * 120 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141524556 sub_1414f01a0
 *   0x141524583 sub_1414d8df0
 * tail calls:
 *   sub_1414de740
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141524520(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_141524520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64; /* pointer */
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524520_0) == 400, "");

struct s_1414d8df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414d8df0_0; /* likely: accessed elsewhere (types.h) */

// 0x141524520 sub_141524520 (120 bytes)
// likely: that there is no result (heuristic)
void sub_141524520(struct s_141524520_0 *a1, void *a2, struct s_1414d8df0_1 *a3)
{
    uint64_t v1;
    struct s_1414d8df0_0 *v2;

    v1 = a1->f0x188_64;
    if (v1 == 0) {
        return;
    }
    if (*(uint64_u *)(a1->f0x180_64 + (v1 << 3) - 8) != 0) {
        v2 = (struct s_1414d8df0_0 *)sub_1414f01a0(a1, a2);
        if (v2 == NULL) {
            sub_1414de740(a1, a2, a3); return;
        }
        sub_1414d8df0(v2, a3);
    }
    return;
}
