/* class_142012a48::vf0 @ 0x1413f9c70
 * name: class_142012a48::vf0 (vtable); C name class_142012a48__vf0
 * 146 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f9c9d sub_14170ee00
 *   0x1413f9cae sub_14135f700
 *   0x1413f9cd6 (indirect)
 *   0x1413f9cef void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142012a10 g_142012a10 stored
 *   0x142012a48 g_142012a48 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142012a48 (slot 0, overrides class_142012a10::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x142012a48 vtable_142012a48 [code]
 * interface:
 *   signature: i64@rax class_142012a48__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012a48; /* likely: a class, its layout is in types.h; fields used here: f0x198_64, f0x1a0_8 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f9c70 class_142012a48__vf0 (146 bytes)
// likely: the result (heuristic)
struct class_142012a48 *class_142012a48__vf0(struct class_142012a48 *this, uint8_t a2)
{
    uint8_t v1;
    struct s_14135f700_0 *v2;
    void *v3;

    v1 = this->f0x1a0_8;
    this->vt = (void *)&g_142012a48;
    if (v1 != 0) {
        sub_14170ee00((void *)this + 8, (void *)this + 16, 0);
    }
    v2 = (struct s_14135f700_0 *)this->f0x198_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    this->vt = (void *)&g_142012a10;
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
