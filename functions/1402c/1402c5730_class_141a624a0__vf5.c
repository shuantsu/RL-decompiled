/* class_141a624a0::vf5 @ 0x1402c5730
 * name: class_141a624a0::vf5 (vtable); C name class_141a624a0__vf5
 * 117 bytes, 1 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c574f (indirect)
 *   0x1402c575e (indirect)
 *   0x1402c5774 (indirect)
 *   0x1402c5792 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a624a0 (slot 5, overrides class_141a60b88::vf5) [likely]
 * vtable slots:
 *   slot 5 of 0x141a624a0 vtable_141a624a0 [code]
 * interface:
 *   signature: void class_141a624a0__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a624a0; /* likely: a class, its layout is in types.h */

struct s_1402c5730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c5730_32) == 16, "");

// 0x1402c5730 class_141a624a0__vf5 (117 bytes)
// likely: that there is no result (heuristic)
void class_141a624a0__vf5(struct class_141a624a0 *this, void *a2)
{
    uint64_t v1, v3;
    struct s_1402c5730_32 *v2;

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 24);
    v2 = (struct s_1402c5730_32 *)((fn_t)v1)(a2, (int64_t)(int32_t)this->vt->vf3(this) /* likely */, 1) /* likely */;
    v3 = this->vt->vf4(this, v2->f0x8_64, a2) /* likely */;
    VCALL(a2, 4)(a2, v2, v3, 0x59444252, this) /* likely */;
    return;
}
