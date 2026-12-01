/* class_142051c18::vf1 @ 0x14161b8d0
 * name: class_142051c18::vf1 (vtable); C name class_142051c18__vf1
 * 152 bytes, 10 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161b916 sub_141543270
 *   0x14161b91e class_142051bb8::class_142051bb8 (2)
 *   0x14161b93c (indirect)
 *   0x14161b955 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142051c18 g_142051c18 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142051c18 (slot 1, overrides class_142051d18::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x142051c18 vtable_142051c18 [code]
 * interface:
 *   signature: i64@rax class_142051c18__vf1(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051c18; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_14161b8d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161b8d0_32) == 36, "");

// 0x14161b8d0 class_142051c18__vf1 (152 bytes)
// likely: the result (heuristic)
struct class_142051c18 *class_142051c18__vf1(struct class_142051c18 *this, uint8_t a2)
{
    struct s_14161b8d0_32 *v1;
    uint32_t v2;
    void *v3;

    this->vt = (void *)&g_142051c18;
    v1 = (struct s_14161b8d0_32 *)this->f0xc8_64;
    if (v1 != NULL) {
        if (((uint8_t)(uint64_t)v1 & 1) == 0) {
            v2 = v1->f0x20_32;
            if ((v2 & 0x3fffff) != 0) {
                v1->f0x20_32 = v2 - 1;
                sub_141543270(v1);
            }
        } else {
            this->f0xc8_64 = (uint64_t)v1 - 1;
        }
    }
    class_142051bb8__ctor_2((struct class_142051bb8 *)this);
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
