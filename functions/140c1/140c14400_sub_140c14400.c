/* sub_140c14400 @ 0x140c14400
 * 102 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c14410 (indirect)
 *   0x140c14420 sub_14038f5c0
 *   0x140c1444a class_141d8c7c8::class_141d8c7c8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140c14400(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bdb400_2; /* likely: accessed elsewhere (types.h) */

struct class_141d8c7c8; /* likely: a class, its layout is in types.h */

// 0x140c14400 sub_140c14400 (102 bytes)
// likely: that there is no result (heuristic)
void sub_140c14400(void *a1, struct s_140bdb400_2 *a2)
{
    uint64_t v1;
    struct class_141d8c7c8 *v2;

    v1 = VCALL(a1, 5)(a1) /* likely */;
    if (v1 == 0) {
        return;
    }
    v2 = (struct class_141d8c7c8 *)sub_14038f5c0(136) /* likely */;
    if (v2 != NULL) {
        class_141d8c7c8__ctor(v2, v1, 2, a2, 0, 0);
    }
    return;
}
