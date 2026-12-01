/* class_141b8e7e0::vf103 @ 0x1404c94e0
 * name: class_141b8e7e0::vf103 (vtable); C name class_141b8e7e0__vf103
 * 261 bytes, 5 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c2f70, unwind sub_1419c2f90, unwind sub_1419c2fa0, unwind sub_1419c2fb0
 * calls:
 *   0x1404c94ee sub_14038f5c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8ba20 g_141b8ba20 stored
 * class: class_141b8e7e0 (slot 103, introduced)
 * vtable slots:
 *   slot 103 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 * interface:
 *   signature: i64@rax class_141b8e7e0__vf103(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b8e7e0::vf13 at 0x1404ebd8b, through class_141b8e7e0::vf103
 * virtual caller (likely): class_141b8e7e0::vf13 at 0x1404ebe3a, through class_141b8e7e0::vf103
 * virtual caller (likely): class_141b8e7e0::vf13 at 0x1404ebecb, through class_141b8e7e0::vf103
 */
struct class_141b8e7e0; /* likely: a class, its layout is in types.h; fields used here: f0x500_8, f0x7e4_32 */

struct class_141b8ba20; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x58_64, f0x60_64, f0x68_64, f0x78_64, f0x80_32, f0x88_32, f0x90_64, f0x98_64, … (28 in all) */

// 0x1404c94e0 class_141b8e7e0__vf103 (261 bytes)
// likely: the result (heuristic)
struct class_141b8ba20 *class_141b8e7e0__vf103(struct class_141b8e7e0 *this)
{
    struct class_141b8ba20 *v1;

    v1 = (struct class_141b8ba20 *)sub_14038f5c0(240) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x8_64 = 0;
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 0;
    v1->f0x20_64 = 0;
    v1->f0x28_64 = 0;
    v1->f0x30_64 = 0;
    v1->f0x38_64 = 0;
    v1->f0x40_64 = 0;
    v1->f0x58_64 = 0;
    v1->f0x60_64 = 0;
    v1->f0x68_64 = 0;
    v1->f0x78_64 = 0;
    v1->f0x80_32 = 0;
    v1->f0x88_32 = 0;
    v1->f0x90_64 = 0;
    v1->f0x98_64 = 0;
    v1->f0xa0_64 = 0;
    v1->f0xa8_64 = 0;
    v1->f0xb0_64 = 0;
    v1->f0xb8_64 = 0;
    v1->f0xc0_64 = 0;
    v1->f0xcc_32 = 0;
    v1->f0xd0_32 = v1->f0xd0_32 & 0xffffffc0;
    v1->vt = (void *)&g_141b8ba20;
    v1->f0xd8_32 = 0;
    v1->f0xdc_64 = 0;
    v1->f0xe4_32 = 0;
    v1->f0xe8_64 = (uint64_t)this;
    if (this != NULL) {
        v1->f0xdc_32 = this->f0x500_8;
        v1->f0xe4_32 = (this->f0x7e4_32 >> 18) & 1;
    }
    return v1;
}
