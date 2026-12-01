/* class_1420a5d68::vf2 @ 0x14198d7e0
 * name: class_1420a5d68::vf2 (vtable); C name class_1420a5d68__vf2
 * 21 bytes, 1 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a5d68 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x1420a5d68 vtable_1420a5d68 [code]
 * interface:
 *   signature: void class_1420a5d68__vf2(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5d68; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_14198d7e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198d7e0_32) == 40, "");

// 0x14198d7e0 class_1420a5d68__vf2 (21 bytes)
// likely: that there is no result (heuristic)
void class_1420a5d68__vf2(struct class_1420a5d68 *this)
{
    struct s_14198d7e0_32 *v1;

    v1 = (struct s_14198d7e0_32 *)this->f0x8_64;
    this->f0x10_64 = v1->f0x18_64;
    this->f0x18_64 = v1->f0x20_64;
    return;
}
