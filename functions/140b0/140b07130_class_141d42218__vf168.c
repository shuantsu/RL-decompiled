/* class_141d42218::vf168 @ 0x140b07130
 * name: class_141d42218::vf168 (vtable); C name class_141d42218__vf168
 * 61 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b07163 sub_14073d160
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d42218 (slot 168, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 168 of 0x141d42218 vtable_141d42218 [code]
 *   slot 168 of 0x141ecb690 vtable_141ecb690 [code]
 *   slot 168 of 0x141ed89f8 vtable_141ed89f8 [code]
 * interface:
 *   signature: void class_141d42218__vf168(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14073d160_1; /* likely: accessed elsewhere (types.h) */

struct s_140737860_2; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x140b07130 class_141d42218__vf168 (61 bytes)
// likely: that there is no result (heuristic)
void class_141d42218__vf168(uint64_t a1, struct s_14073d160_1 *a2, uint64_t a3, struct s_140737860_2 *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    sub_14073d160(*(uint64_u *)&g_1424ffc98, a2, a3, a4, a5, a6, a7, 0);
    return;
}
