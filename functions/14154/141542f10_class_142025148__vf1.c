/* class_142025148::vf1 @ 0x141542f10
 * name: class_142025148::vf1 (vtable); C name class_142025148__vf1
 * 142 bytes, 10 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141542f4c sub_141543270
 *   0x141542f54 class_142051bb8::class_142051bb8 (2)
 *   0x141542f72 (indirect)
 *   0x141542f8b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142025148 (slot 1, overrides class_142051bb8::vf1; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 1 of 0x142025148 vtable_142025148 [code]
 *   slot 1 of 0x142027e90 vtable_142027e90 [code]
 *   slot 1 of 0x142028088 vtable_142028088 [code]
 *   slot 1 of 0x142028518 vtable_142028518 [code]
 *   slot 1 of 0x142028648 vtable_142028648 [code]
 *   slot 1 of 0x142028778 vtable_142028778 [code]
 *   slot 1 of 0x1420288a8 vtable_1420288a8 [code]
 *   slot 1 of 0x1420289d8 vtable_1420289d8 [code]
 * interface:
 *   signature: i64@rax class_142025148__vf1(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142025148; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_141542f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141542f10_32) == 36, "");

// 0x141542f10 class_142025148__vf1 (142 bytes)
// likely: the result (heuristic)
struct class_142025148 *class_142025148__vf1(struct class_142025148 *this, uint8_t a2)
{
    struct s_141542f10_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_141542f10_32 *)this->f0xc8_64;
    if (v1 != NULL) {
        if (((uint8_t)(uint64_t)v1 & 1) == 0) {
            v2 = v1->f0x20_32;
            if ((v2 & 0x3fffff) != 0) {
                v1->f0x20_32 = v2 - 1;
                sub_141543270(v1);
            }
        } else {
            this->f0xc8_64 = (uint64_t)v1 - 1;
        }
    }
    class_142051bb8__ctor_2((struct class_142051bb8 *)this);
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
