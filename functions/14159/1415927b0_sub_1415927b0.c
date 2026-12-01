/* sub_1415927b0 @ 0x1415927b0
 * 146 bytes, 10 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415927f0 sub_141543270
 *   0x1415927f8 class_14202fc78::class_14202fc78 (2)
 *   0x141592816 (indirect)
 *   0x14159282f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420300a0 g_1420300a0 stored
 *   0x14251f348 g_14251f348 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420300a0 slot 1, class_142030630 slot 1, class_142031870 slot 1
 * vtable slots:
 *   slot 1 of 0x1420300a0 vtable_1420300a0 [code]
 *   slot 1 of 0x142030630 vtable_142030630 [code]
 *   slot 1 of 0x142031870 vtable_142031870 [code]
 * interface:
 *   signature: i64@rax sub_1415927b0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420300a0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_1415927b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415927b0_32) == 36, "");

// 0x1415927b0 sub_1415927b0 (146 bytes)
// likely: the result (heuristic)
struct class_1420300a0 *sub_1415927b0(struct class_1420300a0 *a1, uint8_t a2)
{
    struct s_1415927b0_32 *v1;
    uint32_t v2;
    void *v3;

    a1->vt = (void *)&g_1420300a0;
    v1 = (struct s_1415927b0_32 *)a1->f0x70_64;
    if (v1 != NULL) {
        if (((uint8_t)(uint64_t)v1 & 1) == 0) {
            v2 = v1->f0x20_32;
            if ((v2 & 0x3fffff) != 0) {
                v1->f0x20_32 = v2 - 1;
                sub_141543270(v1);
            }
        } else {
            a1->f0x70_64 = (uint64_t)v1 - 1;
        }
    }
    class_14202fc78__ctor_2((struct class_14202fc78 *)a1);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v3 = *(ptr_u *)&g_14251f348;
            VCALL(v3, 12)(v3, a1) /* likely */;
            return a1;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return a1;
}
