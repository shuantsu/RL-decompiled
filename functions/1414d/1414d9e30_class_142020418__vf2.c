/* class_142020418::vf2 @ 0x1414d9e30
 * name: class_142020418::vf2 (vtable); C name class_142020418__vf2
 * 167 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d9e62 class_14201b088::~class_14201b088
 *   0x1414d9e85 sub_14135f700
 *   0x1414d9e8d class_14201a638::class_14201a638 (2)
 *   0x1414d9eab (indirect)
 *   0x1414d9ec4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201ff60 g_14201ff60 stored
 *   0x14201ffa8 g_14201ffa8 stored
 *   0x142020418 g_142020418 stored
 *   0x142020460 g_142020460 stored
 *   0x142020508 g_142020508 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142020418 (slot 2, overrides class_14201ff60::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x142020418 vtable_142020418 [code]
 * interface:
 *   signature: i64@rax class_142020418__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142020418; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1414d9e30 class_142020418__vf2 (167 bytes)
// likely: the result (heuristic)
struct class_142020418 *class_142020418__vf2(struct class_142020418 *this, uint8_t a2)
{
    void *v1, *v3;
    struct s_14135f700_0 *v2;

    this->vt = (void *)&g_142020418;
    v1 = (void *)this + 32;
    *(ptr_u *)v1 = (void *)&g_142020460;
    this->f0x70_64 = (uint64_t)&g_142020508;
    class_14201b088__dtor((struct class_14201b088 *)&this->f0x70_64);
    this->vt = (void *)&g_14201ff60;
    *(ptr_u *)v1 = (void *)&g_14201ffa8;
    v2 = (struct s_14135f700_0 *)this->f0x68_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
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
