/* sub_141441800 @ 0x141441800
 * 101 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141441826 (indirect)
 *   0x141441830 sub_141444090
 * tail calls:
 *   sub_1413fb1a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141441800(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141440250_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141441800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[4616];
    uint64_t f0x1270_64; /* struct s_1413fb1a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141441800_0) == 4728, "");

struct s_1413fb1a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413fb1a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141441800 sub_141441800 (101 bytes)
// likely: the result (heuristic)
uint64_t sub_141441800(struct s_141441800_0 *a1, struct s_1413fb1a0_1 *a2)
{
    void *v1;
    struct s_1413fb1a0_0 *v2;

    if (a1->f0x1270_64 == 0) {
        v1 = (void *)a1->f0x60_64;
        if (v1 == NULL) {
            return 0;
        }
        if ((uint8_t)VCALL(v1, 4)(v1) /* likely */ == 0) {
            return 0;
        }
        sub_141444090(a1);
    }
    v2 = (struct s_1413fb1a0_0 *)a1->f0x1270_64;
    if (v2 == NULL) {
        return 0;
    }
    return sub_1413fb1a0(v2, a2);
}
