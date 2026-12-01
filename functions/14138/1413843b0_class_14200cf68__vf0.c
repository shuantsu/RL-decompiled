/* class_14200cf68::vf0 @ 0x1413843b0
 * name: class_14200cf68::vf0 (vtable); C name class_14200cf68__vf0
 * 159 bytes, 13 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413843c8 sub_14135f700
 *   0x1413843d6 sub_14135f700
 *   0x1413843e4 sub_14135f700
 *   0x1413843f2 sub_14135f700
 *   0x141384405 class_141dfa7f0::~class_141dfa7f0
 *   0x141384423 (indirect)
 *   0x14138443c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142008448 g_142008448 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200cf68 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x14200cf68 vtable_14200cf68 [code]
 * interface:
 *   signature: i64@rax class_14200cf68__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf68; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_64, f0x30_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413843b0 class_14200cf68__vf0 (159 bytes)
// likely: the result (heuristic)
struct class_14200cf68 *class_14200cf68__vf0(struct class_14200cf68 *this, uint8_t a2)
{
    struct s_14135f700_0 *v1;
    struct s_14135f700_0 *v2;
    struct s_14135f700_0 *v3;
    struct s_14135f700_0 *v4;
    void *v5;

    v1 = (struct s_14135f700_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    v2 = (struct s_14135f700_0 *)this->f0x28_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    v3 = (struct s_14135f700_0 *)this->f0x20_64;
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    v4 = (struct s_14135f700_0 *)this->f0x18_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    this->class_142008448_base.vt = (void *)&g_142008448;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
