/* class_14201c160::vf0 @ 0x1414dc290
 * name: class_14201c160::vf0 (vtable); C name class_14201c160__vf0
 * 123 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414dc2a8 sub_1414e77a0
 *   0x1414dc2c1 sub_1413c5580
 *   0x1414dc2df (indirect)
 *   0x1414dc2f8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a628 g_14201a628 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201c160 (slot 0, overrides class_14201a628::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x14201c160 vtable_14201c160 [code]
 * interface:
 *   signature: i64@rax class_14201c160__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c160; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_8 */

struct s_1414dc290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dc290_32) == 28, "");

// 0x1414dc290 class_14201c160__vf0 (123 bytes)
// likely: the result (heuristic)
struct class_14201c160 *class_14201c160__vf0(struct class_14201c160 *this, uint8_t a2)
{
    struct s_1414dc290_32 *v1;
    uint32_t v2;
    void *v3;

    if (this->f0x20_8 >= 5) {
        sub_1414e77a0((void *)this + 32);
    }
    v1 = (struct s_1414dc290_32 *)this->f0x8_64;
    this->vt = (void *)&g_14201a628;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_1413c5580(v1);
    }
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
