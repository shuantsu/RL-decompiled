/* class_1420145e8::vf0 @ 0x141415ca0
 * name: class_1420145e8::vf0 (vtable); C name class_1420145e8__vf0
 * 162 bytes, 11 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141415cc2 sub_14135f700
 *   0x141415cd0 sub_14135f700
 *   0x141415cf0 (indirect)
 *   0x141415d16 (indirect)
 *   0x141415d2f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfd8a0 g_141dfd8a0 stored
 *   0x142013f28 g_142013f28 stored
 *   0x1420145e8 g_1420145e8 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420145e8 (slot 0, overrides class_142013f28::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x1420145e8 vtable_1420145e8 [code]
 * interface:
 *   signature: i64@rax class_1420145e8__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420145e8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x30_64 */

struct class_14200d9a8; /* likely: a class, its layout is in types.h */

struct class_142011708; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x141415ca0 class_1420145e8__vf0 (162 bytes)
// likely: the result (heuristic)
struct class_1420145e8 *class_1420145e8__vf0(struct class_1420145e8 *this, uint8_t a2)
{
    struct class_14200d9a8 *v1;
    struct class_14200d9a8 *v2;
    struct class_142011708 *v3;
    void *v4;

    this->vt = (void *)&g_1420145e8;
    v1 = (struct class_14200d9a8 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    v2 = (struct class_14200d9a8 *)this->f0x28_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    this->vt = (void *)&g_142013f28;
    v3 = (struct class_142011708 *)this->f0x20_64;
    if (v3 != NULL) {
        VCALL(&v3->f0x10_64, 2)((void *)v3 + 16) /* likely */;
    }
    this->vt = (void *)&g_141dfd8a0;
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
