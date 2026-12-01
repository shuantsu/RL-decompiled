/* sub_140dd1350 @ 0x140dd1350
 * 78 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd1368 sub_140dd13f0
 *   0x140dd1375 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140dd1350(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd13f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140dd1350 sub_140dd1350 (78 bytes)
void sub_140dd1350(void *a1)
{
    struct s_140dd13f0_0 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    sub_140dd13f0(v1);
    sub_14038f780();
    *(uint64_u *)a1 = 0;
    return;
}
