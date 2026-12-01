/* class_141cc03d8::vf2 @ 0x140856fd0
 * name: class_141cc03d8::vf2 (vtable); C name class_141cc03d8__vf2
 * 225 bytes, 11 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140856fee sub_1403a8120
 *   0x140857008 sub_140324820
 *   0x140857027 sub_140324820
 *   0x140857040 sub_1403a8120
 *   0x140857058 sub_140324820
 *   0x140857067 class_141c80d60::class_141c80d60
 *   0x140857081 sub_1403a6970
 *   0x140857099 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cc0088 g_141cc0088 stored
 *   0x141cc03d8 g_141cc03d8 stored
 * class: class_141cc03d8 (slot 2, overrides class_141cc0088::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141cc03d8 vtable_141cc03d8 [code]
 * interface:
 *   signature: i64@rax class_141cc03d8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc03d8; /* likely: a class, its layout is in types.h; fields used here: f0x178_64, f0x180_64, f0x188_64, f0x190_64, f0x1a0_64, f0x1a8_64 */

// 0x140856fd0 class_141cc03d8__vf2 (225 bytes)
// likely: the result (heuristic)
struct class_141cc03d8 *class_141cc03d8__vf2(struct class_141cc03d8 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141cc03d8;
    sub_1403a8120(this);
    this->f0x1a8_64 = 0;
    v1 = this->f0x1a0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x1a0_64 = 0;
    }
    this->f0x190_64 = 0;
    v2 = this->f0x188_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x188_64 = 0;
    }
    this->vt = (void *)&g_141cc0088;
    sub_1403a8120(this);
    this->f0x180_64 = 0;
    v3 = this->f0x178_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x178_64 = 0;
    }
    class_141c80d60__ctor((struct class_141c80d60 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
