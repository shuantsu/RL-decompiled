/* class_142013c48::vf23 @ 0x14140e9b0
 * name: class_142013c48::vf23 (vtable); C name class_142013c48__vf23
 * 14 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142013c48 (slot 23, introduced)
 * vtable slots:
 *   slot 23 of 0x142013c48 vtable_142013c48 [code]
 * interface:
 *   signature: void class_142013c48__vf23(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142013c48; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14140e9b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14140e9b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e9b0_32) == 72, "");

struct s_14140e9b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e9b0_33) == 116, "");

// 0x14140e9b0 class_142013c48__vf23 (14 bytes)
// likely: that there is no result (heuristic)
void class_142013c48__vf23(struct class_142013c48 *this)
{
    return;
}
