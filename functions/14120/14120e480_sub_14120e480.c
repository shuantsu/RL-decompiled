/* sub_14120e480 @ 0x14120e480
 * 54 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120e487 __chkstk
 *   0x14120e495 sub_1411e5990
 * tail calls:
 *   sub_1411e56f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14120e480(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d85330; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_1411e56f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411e56f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14120e480 sub_14120e480 (54 bytes)
// likely: that there is no result (heuristic)
void sub_14120e480(struct class_141d85330 *a1, uint64_t a2)
{
    struct s_1411e56f0_1 *v1;

    __chkstk();
    v1 = (struct s_1411e56f0_1 *)sub_1411e5990(a2);
    if (v1 != NULL) {
        sub_1411e56f0(a1->f0x20_64, v1); return;
    }
    return;
}
