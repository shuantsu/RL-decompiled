/* class_141f1d8d0::vf23 @ 0x141041e80
 * name: class_141f1d8d0::vf23 (vtable); C name class_141f1d8d0__vf23
 * 24 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1d8d0 (slot 23, introduced)
 * vtable slots:
 *   slot 23 of 0x141f1d8d0 vtable_141f1d8d0 [code]
 * interface:
 *   signature: void class_141f1d8d0__vf23(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1d8d0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_141041e80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141041e80_32) == 168, "");

// 0x141041e80 class_141f1d8d0__vf23 (24 bytes)
// likely: that there is no result (heuristic)
void class_141f1d8d0__vf23(struct class_141f1d8d0 *this)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    void *v1;

    v1 = (void *)(this->f0x20_64 + 160);
    VCALL(v1, 16)(v1, rdx, r8) /* likely */; return;
}
