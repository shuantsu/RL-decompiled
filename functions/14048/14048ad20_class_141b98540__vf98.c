/* class_141b98540::vf98 @ 0x14048ad20
 * name: class_141b98540::vf98 (vtable); C name class_141b98540__vf98
 * 103 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048ad5c sub_14038bf60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b98540 (slot 98, overrides class_141b842f8::vf98; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 98 of 0x141b98540 vtable_141b98540 [code]
 *   slot 98 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 98 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 98 of 0x141c41498 vtable_141c41498 [code]
 * interface:
 *   signature: void class_141b98540__vf98(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 * virtual caller (likely): class_141c41498::vf144 at 0x14060fb99, through class_141c41498::vf98
 */
struct class_141b98540; /* likely: a class, its layout is in types.h; fields used here: f0xb4_64, f0xbc_32, f0x268_32 */

struct s_14048ad20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048ad20_32) == 28, "");

// 0x14048ad20 class_141b98540__vf98 (103 bytes)
// likely: that there is no result (heuristic)
void class_141b98540__vf98(struct class_141b98540 *this)
{
    uint32_t v1;
    struct s_14048ad20_32 *v2;
    uint64_t local_48;
    uint32_t local_40;
    uint128_t local_3c;
    uint8_t local_2c[36];

    v1 = this->f0x268_32;
    local_48 = 0;
    local_40 = 0;
    local_3c = ((uint128_t)v1 << 96) | (((uint128_t)v1 << 64) | (((uint64_t)v1 << 32) | v1));
    v2 = (struct s_14048ad20_32 *)sub_14038bf60(&local_48, local_2c, (void *)this + 208);
    *(uint128_u *)((void *)this + 164) = *(uint128_u *)v2;
    this->f0xb4_64 = v2->f0x10_64;
    this->f0xbc_32 = v2->f0x18_32;
    return;
}
