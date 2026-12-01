/* sub_141257780 @ 0x141257780
 * 127 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141257790 __chkstk
 *   0x1412577a1 sub_1411e6460
 *   0x1412577bc sub_141257800
 *   0x1412577c8 sub_1411fa4c0
 *   0x1412577e2 sub_1411fa4c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141257780(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b9c0; /* likely: a class, its layout is in types.h */

struct s_1411e64d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141257780 sub_141257780 (127 bytes)
// likely: the result (heuristic)
int32_t sub_141257780(struct class_141c4b9c0 *a1, struct s_1411e64d0_0 *a2)
{
    struct s_1411fa4c0_0 *v1;

    __chkstk();
    v1 = (struct s_1411fa4c0_0 *)sub_1411e6460(a2);
    if (v1 != NULL) {
        if ((uint32_t)sub_141257800(a1, a2, (void *)a1 + 8, (void *)a1 + 16) != 0) {
            sub_1411fa4c0((uint64_t)a1->vt);
            a1->vt = (void *)v1;
            return 1;
        }
        sub_1411fa4c0(v1);
    }
    return 0;
}
