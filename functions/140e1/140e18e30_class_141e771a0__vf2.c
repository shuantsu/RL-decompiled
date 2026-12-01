/* class_141e771a0::vf2 @ 0x140e18e30
 * name: class_141e771a0::vf2 (vtable); C name class_141e771a0__vf2
 * 184 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e18e59 sub_1403a8120
 *   0x140e18e72 sub_140324820
 *   0x140e18e83 class_141c070c0::~class_141c070c0
 *   0x140e18e96 sub_1403a8120
 *   0x140e18e9e class_141b72ed8::class_141b72ed8 (3)
 *   0x140e18eb8 sub_1403a6970
 *   0x140e18ed0 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e6d2a8 g_141e6d2a8 stored
 *   0x141e771a0 g_141e771a0 stored
 *   0x141e77420 g_141e77420 stored
 * class: class_141e771a0 (slot 2, overrides class_141e6d2a8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e771a0 vtable_141e771a0 [code]
 * interface:
 *   signature: i64@rax class_141e771a0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e771a0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x78_64, f0x80_64 */

// 0x140e18e30 class_141e771a0__vf2 (184 bytes)
// likely: the result (heuristic)
struct class_141e771a0 *class_141e771a0__vf2(struct class_141e771a0 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141e771a0;
    this->f0x68_64 = (uint64_t)&g_141e77420;
    sub_1403a8120(this);
    this->f0x80_64 = 0;
    v1 = this->f0x78_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x78_64 = 0;
    }
    class_141c070c0__dtor((struct class_141c070c0 *)&this->f0x68_64);
    this->vt = (void *)&g_141e6d2a8;
    sub_1403a8120(this);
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
