/* class_141c071e8::vf14 @ 0x14058b050
 * name: class_141c071e8::vf14 (vtable); C name class_141c071e8__vf14
 * 69 bytes, 4 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140556be0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c071e8 (slot 14, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 14 of 0x141c071e8 vtable_141c071e8 [code]
 *   slot 14 of 0x141c09bb0 vtable_141c09bb0 [code]
 *   slot 14 of 0x141ef0e28 vtable_141ef0e28 [code]
 * interface:
 *   signature: void class_141c071e8__vf14(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c071e8; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xc0_32, f0xc4_32 */

struct s_14058b050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058b050_32) == 352, "");

// 0x14058b050 class_141c071e8__vf14 (69 bytes)
// likely: that there is no result (heuristic)
void class_141c071e8__vf14(struct class_141c071e8 *this, int32_t a2, int32_t a3)
{
    struct s_14058b050_32 *v1;
    int32_t v2, v3, v4, v5;

    v1 = (struct s_14058b050_32 *)this->f0xa0_64;
    v2 = v1->f0x158_32;
    v3 = v2 <= a2 ? v2 : a2;
    v4 = v1->f0x15c_32;
    v5 = v4 <= a3 ? v4 : a3;
    if ((uint32_t)v3 != this->f0xc0_32 || (uint32_t)v5 != this->f0xc4_32) {
        this->f0xc0_32 = v3;
        this->f0xc4_32 = v5;
        sub_140556be0(this); return;
    }
    return;
}
