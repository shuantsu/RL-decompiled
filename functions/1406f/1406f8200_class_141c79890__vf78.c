/* class_141c79890::vf78 @ 0x1406f8200
 * name: class_141c79890::vf78 (vtable); C name class_141c79890__vf78
 * 82 bytes, 7 blocks, 24 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c79890 (slot 78, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 78 of 0x141c79890 vtable_141c79890 [code]
 *   slot 78 of 0x141e42468 vtable_141e42468 [code]
 * interface:
 *   signature: i64@rax class_141c79890__vf78(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c79890; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32, f0x70_64, f0x74_32 */

struct s_1406f8200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[7];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f8200_32) == 116, "");

// 0x1406f8200 class_141c79890__vf78 (82 bytes)
// likely: the result (heuristic)
uint64_t class_141c79890__vf78(struct class_141c79890 *this, float a2)
{
    struct s_1406f8200_32 *v1;
    float v2, v5;
    int32_t v3;
    void *v4;
    uint32_t v6;
    uint64_t v7;

    v1 = (struct s_1406f8200_32 *)this->f0x68_64;
    v2 = a2 + this->f0x74_f32;
    v3 = this->f0x70_32;
    v4 = (void *)v1->f0x68_64;
    v5 = *(float_u *)(v4 + (int64_t)v3 * 12 + 8);
    if (v5 > v2) {
        this->f0x74_f32 = v2;
        return (uint64_t)v4;
    }
    v6 = v3 + 1;
    this->f0x70_32 = v6;
    this->f0x74_f32 = v2 - v5;
    if (v6 != v1->f0x70_32) {
        v7 = v6;
    } else {
        if ((v1->f0x60_8 & 1) == 0) {
            this->f0x68_64 = 0;
            return 0;
        }
        this->f0x70_64 = 0;
        v7 = 0;
    }
    return v7;
}
