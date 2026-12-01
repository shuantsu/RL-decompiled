/* class_142008530::vf22 @ 0x1413659d0
 * name: class_142008530::vf22 (vtable); C name class_142008530__vf22
 * 71 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413659eb (indirect)
 *   0x1413659f4 (indirect)
 *   0x141365a0a (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008530 (slot 22, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 22 of 0x141dff640 vtable_141dff640 [code]
 *   slot 22 of 0x142008530 vtable_142008530 [code]
 * interface:
 *   signature: void class_142008530__vf22(i64 a0@rcx, i64 a1@rdx, i8 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413659d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413659d0_1) == 80, "");

struct class_142008530; /* likely: a class, its layout is in types.h */

// 0x1413659d0 class_142008530__vf22 (71 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void class_142008530__vf22(struct class_142008530 *this, struct s_1413659d0_1 *a2, uint8_t a3)
{
    void *v1;

    v1 = (void *)a2->f0x48_64;
    VCALL(v1, 2)(v1, a3) /* likely */;
    if ((uint64_t)v1 != this->vt->vf23__purecall(this) /* likely */) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    return;
}
