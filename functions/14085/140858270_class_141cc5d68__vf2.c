/* class_141cc5d68::vf2 @ 0x140858270
 * name: class_141cc5d68::vf2 (vtable); C name class_141cc5d68__vf2
 * 154 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140858289 sub_1403a8120
 *   0x1408582a5 sub_140324820
 *   0x1408582c2 sub_1403a8120
 *   0x1408582ca class_141c80d60::class_141c80d60
 *   0x1408582e4 sub_1403a6970
 *   0x1408582f7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cc21c8 g_141cc21c8 stored
 *   0x141cc5d68 g_141cc5d68 stored
 * class: class_141cc5d68 (slot 2, overrides class_141cc21c8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141cc5d68 vtable_141cc5d68 [code]
 * interface:
 *   signature: i64@rax class_141cc5d68__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc5d68; /* likely: a class, its layout is in types.h; fields used here: f0x168_64, f0x170_64 */

// 0x140858270 class_141cc5d68__vf2 (154 bytes)
// likely: the result (heuristic)
struct class_141cc5d68 *class_141cc5d68__vf2(struct class_141cc5d68 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141cc5d68;
    sub_1403a8120(this);
    this->f0x170_64 = 0;
    v1 = this->f0x168_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x168_64 = 0;
    }
    this->vt = (void *)&g_141cc21c8;
    sub_1403a8120(this);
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
