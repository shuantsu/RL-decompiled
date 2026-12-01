/* sub_141381410 @ 0x141381410
 * 100 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141381431 (indirect)
 *   0x14138143f class_14200cb30::class_14200cb30
 *   0x141381459 (indirect)
 *   0x141381464 sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141381410(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfa7f0; /* likely: a class, its layout is in types.h */

struct class_14200cb30; /* likely: a class, its layout is in types.h */

// 0x141381410 sub_141381410 (100 bytes)
// likely: that there is no result (heuristic)
void sub_141381410(void *a1, struct class_141dfa7f0 *a2)
{
    void *v1;
    struct class_14200cb30 *v2;
    struct class_14200cb30 *v3;

    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_14200cb30 *)VCALL(v1, 10)(v1, 40, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_14200cb30 *)class_14200cb30__ctor(v2, a2);
    }
    VCALL(a1, 2)(a1, 2, v3) /* likely */;
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    return;
}
