/* class_141c35520::vf128 @ 0x1405fe720
 * name: class_141c35520::vf128 (vtable); C name class_141c35520__vf128
 * 34 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fe729 class_141c35118::vf128
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c35520 (slot 128, overrides class_141c35118::vf128; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 128 of 0x141c35520 vtable_141c35520 [code]
 *   slot 128 of 0x141c35928 vtable_141c35928 [code]
 * interface:
 *   signature: void class_141c35520__vf128(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c35520; /* likely: a class, its layout is in types.h; fields used here: f0x130_64 */

struct s_1405fe720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fe720_32) == 20, "");

// 0x1405fe720 class_141c35520__vf128 (34 bytes)
// likely: that there is no result (heuristic)
void class_141c35520__vf128(struct class_141c35520 *this, uint128_t a2, uint128_t a3)
{
    class_141c35118__vf128((struct class_141c35118 *)this, a2, a3);
    *(uint32_u *)(this->f0x130_64 + 16) = 0x3f800000;
    return;
}
