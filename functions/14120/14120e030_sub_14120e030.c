/* sub_14120e030 @ 0x14120e030
 * 41 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120e035 __chkstk
 * tail calls:
 *   sub_1412002b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14120e030(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d85330; /* likely: a class, its layout is in types.h; fields used here: f0x98_64 */

struct s_1411ec0e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14120e030 sub_14120e030 (41 bytes)
// likely: the result (heuristic)
uint64_t sub_14120e030(struct class_141d85330 *a1)
{
    struct s_1411ec0e0_0 *v1;

    __chkstk();
    v1 = (struct s_1411ec0e0_0 *)a1->f0x98_64;
    if (v1 != NULL) {
        return sub_1412002b0(v1);
    }
    return 0;
}
