/* class_141c7ff30::vf97 @ 0x1405c3ef0
 * name: class_141c7ff30::vf97 (vtable); C name class_141c7ff30__vf97
 * 70 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c3ef9 class_141b7eaa0::vf97
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f7fb8 g_1424f7fb8 write 8
 *   0x1424f7fc0 g_1424f7fc0 write 4
 *   0x1424f7fc4 g_1424f7fc4 write 4
 * class: class_141c7ff30 (slot 97, overrides class_141b7eaa0::vf97) [likely]
 * vtable slots:
 *   slot 97 of 0x141c7ff30 vtable_141c7ff30 [code]
 * interface:
 *   signature: void class_141c7ff30__vf97(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7ff30; /* likely: a class, its layout is in types.h; fields used here: f0x268_64, f0x270_32 */

struct s_1405c3ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[540];
    uint32_t f0x21c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c3ef0_32) == 544, "");

// 0x1405c3ef0 class_141c7ff30__vf97 (70 bytes)
// likely: that there is no result (heuristic)
void class_141c7ff30__vf97(struct class_141c7ff30 *this)
{
    struct s_1405c3ef0_32 *v1;
    uint32_t v2;

    class_141b7eaa0__vf97((struct class_141b7eaa0 *)this);
    v1 = (struct s_1405c3ef0_32 *)this->f0x268_64;
    *(ptr_u *)&g_1424f7fb8 = v1;
    if (v1 != NULL) {
        v2 = v1->f0x21c_32;
        *(uint32_u *)&g_1424f7fc0 = this->f0x270_32 & 1;
        *(uint32_u *)&g_1424f7fc4 = v2;
    }
    return;
}
