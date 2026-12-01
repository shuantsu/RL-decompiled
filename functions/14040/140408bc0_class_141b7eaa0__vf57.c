/* class_141b7eaa0::vf57 @ 0x140408bc0
 * name: class_141b7eaa0::vf57 (vtable); C name class_141b7eaa0__vf57
 * 46 bytes, 4 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140408bc9 sub_1403ae8e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b7eaa0 (slot 57, overrides sub_1403ae8e0; also inherited by 263 classes) [likely]
 * vtable slots:
 *   slot 57 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 57 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 57 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 57 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 57 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 57 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 57 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 57 of 0x141b99500 vtable_141b99500 [code]
 *   slot 57 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 57 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 57 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 57 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 57 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 57 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 57 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 57 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: i32@rax class_141b7eaa0__vf57(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c13d48::vf233 at 0x1407ee95b, through class_141c13d48::vf57
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0xf8_8 */

// 0x140408bc0 class_141b7eaa0__vf57 (46 bytes)
// likely: the result (heuristic)
int32_t class_141b7eaa0__vf57(struct class_141b7eaa0 *this)
{
    if ((uint32_t)sub_1403ae8e0(this) == 0 || (this->f0xf8_8 & 0x10) != 0) {
        return 0;
    }
    return 1;
}
