/* class_142008808::vf1_off16 @ 0x141368160
 * name: class_142008808::vf1_off16 (vtable); C name class_142008808__vf1_off16
 * 39 bytes, 4 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142008808 (slot 1 of its table at +0x10, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 1 of 0x142008818 vtable_142008818 [code]
 * interface:
 *   signature: void class_142008808__vf1_off16(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141368160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[64];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141368160_0) == 152, "");

// 0x141368160 class_142008808__vf1_off16 (39 bytes)
void class_142008808__vf1_off16(struct s_141368160_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x90_64;
    a1->f0x18_64 = 0;
    if (v1 == 0) {
        v2 = (void *)a1->f0x48_64;
        if (v2 != NULL) {
            VCALL(v2, 4)(v2, (void *)a1 - 16) /* likely */; return;
        }
    }
    return;
}
