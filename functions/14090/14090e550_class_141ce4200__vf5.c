/* class_141ce4200::vf5 @ 0x14090e550
 * name: class_141ce4200::vf5 (vtable); C name class_141ce4200__vf5
 * 77 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14090e574 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce4200 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141ce4200 vtable_141ce4200 [code]
 * interface:
 *   signature: void class_141ce4200__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ce4200::vf4 at 0x14090e0dd, through class_141ce4200::vf5 (vf5__purecall)
 */
struct class_141ce4200; /* likely: a class, its layout is in types.h; fields used here: f0x98_64 */

struct s_14090e550_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090e550_1) == 44, "");

// 0x14090e550 class_141ce4200__vf5 (77 bytes)
// likely: that there is no result (heuristic)
void class_141ce4200__vf5(struct class_141ce4200 *this, struct s_14090e550_1 *a2)
{
    struct s_14090e550_1 *v1;
    void *v2;

    v1 = (struct s_14090e550_1 *)this->f0x98_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    v2 = (void *)(uint64_t)this->vt;
    this->f0x98_64 = (uint64_t)a2;
    ((struct class_141ce4200_vtbl *)v2)->vf11__purecall(this, a2->f0x28_32, 1, 1) /* likely */; return;
}
