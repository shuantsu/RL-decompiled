/* sub_140fff680 @ 0x140fff680
 * 64 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fff69f sub_140fff6c0
 *   0x140fff6b0 sub_140ffe4d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fff680(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fff680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fff680_0) == 225, "");

struct s_140fff6c0_1; /* likely: accessed elsewhere (types.h) */

// 0x140fff680 sub_140fff680 (64 bytes)
// likely: that there is no result (heuristic)
void sub_140fff680(struct s_140fff680_0 *a1, struct s_140fff6c0_1 *a2)
{
    uint8_t v1;

    v1 = a1->f0xe0_8;
    a1->f0xe0_8 = 1;
    if ((uint8_t)sub_140fff6c0((void *)a1 + 32, a2) != 0 || v1 == 0) {
        sub_140ffe4d0(a1);
    }
    return;
}
