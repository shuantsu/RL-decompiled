/* class_142036ec8::vf1 @ 0x1415adc50
 * name: class_142036ec8::vf1 (vtable); C name class_142036ec8__vf1
 * 161 bytes, 12 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415adc90 sub_141543270
 *   0x1415adc9f sub_1413c5580
 *   0x1415adca7 class_142036b00::class_142036b00 (2)
 *   0x1415adcc5 (indirect)
 *   0x1415adcde void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142036ec8 g_142036ec8 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142036ec8 (slot 1, overrides class_14204e830::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x142036ec8 vtable_142036ec8 [code]
 * interface:
 *   signature: i64@rax class_142036ec8__vf1(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142036ec8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64 */

struct s_1415adc50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415adc50_32) == 36, "");

struct s_1415adc50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415adc50_33) == 28, "");

// 0x1415adc50 class_142036ec8__vf1 (161 bytes)
// likely: the result (heuristic)
struct class_142036ec8 *class_142036ec8__vf1(struct class_142036ec8 *this, uint8_t a2)
{
    struct s_1415adc50_32 *v1;
    uint32_t v2, v4;
    struct s_1415adc50_33 *v3;
    void *v5;

    this->vt = (void *)&g_142036ec8;
    v1 = (struct s_1415adc50_32 *)this->f0x68_64;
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
    v3 = (struct s_1415adc50_33 *)this->f0x60_64;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    class_142036b00__ctor_2((struct class_142036b00 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
