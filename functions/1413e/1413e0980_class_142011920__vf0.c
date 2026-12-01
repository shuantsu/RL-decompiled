/* class_142011920::vf0 @ 0x1413e0980
 * name: class_142011920::vf0 (vtable); C name class_142011920__vf0
 * 137 bytes, 9 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e09a8 (indirect)
 *   0x1413e09b7 sub_14143cdc0
 *   0x1413e09bf class_1420147b8::class_1420147b8 (2)
 *   0x1413e09dd (indirect)
 *   0x1413e09f6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142011920 g_142011920 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142011920 (slot 0, overrides class_1420147b8::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x142011920 vtable_142011920 [code]
 * interface:
 *   signature: i64@rax class_142011920__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011920; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xc0_64 */

struct s_14143cdc0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413e0980 class_142011920__vf0 (137 bytes)
// likely: the result (heuristic)
struct class_142011920 *class_142011920__vf0(struct class_142011920 *this, uint8_t a2)
{
    void *v1, *v3;
    struct s_14143cdc0_0 *v2;

    this->vt = (void *)&g_142011920;
    v1 = (void *)this->f0xc0_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
    }
    v2 = (struct s_14143cdc0_0 *)this->f0xb8_64;
    if (v2 != NULL) {
        sub_14143cdc0(v2);
    }
    class_1420147b8__ctor_2((struct class_1420147b8 *)this);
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
