/* class_142008530::vf20 @ 0x140cf7ad0
 * name: class_142008530::vf20 (vtable); C name class_142008530__vf20
 * 18 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142008530 (slot 20, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 20 of 0x141dff640 vtable_141dff640 [code]
 *   slot 20 of 0x142008530 vtable_142008530 [code]
 * interface:
 *   signature: void class_142008530__vf20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008530; /* likely: a class, its layout is in types.h */

struct s_140cf7ad0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf7ad0_1) == 61, "");

// 0x140cf7ad0 class_142008530__vf20 (18 bytes)
// likely: that there is no result (heuristic)
void class_142008530__vf20(struct class_142008530 *this, struct s_140cf7ad0_1 *a2)
{
    this->vt->vf21(this, a2, 0, a2->f0x3c_8) /* likely */; return;
}
