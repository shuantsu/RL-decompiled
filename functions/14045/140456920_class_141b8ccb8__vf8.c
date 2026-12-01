/* class_141b8ccb8::vf8 @ 0x140456920
 * name: class_141b8ccb8::vf8 (vtable); C name class_141b8ccb8__vf8
 * 66 bytes, 5 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140456929 sub_1403b2430
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8ccb8 (slot 8, overrides sub_1403b2430; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 8 of 0x141b8ccb8 vtable_141b8ccb8 [code]
 *   slot 8 of 0x141c1c9b8 vtable_141c1c9b8 [code]
 * interface:
 *   signature: i64@rax class_141b8ccb8__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8ccb8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0xd0_8, f0xd4_8, f0xd4_16 */

struct s_140456920_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140456920_16) == 508, "");

// 0x140456920 class_141b8ccb8__vf8 (66 bytes)
// likely: the result (heuristic)
struct s_140456920_16 *class_141b8ccb8__vf8(struct class_141b8ccb8 *this)
{
    struct s_140456920_16 *v1;
    uint8_t v2;

    sub_1403b2430(this);
    v1 = (struct s_140456920_16 *)this->f0x28_64;
    if (v1 != NULL && (int32_t)v1->f0x1f8_32 <= 806) {
        v2 = this->f0xd0_8 & 1;
        this->f0xd4_8 = 0;
        if (v2 != 0) {
            this->f0xd4_16 = 513;
        }
    }
    return v1;
}
