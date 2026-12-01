/* class_142013f28::vf0 @ 0x141411090
 * name: class_142013f28::vf0 (vtable); C name class_142013f28__vf0
 * 124 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414110ba (indirect)
 *   0x1414110e0 (indirect)
 *   0x1414110f9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfd8a0 g_141dfd8a0 stored
 *   0x142013f28 g_142013f28 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142013f28 (slot 0, overrides class_141dfd8a0::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x142013f28 vtable_142013f28 [code]
 * interface:
 *   signature: i64@rax class_142013f28__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142013f28; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_141411090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141411090_32) == 24, "");

// 0x141411090 class_142013f28__vf0 (124 bytes)
// likely: the result (heuristic)
struct class_142013f28 *class_142013f28__vf0(struct class_142013f28 *this, uint8_t a2)
{
    struct s_141411090_32 *v1;
    void *v2;

    this->vt = (void *)&g_142013f28;
    v1 = (struct s_141411090_32 *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(&v1->f0x10_64, 2)((void *)v1 + 16) /* likely */;
    }
    this->vt = (void *)&g_141dfd8a0;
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
