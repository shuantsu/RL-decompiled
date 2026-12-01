/* class_141dfd2b0::vf9 @ 0x140ce0b10
 * name: class_141dfd2b0::vf9 (vtable); C name class_141dfd2b0__vf9
 * 39 bytes, 3 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce0b14 sub_1403a7810
 * tail calls:
 *   sub_14054aae0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250b8e8 g_14250b8e8 read 8
 * class: class_141dfd2b0 (slot 9, overrides sub_1403a7810) [likely]
 * vtable slots:
 *   slot 9 of 0x141dfd2b0 vtable_141dfd2b0 [code]
 * interface:
 *   signature: void class_141dfd2b0__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd2b0; /* likely: a class, its layout is in types.h */

// 0x140ce0b10 class_141dfd2b0__vf9 (39 bytes)
// likely: that there is no result (heuristic)
void class_141dfd2b0__vf9(struct class_141dfd2b0 *this)
{
    void *v1;

    sub_1403a7810(this);
    v1 = *(ptr_u *)&g_14250b8e8;
    if (v1 == NULL) {
        return;
    }
    sub_14054aae0(v1 + 16); return;
}
