/* class_141e9e328::vf18 @ 0x140f274d0
 * name: class_141e9e328::vf18 (vtable); C name class_141e9e328__vf18
 * 25 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e9e328 (slot 18, overrides sub_1405c0cc0) [likely]
 * vtable slots:
 *   slot 18 of 0x141e9e328 vtable_141e9e328 [code]
 * interface:
 *   signature: void class_141e9e328__vf18(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e9e328; /* likely: a class, its layout is in types.h; fields used here: f0x268_32, f0x270_64 */

struct s_140f274d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f274d0_32) == 620, "");

// 0x140f274d0 class_141e9e328__vf18 (25 bytes)
// likely: that there is no result (heuristic)
void class_141e9e328__vf18(struct class_141e9e328 *this)
{
    struct s_140f274d0_32 *v1;

    v1 = (struct s_140f274d0_32 *)this->f0x270_64;
    if (v1 != NULL) {
        v1->f0x268_32 = this->f0x268_32;
    }
    return;
}
