/* sub_141440690 @ 0x141440690
 * 79 bytes, 7 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414406af (indirect)
 *   0x1414406b9 sub_141444090
 * tail calls:
 *   sub_1413fb0f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141440690(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141440250_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141440690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[4616];
    uint64_t f0x1270_64; /* struct s_1413fb0f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141440690_0) == 4728, "");

struct s_1413fb0f0_0; /* likely: accessed elsewhere (types.h) */

// 0x141440690 sub_141440690 (79 bytes)
// likely: that there is no result (heuristic)
void sub_141440690(struct s_141440690_0 *a1)
{
    void *v1;
    struct s_1413fb0f0_0 *v2;

    if (a1->f0x1270_64 == 0) {
        v1 = (void *)a1->f0x60_64;
        if (v1 == NULL) {
            return;
        }
        if ((uint8_t)VCALL(v1, 4)(v1) /* likely */ == 0) {
            return;
        }
        sub_141444090(a1);
    }
    v2 = (struct s_1413fb0f0_0 *)a1->f0x1270_64;
    if (v2 == NULL) {
        return;
    }
    sub_1413fb0f0(v2); return;
}
