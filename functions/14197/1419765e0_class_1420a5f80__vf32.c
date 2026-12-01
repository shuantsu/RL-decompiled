/* class_1420a5f80::vf32 @ 0x1419765e0
 * name: class_1420a5f80::vf32 (vtable); C name class_1420a5f80__vf32
 * 43 bytes, 3 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a5f80 (slot 32, introduced)
 * vtable slots:
 *   slot 32 of 0x1420a5f80 vtable_1420a5f80 [code]
 * interface:
 *   signature: void class_1420a5f80__vf32(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5f80; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x14_32 */

struct s_1419765e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1419765e0_33 * */
    uint8_t _pad_0x10[72];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419765e0_32) == 96, "");

struct s_1419765e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419765e0_33) == 116, "");

// 0x1419765e0 class_1420a5f80__vf32 (43 bytes)
// likely: that there is no result (heuristic)
void class_1420a5f80__vf32(struct class_1420a5f80 *this)
{
    if ((int32_t)this->f0x14_32 < 0) {
        return;
    }
    return;
}
