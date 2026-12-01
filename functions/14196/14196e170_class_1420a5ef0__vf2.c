/* class_1420a5ef0::vf2 @ 0x14196e170
 * name: class_1420a5ef0::vf2 (vtable); C name class_1420a5ef0__vf2
 * 48 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14196e179 class_1420a5d68::vf2
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a5ef0 (slot 2, overrides class_1420a5d68::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x1420a5ef0 vtable_1420a5ef0 [code]
 * interface:
 *   signature: void class_1420a5ef0__vf2(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5ef0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x34_32, f0x44_64, f0x60_8, f0x74_32 */

struct s_14196e170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196e170_32) == 124, "");

// 0x14196e170 class_1420a5ef0__vf2 (48 bytes)
// likely: that there is no result (heuristic)
void class_1420a5ef0__vf2(struct class_1420a5ef0 *this)
{
    class_1420a5d68__vf2((struct class_1420a5d68 *)this);
    this->f0x34_32 = 0;
    this->f0x44_64 = 0;
    this->f0x74_32 = 0;
    this->f0x60_8 = (uint8_t)(*(uint32_u *)(this->f0x8_64 + 120) >> 7) & 1;
    return;
}
