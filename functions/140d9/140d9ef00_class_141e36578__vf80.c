/* class_141e36578::vf80 @ 0x140d9ef00
 * name: class_141e36578::vf80 (vtable); C name class_141e36578__vf80
 * 18 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e36578 (slot 80, overrides class_141c8a330::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141e36578 vtable_141e36578 [code]
 * interface:
 *   signature: void class_141e36578__vf80(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e36578; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x60_32 */

struct s_140d9ef00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140d9ef00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9ef00_32) == 72, "");

struct s_140d9ef00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[540];
    uint32_t f0x21c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9ef00_33) == 544, "");

// 0x140d9ef00 class_141e36578__vf80 (18 bytes)
// likely: that there is no result (heuristic)
void class_141e36578__vf80(struct class_141e36578 *this)
{
    this->f0x60_32 = *(uint32_u *)(*(uint64_u *)(this->f0x40_64 + 64) + 540);
    return;
}
