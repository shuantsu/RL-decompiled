/* class_1420953d8::vf74 @ 0x141885060
 * name: class_1420953d8::vf74 (vtable); C name class_1420953d8__vf74
 * 74 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14207a2e8 g_14207a2e8 stored
 * class: class_1420953d8 (slot 74, overrides _purecall) [likely]
 * vtable slots:
 *   slot 74 of 0x1420953d8 vtable_1420953d8 [code]
 * interface:
 *   signature: i64@rax class_1420953d8__vf74(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a2e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32 */

struct class_1420953d8; /* likely: a class, its layout is in types.h; fields used here: f0x380_32, f0x384_32, f0x388_32, f0x38c_32, f0x390_32 */

// 0x141885060 class_1420953d8__vf74 (74 bytes)
// likely: the result (heuristic)
struct class_14207a2e8 *class_1420953d8__vf74(struct class_1420953d8 *this, struct class_14207a2e8 *a2)
{
    a2->vt = (void *)&g_14207a2e8;
    a2->f0x8_32 = this->f0x380_32;
    a2->f0xc_32 = this->f0x384_32;
    a2->f0x10_32 = this->f0x388_32;
    a2->f0x14_32 = this->f0x38c_32;
    a2->f0x18_32 = this->f0x390_32;
    return a2;
}
