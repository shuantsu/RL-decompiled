/* class_142025398::vf1 @ 0x1415430c0
 * name: class_142025398::vf1 (vtable); C name class_142025398__vf1
 * 137 bytes, 11 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415430d9 sub_1413c5580
 *   0x1415430e8 sub_1413c5580
 *   0x1415430f7 sub_1413c5580
 *   0x1415430ff class_142027670::class_142027670 (3)
 *   0x14154311d (indirect)
 *   0x141543136 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142025398 (slot 1, overrides class_142027670::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x142025398 vtable_142025398 [code]
 * interface:
 *   signature: i64@rax class_142025398__vf1(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142025398; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x50_64, f0x60_64 */

struct s_1415430c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415430c0_32) == 28, "");

struct s_1415430c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415430c0_33) == 28, "");

struct s_1415430c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415430c0_34) == 28, "");

// 0x1415430c0 class_142025398__vf1 (137 bytes)
// likely: the result (heuristic)
struct class_142025398 *class_142025398__vf1(struct class_142025398 *this, uint8_t a2)
{
    struct s_1415430c0_32 *v1;
    uint32_t v2, v4, v6;
    struct s_1415430c0_33 *v3;
    struct s_1415430c0_34 *v5;
    void *v7;

    v1 = (struct s_1415430c0_32 *)this->f0x60_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_1413c5580(v1);
    }
    v3 = (struct s_1415430c0_33 *)this->f0x50_64;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    v5 = (struct s_1415430c0_34 *)this->f0x40_64;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    class_142027670__ctor_3((struct class_142027670 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v7 = *(ptr_u *)&g_14251f348;
            VCALL(v7, 12)(v7, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
