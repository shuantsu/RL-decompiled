/* class_141e48758::vf4_off48 @ 0x14134e280
 * name: class_141e48758::vf4_off48 (vtable); C name class_141e48758__vf4_off48
 * 94 bytes, 6 blocks, 27 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   memcpy
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141e48758 (slot 4 of its table at +0x30, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 4 of 0x141e487d8 vtable_141e487d8 [code]
 * interface:
 *   signature: void class_141e48758__vf4_off48(i64 a0@rcx, i64 a1@rdx (likely), i32 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14134e280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134e280_0) == 44, "");

// 0x14134e280 class_141e48758__vf4_off48 (94 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void class_141e48758__vf4_off48(struct s_14134e280_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    bool v4;

    if (a1->f0x28_32 == 1) {
        for (;;) {
            v1 = a1->f0x20_32;
            v2 = v1 * a1->f0x24_32 + a1->f0x8_64;
            v3 = a1->f0x10_64;
            v4 = v2 == v3;
            a1->f0x10_64 = v4 ? (v1 ^ 1) * a1->f0x24_32 + a1->f0x8_64 : v3;
            if ((v4 ? v2 : v3) != -1) break;
            pause();
        }
        a1->f0x20_32 = a1->f0x20_32 ^ 1;
        a1->f0x28_32 = 0;
    }
    memcpy(a2, (a1->f0x20_32 ^ 1) * a1->f0x24_32 + a1->f0x8_64, a3) /* likely */; return;
}
