/* class_141ce1ec0::vf8 @ 0x140907860
 * name: class_141ce1ec0::vf8 (vtable); C name class_141ce1ec0__vf8
 * 57 bytes, 4 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1405c1700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ce1ec0 (slot 8, overrides sub_1405c1700; also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141ce1ec0 vtable_141ce1ec0 [code]
 *   slot 8 of 0x141ce2560 vtable_141ce2560 [code]
 *   slot 8 of 0x141ce2c00 vtable_141ce2c00 [code]
 *   slot 8 of 0x141ce32a0 vtable_141ce32a0 [code]
 *   slot 8 of 0x141ee42e0 vtable_141ee42e0 [code]
 *   slot 8 of 0x141ee4980 vtable_141ee4980 [code]
 * interface:
 *   signature: i64@rax class_141ce1ec0__vf8(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce1ec0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0xfc_32, f0x268_32 */

struct s_140907860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140907860_32) == 508, "");

// 0x140907860 class_141ce1ec0__vf8 (57 bytes)
// likely: the result (heuristic)
uint64_t class_141ce1ec0__vf8(struct class_141ce1ec0 *this)
{
    struct s_140907860_32 *v1;
    uint32_t v2;

    v1 = (struct s_140907860_32 *)this->f0x28_64;
    if (v1 != NULL && (int32_t)v1->f0x1f8_32 <= 590) {
        v2 = this->f0xfc_32;
        this->f0xfc_32 = (((this->f0x268_32 << 23) ^ v2) & 0x4000000) ^ v2;
    }
    return sub_1405c1700((struct class_141b7eaa0 *)this);
}
