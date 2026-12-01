/* class_141c1fbb0::vf227 @ 0x140664050
 * name: class_141c1fbb0::vf227 (vtable); C name class_141c1fbb0__vf227
 * 30 bytes, 4 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c1fbb0 (slot 227, overrides class_141c1f360::vf227; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 227 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 227 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 227 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 227 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: i32@rax class_141c1fbb0__vf227(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1fbb0; /* likely: a class, its layout is in types.h; fields used here: f0x280_64 */

struct s_140664050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[712];
    uint8_t f0x2c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140664050_32) == 713, "");

// 0x140664050 class_141c1fbb0__vf227 (30 bytes)
// likely: the result (heuristic)
int32_t class_141c1fbb0__vf227(struct class_141c1fbb0 *this)
{
    struct s_140664050_32 *v1;

    v1 = (struct s_140664050_32 *)this->f0x280_64;
    if (v1 == NULL || (v1->f0x2c8_8 & 0x14) == 0) {
        return 0;
    }
    return 1;
}
