/* class_141dfd2b0::vf79 @ 0x140cf6c40
 * name: class_141dfd2b0::vf79 (vtable); C name class_141dfd2b0__vf79
 * 35 bytes, 4 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140cf6410
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422dc124 g_1422dc124 read 4
 *   0x1422dc128 g_1422dc128 read 4
 *   0x14250b8e8 g_14250b8e8 read 8
 * class: class_141dfd2b0 (slot 79, overrides class_141ca7890::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141dfd2b0 vtable_141dfd2b0 [code]
 * interface:
 *   signature: void class_141dfd2b0__vf79(i64 a0@rcx (unused), v128 a1@xmm1)  [parameters at least these (a tail call may also read xmm2, xmm3); result proven]
 *   summary: reads {xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf6410_0; /* likely: accessed elsewhere (types.h) */

// 0x140cf6c40 class_141dfd2b0__vf79 (35 bytes)
void class_141dfd2b0__vf79(uint64_t a1, uint128_t a2)
{
    struct s_140cf6410_0 *v1;

    v1 = *(ptr_u *)&g_14250b8e8;
    if (v1 != NULL) {
        if (*(uint32_u *)&g_1422dc124 != 0 && *(uint32_u *)&g_1422dc128 != 0) {
            sub_140cf6410(v1, a2); return;
        }
    }
    return;
}
