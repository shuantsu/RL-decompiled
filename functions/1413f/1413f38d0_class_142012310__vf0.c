/* class_142012310::vf0 @ 0x1413f38d0
 * name: class_142012310::vf0 (vtable); C name class_142012310__vf0
 * 151 bytes, 11 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f38f2 sub_14135f700
 *   0x1413f3900 sub_14135f700
 *   0x1413f3920 (indirect)
 *   0x1413f393b (indirect)
 *   0x1413f3954 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420122c8 g_1420122c8 stored
 *   0x142012310 g_142012310 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142012310 (slot 0, overrides class_1420122c8::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x142012310 vtable_142012310 [code]
 * interface:
 *   signature: i64@rax class_142012310__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012310; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x30_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f38d0 class_142012310__vf0 (151 bytes)
// likely: the result (heuristic)
struct class_142012310 *class_142012310__vf0(struct class_142012310 *this, uint8_t a2)
{
    struct s_14135f700_0 *v1;
    struct s_14135f700_0 *v2;
    void *v3, *v4;

    this->vt = (void *)&g_142012310;
    v1 = (struct s_14135f700_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    v2 = (struct s_14135f700_0 *)this->f0x28_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    v3 = (void *)this->f0x20_64;
    this->vt = (void *)&g_1420122c8;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1) /* likely */;
    }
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
