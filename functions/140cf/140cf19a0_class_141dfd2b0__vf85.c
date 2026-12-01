/* class_141dfd2b0::vf85 @ 0x140cf19a0
 * name: class_141dfd2b0::vf85 (vtable); C name class_141dfd2b0__vf85
 * 17 bytes, 2 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140cf1790
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250b8e8 g_14250b8e8 read 8
 * class: class_141dfd2b0 (slot 85, introduced)
 * vtable slots:
 *   slot 85 of 0x141dfd2b0 vtable_141dfd2b0 [code]
 * interface:
 *   signature: void class_141dfd2b0__vf85()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf1790_0; /* likely: accessed elsewhere (types.h) */

// 0x140cf19a0 class_141dfd2b0__vf85 (17 bytes)
void class_141dfd2b0__vf85(void)
{
    struct s_140cf1790_0 *v1;

    v1 = *(ptr_u *)&g_14250b8e8;
    if (v1 != NULL) {
        sub_140cf1790(v1); return;
    }
    return;
}
