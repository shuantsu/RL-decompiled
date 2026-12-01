/* class_141f1b480::vf7 @ 0x140ffba30
 * name: class_141f1b480::vf7 (vtable); C name class_141f1b480__vf7
 * 18 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1b480 (slot 7, overrides _purecall; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 7 of 0x141f1b480 vtable_141f1b480 [code]
 *   slot 7 of 0x141f1b4e8 vtable_141f1b4e8 [code]
 *   slot 7 of 0x141f1d1b0 vtable_141f1d1b0 [code]
 *   slot 7 of 0x141f1d238 vtable_141f1d238 [code]
 *   slot 7 of 0x141f1d380 vtable_141f1d380 [code]
 * interface:
 *   signature: void class_141f1b480__vf7(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b480; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140ffba30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ffba30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffba30_32) == 16, "");

struct s_140ffba30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ffba30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffba30_33) == 16, "");

struct s_140ffba30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffba30_34) == 124, "");

// 0x140ffba30 class_141f1b480__vf7 (18 bytes)
// likely: that there is no result (heuristic)
void class_141f1b480__vf7(struct class_141f1b480 *this)
{
    return;
}
