/* sub_14146bac0 @ 0x14146bac0
 * 63 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146badb (indirect)
 *   0x14146bae4 (indirect)
 *   0x14146baed sub_1413cc2a0
 * tail calls:
 *   sub_14147aae0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14146bac0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0x6d_8 */

struct s_14147aae0_0; /* likely: accessed elsewhere (types.h) */

// 0x14146bac0 sub_14146bac0 (63 bytes)
// likely: that there is no result (heuristic)
void sub_14146bac0(struct class_1420159c0 *a1)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = a1->f0x6d_8;
    if (v1 != 0) {
        v2 = (void *)a1 + ((uint64_t)v1 << 2);
        v3 = (void *)VCALL(v2, 4)(v2) /* likely */;
        VCALL(v3, 24)(v3) /* likely */;
    }
    sub_14147aae0(sub_1413cc2a0(a1)); return;
}
