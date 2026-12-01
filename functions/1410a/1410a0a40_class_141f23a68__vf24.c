/* class_141f23a68::vf24 @ 0x1410a0a40
 * name: class_141f23a68::vf24 (vtable); C name class_141f23a68__vf24
 * 36 bytes, 4 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f23a68 (slot 24, overrides _purecall) [likely]
 * vtable slots:
 *   slot 24 of 0x141f23a68 vtable_141f23a68 [code]
 * interface:
 *   signature: i64@rax class_141f23a68__vf24(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23a68; /* likely: a class, its layout is in types.h; fields used here: f0x62_8, f0x98_64 */

struct s_1410a0a40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0a40_32) == 16, "");

// 0x1410a0a40 class_141f23a68__vf24 (36 bytes)
// likely: the result (heuristic)
uint64_t class_141f23a68__vf24(struct class_141f23a68 *this)
{
    uint8_t v1;
    void *v2;

    v1 = this->f0x62_8;
    if ((v1 & 1) != 0 || (v1 & 0xf) == 0) {
        v2 = *(ptr_u *)(this->f0x98_64 + 8);
        return VCALL(v2, 24)(v2) /* likely */;
    }
    return 0;
}
