/* class_141dff608::~class_141dff608 (deleting) @ 0x140cde320
 * name: class_141dff608::~class_141dff608 (deleting) (vtable); C name class_141dff608__deleting_dtor
 * 185 bytes, 9 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cde346 (indirect)
 *   0x140cde360 (indirect)
 *   0x140cde36b class_141b7b258::~class_141b7b258
 *   0x140cde37a sub_14135f700
 *   0x140cde383 class_141dfa7f0::~class_141dfa7f0
 *   0x140cde3a2 (indirect)
 *   0x140cde3c1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dff608 g_141dff608 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x14251f348 g_14251f348 read 8
 * class: class_141dff608 (slot 0 * destructor of class_141dff608 (deleting) [likely: installs, slot, returns-this]
 * vtable slots:
 *   slot 0 of 0x141dff608 vtable_141dff608 [code]
 * interface:
 *   signature: i64@rax class_141dff608__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff608; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x40_64, f0x88_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x140cde320 class_141dff608__deleting_dtor (185 bytes)
// likely: the result (heuristic)
struct class_141dff608 *class_141dff608__deleting_dtor(struct class_141dff608 *this, uint8_t a2)
{
    uint64_t v1;
    void *v2, *v4;
    struct s_14135f700_0 *v3;

    this->vt = (void *)&g_141dff608;
    VCALL(&this->f0x40_64, 7)((void *)this + 64) /* likely */;
    v1 = this->f0x88_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 227)(v2, v1) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&this->f0x40_64);
    v3 = (struct s_14135f700_0 *)this->f0x20_64;
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this);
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
