/* class_141dfd2b0::vf12 @ 0x140ce7540
 * name: class_141dfd2b0::vf12 (vtable); C name class_141dfd2b0__vf12
 * 82 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce7568 (indirect)
 *   0x140ce7580 sub_140cf1790
 * tail calls:
 *   sub_1403aa140
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1423b8e64 g_1423b8e64 read 4
 *   0x14250b8e8 g_14250b8e8 read 8
 * class: class_141dfd2b0 (slot 12, overrides sub_1403aa140) [likely]
 * vtable slots:
 *   slot 12 of 0x141dfd2b0 vtable_141dfd2b0 [code]
 * interface:
 *   signature: void class_141dfd2b0__vf12(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141dfd2b0; /* likely: a class, its layout is in types.h */

struct s_140cf1790_0; /* likely: accessed elsewhere (types.h) */

// 0x140ce7540 class_141dfd2b0__vf12 (82 bytes)
// likely: that there is no result (heuristic)
void class_141dfd2b0__vf12(struct class_141dfd2b0 *this)
{
    void *v1;
    struct s_140cf1790_0 *v2;

    v1 = *(ptr_u *)&g_1423b8df0;
    VCALL(v1, 11)(v1, 50, this == NULL ? 0 : (uint64_t)this + 240) /* likely */;
    v2 = *(ptr_u *)&g_14250b8e8;
    if (v2 != NULL && *(uint32_u *)&g_1423b8e64 == 0) {
        sub_140cf1790(v2);
    }
    sub_1403aa140(this); return;
}
