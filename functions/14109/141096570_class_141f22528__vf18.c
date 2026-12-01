/* class_141f22528::vf18 @ 0x141096570
 * name: class_141f22528::vf18 (vtable); C name class_141f22528__vf18
 * 133 bytes, 9 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410965a5 sub_14108cc80
 *   0x1410965b8 sub_14108c3a0
 *   0x1410965cb sub_14108d070
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f22528 (slot 18, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 18 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 18 of 0x141f22528 vtable_141f22528 [code]
 *   slot 18 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 18 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: void class_141f22528__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22528; /* likely: a class, its layout is in types.h; fields used here: f0x24_32 */

struct s_141096570_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[10];
    uint8_t f0x1e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141096570_1) == 31, "");

// 0x141096570 class_141f22528__vf18 (133 bytes)
// likely: that there is no result (heuristic)
void class_141f22528__vf18(struct class_141f22528 *this, struct s_141096570_1 *a2)
{
    uint32_t v1, v3;
    void *v2;

    this->f0x24_32 = this->f0x24_32 + 1;
    v1 = a2->f0x0_32;
    if (v1 == 0) {
        sub_14108d070(this, a2->f0x8_64, (void *)a2 + 20, a2->f0x10_32);
    } else if (v1 == 1) {
        sub_14108c3a0(this, a2->f0x8_64, (void *)a2 + 20, a2->f0x10_32);
    } else if (v1 == 2) {
        sub_14108cc80(this, a2->f0x8_64, (void *)a2 + 20, a2->f0x1e_8, a2->f0x10_32);
    }
    v2 = (void *)this + 16;
    v3 = this->f0x24_32;
    this->f0x24_32 = v3 - 1;
    if (v3 != 1) {
        return;
    }
    VCALL(v2, 3)(v2) /* likely */; return;
}
