/* class_141b559f0::vf1 @ 0x140322340
 * name: class_141b559f0::vf1 (vtable); C name class_141b559f0__vf1
 * 111 bytes, 8 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140322387 memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b559f0 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 1 of 0x141b559f0 vtable_141b559f0 [code]
 * interface:
 *   signature: void class_141b559f0__vf1(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b65cb0::vf7_off496 at 0x14037aa1f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf7_off496 at 0x14037aa44, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ab1f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ab3f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037abbf, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037abe4, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ac0f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ac2d, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual callers: 8 more (xrefs --function)
 */
struct class_141b559f0; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32, f0x90_32, f0x98_64 */

struct s_140322340_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140322340_32) == 12, "");

// 0x140322340 class_141b559f0__vf1 (111 bytes)
// likely: that there is no result (heuristic)
void class_141b559f0__vf1(struct class_141b559f0 *this, uint64_t a2, int32_t a3)
{
    struct s_140322340_32 *v1;
    int32_t v2;

    if (a3 == 0) {
        return;
    }
    if (this->f0x3c_32 != 0) {
        return;
    }
    if (a3 >= 1) {
        v1 = (struct s_140322340_32 *)this->f0x98_64;
        v2 = this->f0x90_32;
        if (a3 <= (int32_t)(v1->f0x8_32 - v2)) {
            memcpy(a2, v2 + v1->f0x0_64, (int64_t)a3, v1) /* likely */;
            this->f0x90_32 = this->f0x90_32 + a3;
            return;
        }
    }
    this->f0x3c_32 = 1;
    return;
}
