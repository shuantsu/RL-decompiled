/* class_142041970::vf1 @ 0x1415da9d0
 * name: class_142041970::vf1 (vtable); C name class_142041970__vf1
 * 150 bytes, 11 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415da9ec sub_1413c5580
 *   0x1415daa0d sub_141650600
 *   0x1415daa14 sub_141650390
 *   0x1415daa1c class_142037010::class_142037010 (2)
 *   0x1415daa3a (indirect)
 *   0x1415daa53 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142041970 (slot 1, overrides class_142037010::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x142041970 vtable_142041970 [code]
 * interface:
 *   signature: i64@rax class_142041970__vf1(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142041970; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x80_64 */

struct s_1415da9d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415da9d0_32) == 28, "");

// 0x1415da9d0 class_142041970__vf1 (150 bytes)
// likely: the result (heuristic)
struct class_142041970 *class_142041970__vf1(struct class_142041970 *this, uint8_t a2)
{
    struct s_1415da9d0_32 *v1;
    uint32_t v2, v3;
    void *v4;

    v1 = (struct s_1415da9d0_32 *)this->f0x80_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_1413c5580(v1);
    }
    v3 = this->f0x60_32;
    if ((uint8_t)(v3 & 0x1f) >= 10) {
        if (((uint8_t)(v3 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 96);
        } else {
            sub_141650600((void *)this + 96);
        }
    }
    class_142037010__ctor_2((struct class_142037010 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
