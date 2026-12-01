/* class_141cf3d78::vf2 @ 0x1409621e0
 * name: class_141cf3d78::vf2 (vtable); C name class_141cf3d78__vf2
 * 246 bytes, 11 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409621fe sub_1403a8120
 *   0x14096220a sub_1407281b0
 *   0x140962224 sub_140324820
 *   0x140962243 sub_140324820
 *   0x140962262 sub_140324820
 *   0x14096227b sub_1403a8120
 *   0x140962284 sub_1405a9ff0
 *   0x14096228c class_141b72ed8::class_141b72ed8 (3)
 *   0x1409622a6 sub_1403a6970
 *   0x1409622be void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cf1368 g_141cf1368 stored
 *   0x141cf3d78 g_141cf3d78 stored
 * class: class_141cf3d78 (slot 2, overrides class_141cf1368::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141cf3d78 vtable_141cf3d78 [code]
 * interface:
 *   signature: i64@rax class_141cf3d78__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cf3d78; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x100_64, f0x108_64 */

// 0x1409621e0 class_141cf3d78__vf2 (246 bytes)
// likely: the result (heuristic)
struct class_141cf3d78 *class_141cf3d78__vf2(struct class_141cf3d78 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141cf3d78;
    sub_1403a8120(this);
    sub_1407281b0((void *)this + 272);
    this->f0x108_64 = 0;
    v1 = this->f0x100_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x100_64 = 0;
    }
    this->f0xf8_64 = 0;
    v2 = this->f0xf0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xf0_64 = 0;
    }
    this->f0xe8_64 = 0;
    v3 = this->f0xe0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xe0_64 = 0;
    }
    this->vt = (void *)&g_141cf1368;
    sub_1403a8120(this);
    sub_1405a9ff0((void *)this + 112);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
