/* sub_141009270 @ 0x141009270
 * 97 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410092a8 sub_141003920
 *   0x1410092bc sub_141003d90
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141009270(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r14, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbb960_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_141009270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_141009270_0 * */
    uint8_t _pad_0x78[24];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141009270_0) == 152, "");

struct s_141003920_2; /* likely: accessed elsewhere (types.h) */

// 0x141009270 sub_141009270 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141009270(struct s_141009270_0 *a1, void *a2, struct s_141003920_2 *a3, void *a4)
{
    struct s_141009270_0 *v1;

    for (;;) {
        v1 = (struct s_141009270_0 *)a1->f0x70_64;
        if ((a1->f0x90_64 & 0xfff800000000) != 0 || v1 == NULL) {
            break;
        } else {
            a1 = v1;
        }
    }
    sub_141003920(a1, a2, a3);
    if (a4 != NULL) {
        sub_141003d90(a1, a2, a4 + 4);
    }
    return;
}
