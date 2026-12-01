/* class_141c1f360::vf231 @ 0x14065eb40
 * name: class_141c1f360::vf231 (vtable); C name class_141c1f360__vf231
 * 51 bytes, 3 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * class: class_141c1f360 (slot 231, introduced; also inherited by 7 classes)
 * vtable slots:
 *   slot 231 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 231 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 231 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 231 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 231 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 231 of 0x141e9a760 vtable_141e9a760 [code]
 *   slot 231 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 231 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: void class_141c1f360__vf231(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c1f360::vf248 at 0x140664afa, through class_141c1f360::vf231
 * virtual caller (likely): class_141c1f360::vf248 at 0x140664b0f, through class_141c1f360::vf231
 * virtual caller (likely): class_141c1f360::vf249 at 0x1406651f4, through class_141c1f360::vf231
 * virtual caller (likely): class_141c1f360::vf249 at 0x1406652ba, through class_141c1f360::vf231
 * virtual caller (likely): class_141c1f360::vf249 at 0x1406652c8, through class_141c1f360::vf231
 * virtual caller (likely): class_141c1f360::vf249 at 0x1406652d3, through class_141c1f360::vf231
 */
struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x280_64 */

struct s_14065eb40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[436];
    uint64_t f0x1b4_64;
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065eb40_32) == 448, "");

struct s_14065eb40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint16_t f0x5c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065eb40_33) == 94, "");

// 0x14065eb40 class_141c1f360__vf231 (51 bytes)
// likely: that there is no result (heuristic)
void class_141c1f360__vf231(struct class_141c1f360 *this)
{
    struct s_14065eb40_32 *v1;

    v1 = (struct s_14065eb40_32 *)this->f0x280_64;
    if (v1 != NULL) {
        v1->f0x1b4_64 = *(uint64_u *)&g_1423e7980;
        v1->f0x1bc_32 = *(uint32_u *)&g_1423e7988;
    }
    *(uint16_u *)(this->f0x20_64 + 92) = 0;
    return;
}
