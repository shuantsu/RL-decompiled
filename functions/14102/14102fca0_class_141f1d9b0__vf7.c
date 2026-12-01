/* class_141f1d9b0::vf7 @ 0x14102fca0
 * name: class_141f1d9b0::vf7 (vtable); C name class_141f1d9b0__vf7
 * 13 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1d9b0 (slot 7, overrides class_141f1b320::vf7; also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 7 of 0x141f1d9b0 vtable_141f1d9b0 [code]
 *   slot 7 of 0x141f20b38 vtable_141f20b38 [code]
 *   slot 7 of 0x141f20d68 vtable_141f20d68 [code]
 *   slot 7 of 0x141f20fe0 vtable_141f20fe0 [code]
 *   slot 7 of 0x141f21100 vtable_141f21100 [code]
 *   slot 7 of 0x141f24608 vtable_141f24608 [code]
 * interface:
 *   signature: void class_141f1d9b0__vf7(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1d9b0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_14102fca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102fca0_32) == 168, "");

// 0x14102fca0 class_141f1d9b0__vf7 (13 bytes)
// likely: that there is no result (heuristic)
void class_141f1d9b0__vf7(struct class_141f1d9b0 *this)
{
    return;
}
