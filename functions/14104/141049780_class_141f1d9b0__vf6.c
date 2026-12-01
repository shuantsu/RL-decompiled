/* class_141f1d9b0::vf6 @ 0x141049780
 * name: class_141f1d9b0::vf6 (vtable); C name class_141f1d9b0__vf6
 * 29 bytes, 3 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1d9b0 (slot 6, overrides class_141f1b320::vf6; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 6 of 0x141f1d9b0 vtable_141f1d9b0 [code]
 *   slot 6 of 0x141f20b38 vtable_141f20b38 [code]
 * interface:
 *   signature: i64@rax class_141f1d9b0__vf6(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1d9b0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_141049780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[765];
    uint8_t f0x2fd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049780_32) == 766, "");

// 0x141049780 class_141f1d9b0__vf6 (29 bytes)
// likely: the result (heuristic)
uint64_t class_141f1d9b0__vf6(struct class_141f1d9b0 *this)
{
    if ((*(uint8_t *)(this->f0x18_64 + 765) & 0x40) == 0) {
        return 1;
    }
    return this->vt->vf27__purecall(this) /* likely */;
}
