/* sub_14127e060 @ 0x14127e060
 * 92 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127e067 __chkstk
 *   0x14127e079 sub_1411eccf0
 *   0x14127e091 sub_1411f1200
 *   0x14127e099 sub_1411f13b0
 * tail calls:
 *   sub_1411eccb0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ca08 g_14255ca08 read 8
 * interface:
 *   signature: void sub_14127e060(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f1200_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14127e060 sub_14127e060 (92 bytes)
// likely: that there is no result (heuristic)
void sub_14127e060(void *a1)
{
    struct s_1411f1200_0 *v1;

    __chkstk();
    if ((uint32_t)sub_1411eccf0(*(uint64_u *)&g_14255ca08) == 0) {
        return;
    }
    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_1411f1200(v1, sub_14127e320);
        sub_1411f13b0(*(uint64_u *)a1);
        *(uint64_u *)a1 = 0;
    }
    sub_1411eccb0(*(uint64_u *)&g_14255ca08); return;
}
