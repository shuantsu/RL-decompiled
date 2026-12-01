/* class_142008a50::vf3 @ 0x14136ecb0
 * name: class_142008a50::vf3 (vtable); C name class_142008a50__vf3
 * 111 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136ecf4 (indirect)
 *   0x14136ed00 sub_14136ee20
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008a50 (slot 3, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 3 of 0x141dfaab0 vtable_141dfaab0 [code]
 *   slot 3 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: i8@rax class_142008a50__vf3(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008a50; /* likely: a class, its layout is in types.h; fields used here: f0x10_8, f0x10_32, f0x20_64 */

struct s_14136ecb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14136ecb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136ecb0_32) == 24, "");

// 0x14136ecb0 class_142008a50__vf3 (111 bytes)
// likely: the result (heuristic)
int8_t class_142008a50__vf3(struct class_142008a50 *this)
{
    struct s_14136ecb0_32 *v1, *v2;

    if ((this->f0x10_8 & 1) == 0) {
        return 1;
    }
    v1 = (struct s_14136ecb0_32 *)this->f0x20_64;
    while ((uint64_t)v1 != ((uint64_t)this == 0xffffffffffffffe8 ? 0 : (uint64_t)&this->f0x10_8)) {
        v2 = (struct s_14136ecb0_32 *)v1->f0x10_64;
        VCALL(v1, 1)(v1, 1) /* likely */;
        v1 = v2;
    }
    sub_14136ee20((void *)this + 112);
    this->f0x10_32 = 0;
    return 1;
}
