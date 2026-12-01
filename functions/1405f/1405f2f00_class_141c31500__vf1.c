/* class_141c31500::vf1 @ 0x1405f2f00
 * name: class_141c31500::vf1 (vtable); C name class_141c31500__vf1
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f2f11 sub_140600250
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c31500 (slot 1, overrides sub_1402d9780; also inherited by 17 classes) [likely]
 * vtable slots:
 *   slot 1 of 0x141c2fd60 vtable_141c2fd60 [code]
 *   slot 1 of 0x141c30000 vtable_141c30000 [code]
 *   slot 1 of 0x141c302a0 vtable_141c302a0 [code]
 *   slot 1 of 0x141c307e0 vtable_141c307e0 [code]
 *   slot 1 of 0x141c30fc0 vtable_141c30fc0 [code]
 *   slot 1 of 0x141c31260 vtable_141c31260 [code]
 *   slot 1 of 0x141c31500 vtable_141c31500 [code]
 *   slot 1 of 0x141c317a0 vtable_141c317a0 [code]
 *   slot 1 of 0x141c31a40 vtable_141c31a40 [code]
 *   slot 1 of 0x141c31ce0 vtable_141c31ce0 [code]
 *   slot 1 of 0x141c324c0 vtable_141c324c0 [code]
 *   slot 1 of 0x141c32760 vtable_141c32760 [code]
 *   slot 1 of 0x141c32a00 vtable_141c32a00 [code]
 *   slot 1 of 0x141c32ca0 vtable_141c32ca0 [code]
 *   slot 1 of 0x141c32f40 vtable_141c32f40 [code]
 *   slot 1 of 0x141c331e0 vtable_141c331e0 [code]
 * interface:
 *   signature: i8@rax class_141c31500__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c31500; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_1405f2f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f2f00_32) == 136, "");

// 0x1405f2f00 class_141c31500__vf1 (38 bytes)
// likely: the result (heuristic)
int8_t class_141c31500__vf1(struct class_141c31500 *this)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(this->f0x50_64 + 128);
    v2 = v1 != sub_140600250();
    return v2;
}
