/* sub_14124c1e0 @ 0x14124c1e0
 * 56 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124c1e5 __chkstk
 *   0x14124c20e sub_1411f1270
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a728 g_14251a728 read 8
 * interface:
 *   signature: void sub_14124c1e0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f1270_0; /* likely: accessed elsewhere (types.h) */

// 0x14124c1e0 sub_14124c1e0 (56 bytes)
// likely: that there is no result (heuristic)
void sub_14124c1e0(uint32_t a1, uint64_t a2, void *a3)
{
    struct s_1411f1270_0 *v1;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    __chkstk();
    local_28 = a1;
    v1 = *(ptr_u *)&g_14251a728;
    local_20 = a2;
    local_18 = (uint64_t)a3;
    sub_1411f1270(v1, sub_14124c330, &local_28) /* likely */;
    return;
}
