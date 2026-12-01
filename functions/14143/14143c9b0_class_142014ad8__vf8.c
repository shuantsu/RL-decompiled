/* class_142014ad8::vf8 @ 0x14143c9b0
 * name: class_142014ad8::vf8 (vtable); C name class_142014ad8__vf8
 * 15 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142014ad8 (slot 8, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 8 of 0x142014ad8 vtable_142014ad8 [code]
 * interface:
 *   signature: i64@rax class_142014ad8__vf8(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014ad8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14143c9b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143c9b0_32) == 24, "");

// 0x14143c9b0 class_142014ad8__vf8 (15 bytes)
// likely: the result (heuristic)
uint64_t class_142014ad8__vf8(struct class_142014ad8 *this)
{
    uint64_t rdx; // = rdx at entry
    void *v1;

    v1 = (void *)(this->f0x20_64 + 16);
    return VCALL(v1, 8)(v1, rdx) /* likely */;
}
