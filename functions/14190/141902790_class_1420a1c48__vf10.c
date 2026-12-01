/* class_1420a1c48::vf10 @ 0x141902790
 * name: class_1420a1c48::vf10 (vtable); C name class_1420a1c48__vf10
 * 62 bytes, 1 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141901710
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a1c48 (slot 10, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 10 of 0x1420a1c48 vtable_1420a1c48 [code]
 *   slot 10 of 0x1420a1e28 vtable_1420a1e28 [code]
 *   slot 10 of 0x1420a2008 vtable_1420a2008 [code]
 * interface:
 *   signature: void class_1420a1c48__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141902790_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141902790_1) == 48, "");

struct class_1420a1c48; /* likely: a class, its layout is in types.h; fields used here: f0xa0_32, f0xa4_32, f0xa8_32, f0xac_32 */

// 0x141902790 class_1420a1c48__vf10 (62 bytes)
// likely: that there is no result (heuristic)
void class_1420a1c48__vf10(struct class_1420a1c48 *this, struct s_141902790_1 *a2)
{
    *(uint128_u *)((void *)this + 128) = *(uint128_u *)a2;
    *(uint128_u *)((void *)this + 144) = *(uint128_u *)((void *)a2 + 16);
    this->f0xa0_32 = a2->f0x20_32;
    this->f0xa4_32 = a2->f0x24_32;
    this->f0xa8_32 = a2->f0x28_32;
    this->f0xac_32 = a2->f0x2c_32;
    sub_141901710(this); return;
}
