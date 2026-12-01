/* class_14201c9b0::vf0 @ 0x1414db110
 * name: class_14201c9b0::vf0 (vtable); C name class_14201c9b0__vf0
 * 132 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414db137 sub_14151f780
 *   0x1414db14a sub_1414d6bb0
 *   0x1414db168 (indirect)
 *   0x1414db181 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201c998 g_14201c998 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201c9b0 (slot 0, overrides class_14201c998::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x14201c9b0 vtable_14201c9b0 [code]
 * interface:
 *   signature: i64@rax class_14201c9b0__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c9b0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_1414db110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414db110_32) == 28, "");

// 0x1414db110 class_14201c9b0__vf0 (132 bytes)
// likely: the result (heuristic)
struct class_14201c9b0 *class_14201c9b0__vf0(struct class_14201c9b0 *this, uint8_t a2)
{
    struct s_1414db110_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_1414db110_32 *)this->f0x50_64;
    if (v1 != NULL) {
        v2 = v1->f0x18_32;
        if ((v2 & 0x3ffffff) != 0) {
            v1->f0x18_32 = v2 - 1;
            sub_14151f780(v1);
        }
    }
    this->vt = (void *)&g_14201c998;
    sub_1414d6bb0((void *)this + 8);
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
