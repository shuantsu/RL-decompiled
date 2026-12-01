/* class_14204e830::vf1 @ 0x1415add00
 * name: class_14204e830::vf1 (vtable); C name class_14204e830__vf1
 * 107 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415add19 sub_1413c5580
 *   0x1415add21 class_142036b00::class_142036b00 (2)
 *   0x1415add3f (indirect)
 *   0x1415add58 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14204e830 (slot 1, overrides class_142036b00::vf1; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 1 of 0x142036d10 vtable_142036d10 [code]
 *   slot 1 of 0x14204e830 vtable_14204e830 [code]
 * interface:
 *   signature: i64@rax class_14204e830__vf1(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14204e830; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_1415add00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415add00_32) == 28, "");

// 0x1415add00 class_14204e830__vf1 (107 bytes)
// likely: the result (heuristic)
struct class_14204e830 *class_14204e830__vf1(struct class_14204e830 *this, uint8_t a2)
{
    struct s_1415add00_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_1415add00_32 *)this->f0x60_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_1413c5580(v1);
    }
    class_142036b00__ctor_2((struct class_142036b00 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v3 = *(ptr_u *)&g_14251f348;
            VCALL(v3, 12)(v3, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
