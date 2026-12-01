/* class_141c9e840::vf80 @ 0x140782b80
 * name: class_141c9e840::vf80 (vtable); C name class_141c9e840__vf80
 * 37 bytes, 5 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c9e840 (slot 80, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 80 of 0x141c9e840 vtable_141c9e840 [code]
 * interface:
 *   signature: i32@rax class_141c9e840__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140782b80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140782b80_1) == 88, "");

struct class_141c9e840; /* likely: a class, its layout is in types.h; fields used here: f0x80_64 */

// 0x140782b80 class_141c9e840__vf80 (37 bytes)
// likely: the result (heuristic)
int32_t class_141c9e840__vf80(struct class_141c9e840 *this, struct s_140782b80_1 *a2)
{
    int32_t v1;
    struct s_140782b80_1 *v2;

    v1 = a2->f0x54_32;
    if (v1 >= 1) {
        v2 = (struct s_140782b80_1 *)this->f0x80_64;
        if (v2 == NULL || v1 < (int32_t)v2->f0x54_32) {
            this->f0x80_64 = (uint64_t)a2;
        }
    }
    return 0;
}
