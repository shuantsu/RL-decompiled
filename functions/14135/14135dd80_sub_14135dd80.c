/* sub_14135dd80 @ 0x14135dd80
 * 50 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135dd91 sub_14135ddc0
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14135dd80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135ddc0_0; /* likely: accessed elsewhere (types.h) */

// 0x14135dd80 sub_14135dd80 (50 bytes)
void sub_14135dd80(void *a1)
{
    struct s_14135ddc0_0 *v1;
    void *v2;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    sub_14135ddc0(v1);
    v2 = *(ptr_u *)&g_14251f348;
    VCALL(v2, 12)(v2, v1) /* likely */; return;
}
