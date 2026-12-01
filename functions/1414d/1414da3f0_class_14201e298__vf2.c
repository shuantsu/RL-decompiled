/* class_14201e298::vf2 @ 0x1414da3f0
 * name: class_14201e298::vf2 (vtable); C name class_14201e298__vf2
 * 147 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414da422 class_14201b088::~class_14201b088
 *   0x1414da431 sub_1413c5580
 *   0x1414da439 class_14201a638::class_14201a638 (2)
 *   0x1414da457 (indirect)
 *   0x1414da470 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201e298 g_14201e298 stored
 *   0x14201e2e0 g_14201e2e0 stored
 *   0x14201e388 g_14201e388 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201e298 (slot 2, overrides class_14201e1a8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x14201e298 vtable_14201e298 [code]
 * interface:
 *   signature: i64@rax class_14201e298__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201e298; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_1414da3f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414da3f0_32) == 28, "");

// 0x1414da3f0 class_14201e298__vf2 (147 bytes)
// likely: the result (heuristic)
struct class_14201e298 *class_14201e298__vf2(struct class_14201e298 *this, uint8_t a2)
{
    void *v1, *v4;
    struct s_1414da3f0_32 *v2;
    uint32_t v3;

    this->vt = (void *)&g_14201e298;
    this->class_14201a6b0_base.vt = (void *)&g_14201e2e0;
    v1 = (void *)this + 112;
    *(ptr_u *)v1 = (void *)&g_14201e388;
    class_14201b088__dtor((struct class_14201b088 *)v1);
    v2 = (struct s_1414da3f0_32 *)this->f0x68_64;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    class_14201a638__ctor_2((struct class_14201a638 *)this);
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
