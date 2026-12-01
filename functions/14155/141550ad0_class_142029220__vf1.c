/* class_142029220::vf1 @ 0x141550ad0
 * name: class_142029220::vf1 (vtable); C name class_142029220__vf1
 * 161 bytes, 12 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141550b10 sub_141543270
 *   0x141550b1f sub_1413c5580
 *   0x141550b27 class_142027670::class_142027670 (3)
 *   0x141550b45 (indirect)
 *   0x141550b5e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029220 g_142029220 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142029220 (slot 1, overrides class_142027670::vf1; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 1 of 0x142029220 vtable_142029220 [code]
 *   slot 1 of 0x1420298a0 vtable_1420298a0 [code]
 *   slot 1 of 0x142029c10 vtable_142029c10 [code]
 * interface:
 *   signature: i64@rax class_142029220__vf1(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142029220; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64 */

struct s_141550ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141550ad0_32) == 36, "");

struct s_141550ad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141550ad0_33) == 28, "");

// 0x141550ad0 class_142029220__vf1 (161 bytes)
// likely: the result (heuristic)
struct class_142029220 *class_142029220__vf1(struct class_142029220 *this, uint8_t a2)
{
    struct s_141550ad0_32 *v1;
    uint32_t v2, v4;
    struct s_141550ad0_33 *v3;
    void *v5;

    this->vt = (void *)&g_142029220;
    v1 = (struct s_141550ad0_32 *)this->f0x48_64;
    if (v1 != NULL) {
        if (((uint8_t)(uint64_t)v1 & 1) == 0) {
            v2 = v1->f0x20_32;
            if ((v2 & 0x3fffff) != 0) {
                v1->f0x20_32 = v2 - 1;
                sub_141543270(v1);
            }
        } else {
            this->f0x48_64 = (uint64_t)v1 - 1;
        }
    }
    v3 = (struct s_141550ad0_33 *)this->f0x40_64;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    class_142027670__ctor_3((struct class_142027670 *)this);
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
