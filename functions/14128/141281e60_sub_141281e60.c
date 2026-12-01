/* sub_141281e60 @ 0x141281e60
 * 36 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141281e65 __chkstk
 * tail calls:
 *   sub_1411f1270
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141281e60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141281e60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411f1270_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141281e60_1) == 24, "");

struct s_1411f1270_0; /* likely: accessed elsewhere (types.h) */

// 0x141281e60 sub_141281e60 (36 bytes)
// likely: that there is no result (heuristic)
void sub_141281e60(uint64_t a1, struct s_141281e60_1 *a2, void *a3)
{
    struct s_1411f1270_0 *v1;

    __chkstk();
    v1 = (struct s_1411f1270_0 *)a2->f0x10_64;
    *(ptr_u *)a3 = v1;
    sub_1411f1270(v1, sub_141281dd0, a3) /* likely */; return;
}
