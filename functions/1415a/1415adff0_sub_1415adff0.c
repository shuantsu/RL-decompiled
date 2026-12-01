/* sub_1415adff0 @ 0x1415adff0
 * 122 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ae009 sub_1413c5580
 *   0x1415ae018 sub_1413c5580
 *   0x1415ae020 class_142036b00::class_142036b00 (2)
 *   0x1415ae03e (indirect)
 *   0x1415ae057 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142037f80 slot 1, class_1420380b8 slot 1
 * vtable slots:
 *   slot 1 of 0x142037f80 vtable_142037f80 [code]
 *   slot 1 of 0x1420380b8 vtable_1420380b8 [code]
 * interface:
 *   signature: i64@rax sub_1415adff0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142036b00; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64 */

struct s_1415adff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415adff0_32) == 28, "");

struct s_1415adff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415adff0_33) == 28, "");

// 0x1415adff0 sub_1415adff0 (122 bytes)
// likely: the result (heuristic)
struct class_142036b00 *sub_1415adff0(struct class_142036b00 *a1, uint8_t a2)
{
    struct s_1415adff0_32 *v1;
    uint32_t v2, v4;
    struct s_1415adff0_33 *v3;
    void *v5;

    v1 = (struct s_1415adff0_32 *)a1->f0x68_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_1413c5580(v1);
    }
    v3 = (struct s_1415adff0_33 *)a1->f0x60_64;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    class_142036b00__ctor_2(a1);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, a1) /* likely */;
            return a1;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return a1;
}
