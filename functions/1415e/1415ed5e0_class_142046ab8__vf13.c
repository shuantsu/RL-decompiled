/* class_142046ab8::vf13 @ 0x1415ed5e0
 * name: class_142046ab8::vf13 (vtable); C name class_142046ab8__vf13
 * 89 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ed5ec class_142046ab8::vf20
 *   0x1415ed603 (indirect)
 *   0x1415ed617 (indirect)
 *   0x1415ed62e sub_14146f230
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 * class: class_142046ab8 (slot 13, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 13 of 0x142046ab8 vtable_142046ab8 [code]
 * interface:
 *   signature: void class_142046ab8__vf13(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142046ab8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_1415ed5e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ed5e0_32) == 8, "");

// 0x1415ed5e0 class_142046ab8__vf13 (89 bytes)
// likely: that there is no result (heuristic)
void class_142046ab8__vf13(struct class_142046ab8 *this, uint8_t a2)
{
    struct s_1415ed5e0_32 *v1;

    if (a2 == 0) {
        class_142046ab8__vf20(this);
        v1 = (struct s_1415ed5e0_32 *)this->f0x60_64;
        VCALL(v1, 45)(v1, 100.0) /* likely */;
        VCALL(v1, 47)(v1, 100.0) /* likely */;
        sub_14146f230(v1, &g_141f45ceb, 1, 1);
    }
    return;
}
