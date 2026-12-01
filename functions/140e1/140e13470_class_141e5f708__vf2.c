/* class_141e5f708::vf2 @ 0x140e13470
 * name: class_141e5f708::vf2 (vtable); C name class_141e5f708__vf2
 * 227 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1348e sub_1403a8120
 *   0x140e1349b sub_14030ad50
 *   0x140e134a8 sub_14030ad50
 *   0x140e134b5 sub_140e0f330
 *   0x140e134cf sub_140324820
 *   0x140e134ee sub_140324820
 *   0x140e13501 sub_140e0f230
 *   0x140e13509 class_141b7eaa0::class_141b7eaa0
 *   0x140e13523 sub_1403a6970
 *   0x140e1353b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e5f708 g_141e5f708 stored
 * class: class_141e5f708 (slot 2, overrides class_141b7eaa0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e5f708 vtable_141e5f708 [code]
 * interface:
 *   signature: i64@rax class_141e5f708__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e5f708; /* likely: a class, its layout is in types.h; fields used here: f0x2a8_64, f0x2b0_64, f0x2b8_64, f0x2c0_64 */

// 0x140e13470 class_141e5f708__vf2 (227 bytes)
// likely: the result (heuristic)
struct class_141e5f708 *class_141e5f708__vf2(struct class_141e5f708 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141e5f708;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 792);
    sub_14030ad50((void *)this + 760);
    sub_140e0f330((void *)this + 736);
    this->f0x2c0_64 = 0;
    v1 = this->f0x2b8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x2b8_64 = 0;
    }
    this->f0x2b0_64 = 0;
    v2 = this->f0x2a8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x2a8_64 = 0;
    }
    sub_140e0f230((void *)this + 632);
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
