/* class_141b55d50::vf1 @ 0x1403222d0
 * name: class_141b55d50::vf1 (vtable); C name class_141b55d50__vf1
 * 109 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140322306 sub_1402d5360
 *   0x140322322 memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b55d50 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 1 of 0x141b55d50 vtable_141b55d50 [code]
 * interface:
 *   signature: void class_141b55d50__vf1(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b55d50::vf7 at 0x1403145d7, through class_141b55d50::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf7_off496 at 0x14037aa1f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf7_off496 at 0x14037aa44, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ab1f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ab3f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037abbf, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037abe4, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ac0f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual callers: 9 more (xrefs --function)
 */
struct class_141b55d50; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa0_32 */

struct s_1403222d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403222d0_32) == 12, "");

// 0x1403222d0 class_141b55d50__vf1 (109 bytes)
// likely: that there is no result (heuristic)
void class_141b55d50__vf1(struct class_141b55d50 *this, uint64_t a2, int32_t a3)
{
    struct s_1403222d0_32 *v1;

    if (a2 == 0) {
        return;
    }
    if (a3 >= 1) {
        v1 = (struct s_1403222d0_32 *)this->f0x98_64;
        if (this->f0xa0_32 == v1->f0x8_32) {
            sub_1402d5360(v1, (uint32_t)a3);
        }
        memcpy((int32_t)this->f0xa0_32 + *(uint64_u *)this->f0x98_64, a2, (int64_t)a3) /* likely */;
        this->f0xa0_32 = this->f0xa0_32 + a3;
    }
    return;
}
