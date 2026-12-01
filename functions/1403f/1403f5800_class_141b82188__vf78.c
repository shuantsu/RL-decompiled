/* class_141b82188::vf78 @ 0x1403f5800
 * name: class_141b82188::vf78 (vtable); C name class_141b82188__vf78
 * 135 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f582d sub_140324820
 *   0x1403f5843 sub_140324820
 *   0x1403f5854 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b82188 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141b82188 vtable_141b82188 [code]
 * interface:
 *   signature: void class_141b82188__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b82188; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64 */

struct s_1403f5800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f5800_32) == 40, "");

// 0x1403f5800 class_141b82188__vf78 (135 bytes)
void class_141b82188__vf78(struct class_141b82188 *this)
{
    struct s_1403f5800_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1403f5800_32 *)this->f0xf0_64;
    if (v1 == NULL) {
        this->f0xf0_64 = 0;
        return;
    }
    v1->f0x20_64 = 0;
    v2 = v1->f0x18_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        v1->f0x18_64 = 0;
    }
    v1->f0x10_64 = 0;
    v3 = v1->f0x8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        v1->f0x8_64 = 0;
    }
    sub_14038f780();
    this->f0xf0_64 = 0;
    return;
}
