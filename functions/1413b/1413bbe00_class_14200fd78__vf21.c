/* class_14200fd78::vf21 @ 0x1413bbe00
 * name: class_14200fd78::vf21 (vtable); C name class_14200fd78__vf21
 * 25 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200fd78 (slot 21, introduced)
 * vtable slots:
 *   slot 21 of 0x14200fd78 vtable_14200fd78 [code]
 * interface:
 *   signature: i64@rax class_14200fd78__vf21(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fd78; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_1413bbe00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413bbe00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bbe00_32) == 32, "");

struct s_1413bbe00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413bbe00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bbe00_33) == 72, "");

struct s_1413bbe00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bbe00_34) == 132, "");

// 0x1413bbe00 class_14200fd78__vf21 (25 bytes)
// likely: the result (heuristic)
uint64_t class_14200fd78__vf21(struct class_14200fd78 *this)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)(this->f0x38_64 + 24) + 64) + 128;
    return *(uint32_u *)v1 != 0 ? v1 : 0;
}
