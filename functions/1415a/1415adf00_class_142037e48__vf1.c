/* class_142037e48::vf1 @ 0x1415adf00
 * name: class_142037e48::vf1 (vtable); C name class_142037e48__vf1
 * 136 bytes, 10 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415adf36 sub_141543270
 *   0x1415adf3e class_142036b00::class_142036b00 (2)
 *   0x1415adf5c (indirect)
 *   0x1415adf75 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142037e48 (slot 1, overrides class_142036b00::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x142037e48 vtable_142037e48 [code]
 * interface:
 *   signature: i64@rax class_142037e48__vf1(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142037e48; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_1415adf00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415adf00_32) == 36, "");

// 0x1415adf00 class_142037e48__vf1 (136 bytes)
// likely: the result (heuristic)
struct class_142037e48 *class_142037e48__vf1(struct class_142037e48 *this, uint8_t a2)
{
    struct s_1415adf00_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_1415adf00_32 *)this->f0x68_64;
    if (v1 != NULL) {
        if (((uint8_t)(uint64_t)v1 & 1) == 0) {
            v2 = v1->f0x20_32;
            if ((v2 & 0x3fffff) != 0) {
                v1->f0x20_32 = v2 - 1;
                sub_141543270(v1);
            }
        } else {
            this->f0x68_64 = (uint64_t)v1 - 1;
        }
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
