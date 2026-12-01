/* class_141f1ce40::vf6 @ 0x1410311e0
 * name: class_141f1ce40::vf6 (vtable); C name class_141f1ce40__vf6
 * 68 bytes, 6 blocks, 22 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1ce40 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x141f1ce40 vtable_141f1ce40 [code]
 * interface:
 *   signature: void class_141f1ce40__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ce40; /* likely: a class, its layout is in types.h; fields used here: f0x14_32 */

struct s_1410311e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[18];
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410311e0_1) == 63, "");

// 0x1410311e0 class_141f1ce40__vf6 (68 bytes)
// likely: that there is no result (heuristic)
void class_141f1ce40__vf6(struct class_141f1ce40 *this, struct s_1410311e0_1 *a2)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;

    v1 = this->f0x14_32;
    a2->f0x18_64 = a2->f0x18_64 + v1;
    a2->f0x20_32 = a2->f0x20_32 - v1;
    a2->f0x28_32 = a2->f0x28_32 + v1;
    this->f0x14_32 = 0;
    if (a2->f0x20_32 != 0) {
        return;
    }
    v2 = a2->f0x3e_8;
    if ((v2 & 0x38) == 16) {
        a2->f0x3e_8 = (v2 & 0xdf) | 0x18;
        return;
    }
    v3 = (void *)a2->f0x0_64;
    if (v3 != NULL) {
        VCALL(v3, 16)(v3, a2) /* likely */; return;
    }
    return;
}
