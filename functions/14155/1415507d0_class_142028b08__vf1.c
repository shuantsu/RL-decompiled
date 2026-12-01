/* class_142028b08::vf1 @ 0x1415507d0
 * name: class_142028b08::vf1 (vtable); C name class_142028b08__vf1
 * 154 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415507ed (indirect)
 *   0x14155081a (indirect)
 *   0x141550820 class_142027670::class_142027670 (3)
 *   0x14155083e (indirect)
 *   0x141550857 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142028b08 g_142028b08 stored
 *   0x1423a7400 g_1423a7400 read 8
 *   0x14251f348 g_14251f348 read 8
 * class: class_142028b08 (slot 1, overrides class_142027670::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x142028b08 vtable_142028b08 [code]
 * interface:
 *   signature: i64@rax class_142028b08__vf1(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142028b08; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x50_64 */

// 0x1415507d0 class_142028b08__vf1 (154 bytes)
// likely: the result (heuristic)
struct class_142028b08 *class_142028b08__vf1(struct class_142028b08 *this, uint8_t a2)
{
    void *v1, *v2, *v4, *v5;
    uint32_t v3;

    this->vt = (void *)&g_142028b08;
    ((fn_t)*(uint64_u *)&g_1423a7400)(this->f0x40_64) /* likely */;
    v1 = (void *)(this->f0x50_64 & 0xfffffffffffffffc);
    this->f0x40_64 = 0;
    v2 = v1 + 8;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 == 1) {
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v1) /* likely */;
    }
    class_142027670__ctor_3((struct class_142027670 *)this);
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
