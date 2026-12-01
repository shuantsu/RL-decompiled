/* class_142070c98::vf0 @ 0x141742d40
 * name: class_142070c98::vf0 (vtable); C name class_142070c98__vf0
 * 106 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141742d58 sub_14135f720
 *   0x141742d60 class_141dfa7f0::~class_141dfa7f0
 *   0x141742d7e (indirect)
 *   0x141742d97 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142070c98 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x142070c98 vtable_142070c98 [code]
 * interface:
 *   signature: i64@rax class_142070c98__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070c98; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x141742d40 class_142070c98__vf0 (106 bytes)
// likely: the result (heuristic)
struct class_142070c98 *class_142070c98__vf0(struct class_142070c98 *this, uint8_t a2)
{
    struct s_14135f720_0 *v1;
    void *v2;

    v1 = (struct s_14135f720_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_14135f720(v1);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v2 = *(ptr_u *)&g_14251f348;
            VCALL(v2, 12)(v2, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
