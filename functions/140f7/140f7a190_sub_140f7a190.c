/* sub_140f7a190 @ 0x140f7a190
 * 116 bytes, 4 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7a1a7 sub_14038f5c0
 *   0x140f7a1d9 sub_140f7ab80
 *   0x140f7a1e4 sub_140f79880
 * tail calls:
 *   sub_140f7a6a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ef1180 g_141ef1180 stored
 * interface:
 *   signature: void sub_140f7a190(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef1180; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_140f7a6a0_1; /* likely: accessed elsewhere (types.h) */

// 0x140f7a190 sub_140f7a190 (116 bytes)
// likely: that there is no result (heuristic)
void sub_140f7a190(void *a1)
{
    struct class_141ef1180 *v1;
    void *v2;
    struct s_140f7a6a0_1 *v3;

    v1 = (struct class_141ef1180 *)sub_14038f5c0(32) /* likely */;
    if (v1 != NULL) {
        v1->f0x8_64 = 8;
        v1->vt = (void *)&g_141ef1180;
        v1->f0x10_64 = 0;
        v1->f0x18_64 = 0;
    }
    v2 = a1 + 64;
    v3 = (struct s_140f7a6a0_1 *)sub_140f7ab80(v2, v1);
    sub_140f79880(a1) /* likely */;
    sub_140f7a6a0(v2, v3); return;
}
