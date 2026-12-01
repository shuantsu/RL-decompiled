/* class_14200fd78::vf12 @ 0x1413bbe40
 * name: class_14200fd78::vf12 (vtable); C name class_14200fd78__vf12
 * 25 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200fd78 (slot 12, introduced)
 * vtable slots:
 *   slot 12 of 0x14200fd78 vtable_14200fd78 [code]
 * interface:
 *   signature: i64@rax class_14200fd78__vf12(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14200fd78::vf24 at 0x1413baea2, through class_14200fd78::vf12
 */
struct class_14200fd78; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_1413bbe40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413bbe40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bbe40_32) == 32, "");

struct s_1413bbe40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413bbe40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bbe40_33) == 72, "");

struct s_1413bbe40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bbe40_34) == 80, "");

// 0x1413bbe40 class_14200fd78__vf12 (25 bytes)
// likely: the result (heuristic)
uint64_t class_14200fd78__vf12(struct class_14200fd78 *this)
{
    return (*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x38_64 + 24) + 64) + 72) & 0xfffffffffffffffc) + 12;
}
