/* class_14201c170::vf37 @ 0x14152b2d0
 * name: class_14201c170::vf37 (vtable); C name class_14201c170__vf37
 * 58 bytes, 3 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14201c170 (slot 37, introduced)
 * vtable slots:
 *   slot 37 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: void class_14201c170__vf37(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_14152b2d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14152b2d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b2d0_32) == 40, "");

struct s_14152b2d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[24];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b2d0_33) == 152, "");

// 0x14152b2d0 class_14201c170__vf37 (58 bytes)
// likely: that there is no result (heuristic)
void class_14201c170__vf37(struct class_14201c170 *this, uint32_t a2, uint32_t a3)
{
    struct s_14152b2d0_33 *v1;

    v1 = *(ptr_u *)(this->f0x38_64 + 32);
    v1->f0x94_32 = a2 != -1 ? a2 : 0;
    if (a3 == -1) {
        v1->f0x74_32 = 1000;
        v1->f0x90_32 = 1000;
        return;
    }
    v1->f0x74_32 = a3;
    v1->f0x90_32 = a3;
    return;
}
