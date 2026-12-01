/* sub_1410a8f60 @ 0x1410a8f60
 * 78 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a8f84 (indirect)
 *   0x1410a8f98 sub_1410a8e40
 * tail calls:
 *   SetEvent
 *   SetEvent
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410a8f60(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24178; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0xeb_8 */

// 0x1410a8f60 sub_1410a8f60 (78 bytes)
// likely: that there is no result (heuristic)
void sub_1410a8f60(struct class_141f24178 *a1, uint32_t a2)
{
    void *v1;

    if (a2 == 1 || a2 == 53) {
        sub_1410a8e40(a1);
        SetEvent(a1->f0x60_64, a1) /* likely */; return;
    }
    a1->f0xeb_8 = 1;
    v1 = (void *)a1 + 144;
    VCALL(v1, 12)(v1) /* likely */;
    SetEvent(a1->f0x60_64, a1) /* likely */; return;
}
