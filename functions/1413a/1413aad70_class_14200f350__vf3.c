/* class_14200f350::vf3 @ 0x1413aad70
 * name: class_14200f350::vf3 (vtable); C name class_14200f350__vf3
 * 39 bytes, 1 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200f350 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x14200f350 vtable_14200f350 [code]
 * interface:
 *   signature: void class_14200f350__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413aad70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413aad70_1) == 48, "");

struct class_14200f350; /* likely: a class, its layout is in types.h; fields used here: f0x148_64 */

// 0x1413aad70 class_14200f350__vf3 (39 bytes)
// likely: that there is no result (heuristic)
void class_14200f350__vf3(struct class_14200f350 *this, struct s_1413aad70_1 *a2)
{
    void *v1;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 0;
    a2->f0x20_64 = 0;
    a2->f0x28_64 = 0;
    v1 = (void *)this->f0x148_64;
    VCALL(v1, 3)(v1, a2) /* likely */; return;
}
