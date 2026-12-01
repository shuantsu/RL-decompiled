/* class_1420149d8::vf13 @ 0x1414337d0
 * name: class_1420149d8::vf13 (vtable); C name class_1420149d8__vf13
 * 29 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420149d8 (slot 13, overrides _purecall) [likely]
 * vtable slots:
 *   slot 13 of 0x1420149d8 vtable_1420149d8 [code]
 * interface:
 *   signature: void class_1420149d8__vf13(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414337d0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414337d0_2) == 28, "");

struct class_1420149d8; /* likely: a class, its layout is in types.h; fields used here: f0x70_32 */

// 0x1414337d0 class_1420149d8__vf13 (29 bytes)
// likely: that there is no result (heuristic)
void class_1420149d8__vf13(struct class_1420149d8 *this, uint64_t a2, struct s_1414337d0_2 *a3)
{
    a3->f0x4_64 = 1;
    a3->f0x0_32 = 0;
    a3->f0xc_64 = 0;
    a3->f0x14_32 = 0;
    a3->f0x18_32 = this->f0x70_32;
    return;
}
