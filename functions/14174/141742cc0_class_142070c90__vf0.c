/* class_142070c90::vf0 @ 0x141742cc0
 * name: class_142070c90::vf0 (vtable); C name class_142070c90__vf0
 * 122 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141742cd9 sub_1417433b0
 *   0x141742ce8 sub_1417433b0
 *   0x141742cf0 class_141dfa7f0::~class_141dfa7f0
 *   0x141742d0e (indirect)
 *   0x141742d27 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142070c90 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x142070c90 vtable_142070c90 [code]
 * interface:
 *   signature: i64@rax class_142070c90__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070c90; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

struct s_141742cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141742cc0_32) == 28, "");

struct s_141742cc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141742cc0_33) == 28, "");

// 0x141742cc0 class_142070c90__vf0 (122 bytes)
// likely: the result (heuristic)
struct class_142070c90 *class_142070c90__vf0(struct class_142070c90 *this, uint8_t a2)
{
    struct s_141742cc0_32 *v1;
    uint32_t v2, v4;
    struct s_141742cc0_33 *v3;
    void *v5;

    v1 = (struct s_141742cc0_32 *)this->f0x18_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_1417433b0(v1);
    }
    v3 = (struct s_141742cc0_33 *)this->f0x10_64;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1417433b0(v3);
    }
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
