/* class_141dfd2b0::vf88 @ 0x140cf5b00
 * name: class_141dfd2b0::vf88 (vtable); C name class_141dfd2b0__vf88
 * 17 bytes, 2 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140cf5730
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250b8e8 g_14250b8e8 read 8
 * class: class_141dfd2b0 (slot 88, introduced)
 * vtable slots:
 *   slot 88 of 0x141dfd2b0 vtable_141dfd2b0 [code]
 * interface:
 *   signature: void class_141dfd2b0__vf88(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf5730_0; /* likely: accessed elsewhere (types.h) */

// 0x140cf5b00 class_141dfd2b0__vf88 (17 bytes)
void class_141dfd2b0__vf88(uint64_t a1, void *a2)
{
    struct s_140cf5730_0 *v1;

    v1 = *(ptr_u *)&g_14250b8e8;
    if (v1 != NULL) {
        sub_140cf5730(v1, a2); return;
    }
    return;
}
