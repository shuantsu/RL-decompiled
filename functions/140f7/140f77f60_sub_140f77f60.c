/* sub_140f77f60 @ 0x140f77f60
 * 108 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f77f6e sub_14038f5c0
 * tail calls:
 *   sub_140f7ab80
 *   sub_140f7ab80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ef11e8 g_141ef11e8 stored
 * interface:
 *   signature: void sub_140f77f60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f77e40_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140f7ab80_0; /* likely: accessed elsewhere (types.h) */

struct class_141ef11e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_16, f0x48_64 */

// 0x140f77f60 sub_140f77f60 (108 bytes)
// likely: that there is no result (heuristic)
void sub_140f77f60(struct s_140f7ab80_0 *a1)
{
    struct class_141ef11e8 *v1;

    v1 = (struct class_141ef11e8 *)sub_14038f5c0(80) /* likely */;
    if (v1 == NULL) {
        sub_140f7ab80(a1, 0); return;
    }
    v1->f0x10_64 = 0;
    v1->vt = (void *)&g_141ef11e8;
    v1->f0x18_64 = 0;
    v1->f0x20_64 = 0;
    v1->f0x28_64 = 0;
    v1->f0x30_64 = 0;
    v1->f0x38_64 = 0;
    v1->f0x40_16 = 0;
    v1->f0x48_64 = 0;
    v1->f0x8_64 = 7;
    sub_140f7ab80(a1, v1); return;
}
