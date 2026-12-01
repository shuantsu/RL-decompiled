/* class_141e68790::vf2 @ 0x140e15980
 * name: class_141e68790::vf2 (vtable); C name class_141e68790__vf2
 * 213 bytes, 7 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e15999 sub_1403a8120
 *   0x140e159a6 sub_14030ad50
 *   0x140e159b3 sub_14030ad50
 *   0x140e159c0 sub_14030ad50
 *   0x140e159dd sub_140324820
 *   0x140e159fa sub_1403a8120
 *   0x140e15a0d sub_1403a8120
 *   0x140e15a15 class_141b72ed8::class_141b72ed8 (3)
 *   0x140e15a2f sub_1403a6970
 *   0x140e15a42 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e682a0 g_141e682a0 stored
 *   0x141e68518 g_141e68518 stored
 *   0x141e68790 g_141e68790 stored
 * class: class_141e68790 (slot 2, overrides class_141e68518::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e68790 vtable_141e68790 [code]
 * interface:
 *   signature: i64@rax class_141e68790__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e68790; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_64 */

// 0x140e15980 class_141e68790__vf2 (213 bytes)
// likely: the result (heuristic)
struct class_141e68790 *class_141e68790__vf2(struct class_141e68790 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141e68790;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 312);
    sub_14030ad50((void *)this + 280);
    sub_14030ad50((void *)this + 248);
    this->f0xc8_64 = 0;
    v1 = this->f0xc0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xc0_64 = 0;
    }
    this->vt = (void *)&g_141e68518;
    sub_1403a8120(this);
    this->vt = (void *)&g_141e682a0;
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
