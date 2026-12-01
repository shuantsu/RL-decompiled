/* class_141c36140::vf112 @ 0x1405f2640
 * name: class_141c36140::vf112 (vtable); C name class_141c36140__vf112
 * 41 bytes, 4 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c36140 (slot 112, overrides sub_14028b4b0; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 112 of 0x141c36140 vtable_141c36140 [code]
 *   slot 112 of 0x141c3a550 vtable_141c3a550 [code]
 *   slot 112 of 0x141e79150 vtable_141e79150 [code]
 *   slot 112 of 0x141e79520 vtable_141e79520 [code]
 * interface:
 *   signature: void class_141c36140__vf112(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c36140; /* likely: a class, its layout is in types.h; fields used here: f0x140_32, f0x150_64 */

struct s_1405f2640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f2640_32) == 156, "");

// 0x1405f2640 class_141c36140__vf112 (41 bytes)
// likely: that there is no result (heuristic)
void class_141c36140__vf112(struct class_141c36140 *this)
{
    struct s_1405f2640_32 *v1;

    v1 = (struct s_1405f2640_32 *)this->f0x150_64;
    return;
}
