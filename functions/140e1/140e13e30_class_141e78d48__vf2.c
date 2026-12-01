/* class_141e78d48::vf2 @ 0x140e13e30
 * name: class_141e78d48::vf2 (vtable); C name class_141e78d48__vf2
 * 155 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e13e49 sub_1403a8120
 *   0x140e13e5c sub_1403a8120
 *   0x140e13e78 sub_140324820
 *   0x140e13e8b class_141c344f0::class_141c344f0 (3)
 *   0x140e13ea5 sub_1403a6970
 *   0x140e13eb8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e78130 g_141e78130 stored
 *   0x141e78d48 g_141e78d48 stored
 * class: class_141e78d48 (slot 2, overrides class_141e78538::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e78d48 vtable_141e78d48 [code]
 * interface:
 *   signature: i64@rax class_141e78d48__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e78d48; /* likely: a class, its layout is in types.h; fields used here: f0x178_64, f0x180_64 */

// 0x140e13e30 class_141e78d48__vf2 (155 bytes)
// likely: the result (heuristic)
struct class_141e78d48 *class_141e78d48__vf2(struct class_141e78d48 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141e78d48;
    sub_1403a8120(this);
    this->vt = (void *)&g_141e78130;
    sub_1403a8120(this);
    this->f0x180_64 = 0;
    v1 = this->f0x178_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x178_64 = 0;
    }
    class_141c344f0__ctor_3((struct class_141c344f0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
