/* class_142012340::vf0 @ 0x1413f3830
 * name: class_142012340::vf0 (vtable); C name class_142012340__vf0
 * 151 bytes, 11 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f3852 sub_14135f700
 *   0x1413f3860 sub_14135f700
 *   0x1413f3880 (indirect)
 *   0x1413f389b (indirect)
 *   0x1413f38b4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420122c8 g_1420122c8 stored
 *   0x142012340 g_142012340 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142012340 (slot 0, overrides class_1420122c8::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x142012340 vtable_142012340 [code]
 * interface:
 *   signature: i64@rax class_142012340__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012340; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x30_64 */

struct class_142010358; /* likely: a class, its layout is in types.h */

struct class_142012328; /* likely: a class, its layout is in types.h */

struct class_142053390; /* likely: a class, its layout is in types.h */

// 0x1413f3830 class_142012340__vf0 (151 bytes)
// likely: the result (heuristic)
struct class_142012340 *class_142012340__vf0(struct class_142012340 *this, uint8_t a2)
{
    struct class_142010358 *v1;
    struct class_142012328 *v2;
    struct class_142053390 *v3;
    void *v4;

    this->vt = (void *)&g_142012340;
    v1 = (struct class_142010358 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    v2 = (struct class_142012328 *)this->f0x28_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    v3 = (struct class_142053390 *)this->f0x20_64;
    this->vt = (void *)&g_1420122c8;
    if (v3 != NULL) {
        v3->vt->vf0(v3, 1) /* likely */;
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
