/* class_142027e10::vf1 @ 0x141550580
 * name: class_142027e10::vf1 (vtable); C name class_142027e10__vf1
 * 134 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415505b4 sub_14135f700
 *   0x1415505bc class_142051c18::class_142051c18
 *   0x1415505da (indirect)
 *   0x1415505f3 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142027e10 g_142027e10 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142027e10 (slot 1, overrides class_142051c98::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x142027e10 vtable_142027e10 [code]
 * interface:
 *   signature: i64@rax class_142027e10__vf1(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027e10; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64 */

struct s_141550580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141550580_32) == 32, "");

// 0x141550580 class_142027e10__vf1 (134 bytes)
// likely: the result (heuristic)
struct class_142027e10 *class_142027e10__vf1(struct class_142027e10 *this, uint8_t a2)
{
    struct s_141550580_32 *v1;
    void *v2;

    this->vt = (void *)&g_142027e10;
    *(uint64_u *)(this->f0xf0_64 + 24) = 0;
    v1 = (struct s_141550580_32 *)this->f0xf0_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    class_142051c18__ctor((struct class_142051c18 *)this);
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
