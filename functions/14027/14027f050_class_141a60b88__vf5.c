/* class_141a60b88::vf5 @ 0x14027f050
 * name: class_141a60b88::vf5 (vtable); C name class_141a60b88__vf5
 * 114 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027f068 (indirect)
 *   0x14027f07a (indirect)
 *   0x14027f091 (indirect)
 *   0x14027f0af (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a60b88 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141a60b88 vtable_141a60b88 [code]
 * interface:
 *   signature: void class_141a60b88__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60b88; /* likely: a class, its layout is in types.h */

struct s_14027f050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027f050_32) == 16, "");

// 0x14027f050 class_141a60b88__vf5 (114 bytes)
// likely: that there is no result (heuristic)
void class_141a60b88__vf5(struct class_141a60b88 *this, void *a2)
{
    uint64_t v1, v3;
    struct s_14027f050_32 *v2;

    v1 = this->vt->vf3(this) /* likely */;
    v2 = (struct s_14027f050_32 *)VCALL(a2, 3)(a2, (int64_t)(int32_t)v1, 1) /* likely */;
    v3 = this->vt->vf4(this, v2->f0x8_64, a2) /* likely */;
    VCALL(a2, 4)(a2, v2, v3, 0x4a424f43, this) /* likely */;
    return;
}
