/* sub_140d3fa40 @ 0x140d3fa40
 * 81 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f3210
 * calls:
 *   0x140d3fa4e sub_14038f5c0
 *   0x140d3fa77 class_141e1e418::class_141e1e418
 * tail calls:
 *   sub_140c0c040
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250dd08 g_14250dd08 read 8
 * interface:
 *   signature: void sub_140d3fa40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1e418; /* likely: a class, its layout is in types.h */

struct s_140c0c040_0; /* likely: accessed elsewhere (types.h) */

// 0x140d3fa40 sub_140d3fa40 (81 bytes)
// likely: that there is no result (heuristic)
void sub_140d3fa40(void *a1)
{
    struct class_141e1e418 *v1;

    v1 = (struct class_141e1e418 *)sub_14038f5c0(72) /* likely */;
    if (v1 != NULL) {
        v1 = (struct class_141e1e418 *)class_141e1e418__ctor(v1, *(uint64_u *)(a1 - 16), a1 - 40, 0, 0, 0);
    }
    sub_140c0c040(*(uint64_u *)&g_14250dd08, v1); return;
}
