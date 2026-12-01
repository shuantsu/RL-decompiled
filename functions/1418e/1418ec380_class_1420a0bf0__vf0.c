/* class_1420a0bf0::vf0 @ 0x1418ec380
 * name: class_1420a0bf0::vf0 (vtable); C name class_1420a0bf0__vf0
 * 162 bytes, 7 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ec3b4 sub_141793820
 *   0x1418ec3ba sub_141747170
 *   0x1418ec3c9 (indirect)
 *   0x1418ec3d9 class_1420a2fe8::class_1420a2fe8 (2)
 *   0x1418ec3eb sub_141747170
 *   0x1418ec3fa (indirect)
 *   0x1418ec409 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a0bf0 g_1420a0bf0 stored
 * class: class_1420a0bf0 (slot 0, overrides class_1420a2fe8::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x1420a0bf0 vtable_1420a0bf0 [code]
 * interface:
 *   signature: i64@rax class_1420a0bf0__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0bf0; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

struct s_141793820_0; /* likely: accessed elsewhere (types.h) */

// 0x1418ec380 class_1420a0bf0__vf0 (162 bytes)
// likely: the result (heuristic)
struct class_1420a0bf0 *class_1420a0bf0__vf0(struct class_1420a0bf0 *this, uint8_t a2)
{
    struct s_141793820_0 *v1;
    void *v2, *v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a0bf0;
    v1 = (struct s_141793820_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_141793820(v1);
        v2 = (void *)sub_141747170();
        VCALL(v2, 3)(v2, v1) /* likely */;
        this->f0x30_64 = 0;
    }
    class_1420a2fe8__ctor_2((struct class_1420a2fe8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            v3 = (void *)sub_141747170();
            VCALL(v3, 3)(v3, this) /* likely */;
        }
    }
    return this;
}
