/* class_141f41d40::vf6 @ 0x141117520
 * name: class_141f41d40::vf6 (vtable); C name class_141f41d40__vf6
 * 107 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141117556 sub_141117d10
 *   0x141117566 sub_141117810
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f41d40 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141f41d40 vtable_141f41d40 [code]
 * interface:
 *   signature: void class_141f41d40__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141117520_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[7];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141117520_3) == 29, "");

struct class_141f41d40; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x78_64 */

// 0x141117520 class_141f41d40__vf6 (107 bytes)
// likely: that there is no result (heuristic)
void class_141f41d40__vf6(struct class_141f41d40 *this, void *a2, uint64_t a3, struct s_141117520_3 *a4, uint64_t a5)
{
    void *v1, *v2;

    v1 = (void *)a5;
    this->f0x78_64 = a3;
    this->f0x70_64 = (uint64_t)a2;
    this->f0x68_64 = (uint64_t)a4;
    v2 = (void *)this + 8;
    sub_141117d10(v2, a4, *(uint32_u *)v1, a3);
    sub_141117810(v2, a2, this->f0x68_64, a3) /* likely */;
    *(uint8_t *)(this->f0x68_64 + 20) = 0;
    *(uint8_t *)(this->f0x68_64 + 28) = 0;
    return;
}
