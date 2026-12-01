/* class_141dfaaa8::vf0 @ 0x140c6b810
 * name: class_141dfaaa8::vf0 (vtable); C name class_141dfaaa8__vf0
 * 175 bytes, 9 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c6b836 (indirect)
 *   0x140c6b846 sub_14135f700
 *   0x140c6b850 class_141dfaa58::~class_141dfaa58
 *   0x140c6b86b (indirect)
 *   0x140c6b888 (indirect)
 *   0x140c6b8a7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa800 g_141dfa800 stored
 *   0x141dfaaa8 g_141dfaaa8 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_141dfaaa8 (slot 0, overrides class_141dfa800::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x141dfaaa8 vtable_141dfaaa8 [code]
 * interface:
 *   signature: i64@rax class_141dfaaa8__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfaaa8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64, f0x80_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x140c6b810 class_141dfaaa8__vf0 (175 bytes)
// likely: the result (heuristic)
struct class_141dfaaa8 *class_141dfaaa8__vf0(struct class_141dfaaa8 *this, uint8_t a2)
{
    struct s_14135f700_0 *v1;
    void *v2, *v3;

    this->vt = (void *)&g_141dfaaa8;
    VCALL(&this->f0x20_64, 7)((void *)this + 32) /* likely */;
    v1 = (struct s_14135f700_0 *)this->f0x80_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    class_141dfaa58__dtor((struct class_141dfaa58 *)&this->f0x20_64);
    this->vt = (void *)&g_141dfa800;
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2) /* likely */;
    }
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
