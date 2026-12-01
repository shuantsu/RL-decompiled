/* class_141d8c8d0::vf2 @ 0x140be1cc0
 * name: class_141d8c8d0::vf2 (vtable); C name class_141d8c8d0__vf2
 * 36 bytes, 3 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d8c8d0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141d8c8d0 vtable_141d8c8d0 [code]
 * interface:
 *   signature: i64@rax class_141d8c8d0__vf2(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c8d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64 */

struct s_140be1cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be1cc0_32) == 288, "");

// 0x140be1cc0 class_141d8c8d0__vf2 (36 bytes)
// likely: the result (heuristic)
uint64_t class_141d8c8d0__vf2(struct class_141d8c8d0 *this)
{
    struct s_140be1cc0_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_140be1cc0_32 *)this->f0x8_64;
    v2 = v1->f0x11c_32;
    v1->f0x11c_32 = 1;
    this->f0x10_32 = this->f0x10_32 - 1;
    v3 = (void *)this->f0x18_64;
    if (v3 == NULL) {
        return v2;
    }
    return VCALL(v3, 2)(v3, v1) /* likely */;
}
