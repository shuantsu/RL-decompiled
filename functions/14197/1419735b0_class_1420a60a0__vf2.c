/* class_1420a60a0::vf2 @ 0x1419735b0
 * name: class_1420a60a0::vf2 (vtable); C name class_1420a60a0__vf2
 * 50 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419735b9 class_1420a5d68::vf2
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a60a0 (slot 2, overrides class_1420a5d68::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x1420a60a0 vtable_1420a60a0 [code]
 * interface:
 *   signature: void class_1420a60a0__vf2(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a60a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x34_32, f0x44_32, f0x64_32, f0x74_32, f0x78_8 */

struct s_1419735b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419735b0_32) == 124, "");

// 0x1419735b0 class_1420a60a0__vf2 (50 bytes)
// likely: that there is no result (heuristic)
void class_1420a60a0__vf2(struct class_1420a60a0 *this)
{
    class_1420a5d68__vf2((struct class_1420a5d68 *)this);
    this->f0x44_32 = 0;
    this->f0x34_32 = 0;
    this->f0x64_32 = 0;
    this->f0x74_32 = 0;
    this->f0x78_8 = (uint8_t)(*(uint32_u *)(this->f0x8_64 + 120) >> 7) & 1;
    return;
}
