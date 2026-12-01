/* sub_14133c460 @ 0x14133c460
 * 65 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133c467 __chkstk
 *   0x14133c476 sub_1411f87a0
 *   0x14133c48e ENGINE_finish
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14133c460(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133c290_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14133c460_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411f87a0_0 * */
    uint64_t f0x10_64; /* struct s_141228be0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c460_0) == 24, "");

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

// 0x14133c460 sub_14133c460 (65 bytes)
// likely: that there is no result (heuristic)
void sub_14133c460(struct s_14133c460_0 *a1)
{
    struct s_141228be0_0 *v1;

    __chkstk();
    sub_1411f87a0(a1->f0x8_64);
    v1 = (struct s_141228be0_0 *)a1->f0x10_64;
    a1->f0x8_64 = 0;
    a1->f0x0_64 = 0;
    ENGINE_finish(v1);
    a1->f0x10_64 = 0;
    return;
}
