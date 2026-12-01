/* sub_140b47600 @ 0x140b47600
 * 108 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b47612 sub_14038f5c0
 *   0x140b4762a class_141ba3ad8::class_141ba3ad8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b90f30 g_141b90f30 stored
 *   0x141d55850 g_141d55850 stored
 * interface:
 *   signature: void sub_140b47600(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_14055ef50_1; /* likely: accessed elsewhere (types.h) */

struct class_141d55850; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_32, f0x11c_16 */

// 0x140b47600 sub_140b47600 (108 bytes)
// likely: that there is no result (heuristic)
void sub_140b47600(struct s_14055ef50_1 *a1)
{
    struct class_141d55850 *v1;

    v1 = (struct class_141d55850 *)sub_14038f5c0(288) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
    v1->vt = (void *)&g_141d55850;
    v1->f0x28_64 = (uint64_t)&g_141b90f30;
    v1->f0x118_32 = 0;
    v1->f0x11c_16 = 0;
    return;
}
