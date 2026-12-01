/* class_141f1f590::vf48 @ 0x14105a6f0
 * name: class_141f1f590::vf48 (vtable); C name class_141f1f590__vf48
 * 89 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105a72b sub_14100f5e0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1f590 (slot 48, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 48 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 48 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 48 of 0x141f23340 vtable_141f23340 [code]
 * interface:
 *   signature: void class_141f1f590__vf48(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1b9b0::vf41 at 0x1410078a3, through class_141f1b9b0::vf48 (vf48_DumpTempAllocsToFile)
 * virtual caller (likely): class_141f1b9b0::vf42 at 0x141007a37, through class_141f1b9b0::vf48 (vf48_DumpTempAllocsToFile)
 */
struct class_141f1f590; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_14105a6f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14105a6f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a6f0_32) == 32, "");

struct s_14105a6f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_14105a6f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a6f0_33) == 120, "");

// 0x14105a6f0 class_141f1f590__vf48 (89 bytes)
// likely: that there is no result (heuristic)
void class_141f1f590__vf48(struct class_141f1f590 *this, uint8_t a2)
{
    struct s_14105a6f0_32 *v1;
    struct s_14105a6f0_33 *v2;

    v1 = (struct s_14105a6f0_32 *)this->f0x68_64;
    if (v1 != NULL) {
        v2 = (struct s_14105a6f0_33 *)v1->f0x18_64;
        while (v2 != NULL) {
            sub_14100f5e0(v2, a2);
            v2 = (struct s_14105a6f0_33 *)v2->f0x70_64;
        }
    }
    return;
}
