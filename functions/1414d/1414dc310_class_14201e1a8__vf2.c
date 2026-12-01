/* class_14201e1a8::vf2 @ 0x1414dc310
 * name: class_14201e1a8::vf2 (vtable); C name class_14201e1a8__vf2
 * 107 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414dc329 sub_1413c5580
 *   0x1414dc331 class_14201a638::class_14201a638 (2)
 *   0x1414dc34f (indirect)
 *   0x1414dc368 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201e1a8 (slot 2, overrides class_14201a758::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x14201e1a8 vtable_14201e1a8 [code]
 * interface:
 *   signature: i64@rax class_14201e1a8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201e1a8; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_1414dc310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dc310_32) == 28, "");

// 0x1414dc310 class_14201e1a8__vf2 (107 bytes)
// likely: the result (heuristic)
struct class_14201e1a8 *class_14201e1a8__vf2(struct class_14201e1a8 *this, uint8_t a2)
{
    struct s_1414dc310_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_1414dc310_32 *)this->f0x68_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_1413c5580(v1);
    }
    class_14201a638__ctor_2((struct class_14201a638 *)this);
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
