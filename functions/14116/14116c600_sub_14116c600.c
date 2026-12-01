/* sub_14116c600 @ 0x14116c600
 * 196 bytes, 8 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa720
 * calls:
 *   0x14116c646 sub_1411236e0
 *   0x14116c662 (indirect)
 *   0x14116c675 sub_141124330
 *   0x14116c6a2 class_141f4a788::class_141f4a788
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398520 g_142398520 read 8
 * interface:
 *   signature: void sub_14116c600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f4a788; /* likely: a class, its layout is in types.h */

struct s_1411236e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14116c600 sub_14116c600 (196 bytes)
// likely: that there is no result (heuristic)
void sub_14116c600(void *a1, int64_t a2, int64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1411236e0_0 *v1;
    struct class_141f4a788 *v2;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_1411236e0_0 *)a7;
    local_28 = 0xfffffffffffffffe;
    if (v1 == NULL) {
        v2 = (struct class_141f4a788 *)((fn_t)*(uint64_u *)&g_142398520)(632, 16) /* likely */;
        if (v2 == NULL) {
            sub_141124330(632);
        }
    } else {
        v2 = (struct class_141f4a788 *)sub_1411236e0(v1, 632, 0);
    }
    local_20 = (uint64_t)v2;
    if (v2 != NULL) {
        class_141f4a788__ctor(v2, a1, a2, a3, a4, v1);
    }
    return;
}
