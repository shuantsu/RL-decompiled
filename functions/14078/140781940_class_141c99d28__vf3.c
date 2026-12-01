/* class_141c99d28::vf3 @ 0x140781940
 * name: class_141c99d28::vf3 (vtable); C name class_141c99d28__vf3
 * 20 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141c997a8::vf5
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c99d28 (slot 3, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 3 of 0x141c99d28 vtable_141c99d28 [code]
 *   slot 3 of 0x141c9ac08 vtable_141c9ac08 [code]
 *   slot 3 of 0x141ca26d8 vtable_141ca26d8 [code]
 *   slot 3 of 0x141e616a0 vtable_141e616a0 [code]
 * interface:
 *   signature: void class_141c99d28__vf3(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a tail call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407b9fb0_1; /* likely: accessed elsewhere (types.h) */

struct s_1407e47c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1407e47c0_3; /* likely: accessed elsewhere (types.h) */

struct class_141c997a8; /* likely: a class, its layout is in types.h */

// 0x140781940 class_141c99d28__vf3 (20 bytes)
// likely: that there is no result (heuristic)
void class_141c99d28__vf3(uint64_t a1, struct s_1407b9fb0_1 *a2, struct s_1407e47c0_1 *a3, struct s_1407e47c0_3 *a4, uint64_t a5, uint64_t a6)
{
    class_141c997a8__vf5((struct class_141c997a8 *)a5, a2, a3, a4, a6); return;
}
