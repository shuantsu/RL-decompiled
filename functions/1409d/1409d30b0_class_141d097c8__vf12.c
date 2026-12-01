/* class_141d097c8::vf12 @ 0x1409d30b0
 * name: class_141d097c8::vf12 (vtable); C name class_141d097c8__vf12
 * 56 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d30d8 (indirect)
 * tail calls:
 *   sub_1403aa140
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8df0 g_1423b8df0 read 8
 * class: class_141d097c8 (slot 12, overrides sub_1403aa140) [likely]
 * vtable slots:
 *   slot 12 of 0x141d097c8 vtable_141d097c8 [code]
 * interface:
 *   signature: void class_141d097c8__vf12(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141d097c8; /* likely: a class, its layout is in types.h */

// 0x1409d30b0 class_141d097c8__vf12 (56 bytes)
// likely: that there is no result (heuristic)
void class_141d097c8__vf12(struct class_141d097c8 *this)
{
    void *v1;

    v1 = *(ptr_u *)&g_1423b8df0;
    if (v1 != NULL) {
        VCALL(v1, 12)(v1, this == NULL ? 0 : (uint64_t)this + 256) /* likely */;
    }
    sub_1403aa140(this); return;
}
