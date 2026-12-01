/* sub_141411000 @ 0x141411000
 * 138 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141411018 sub_14135f700
 *   0x141411038 (indirect)
 *   0x14141105e (indirect)
 *   0x141411077 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfd8a0 g_141dfd8a0 stored
 *   0x142013f28 g_142013f28 stored
 *   0x14251f348 g_14251f348 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142013fa0 slot 0, class_142014020 slot 0
 * vtable slots:
 *   slot 0 of 0x142013fa0 vtable_142013fa0 [code]
 *   slot 0 of 0x142014020 vtable_142014020 [code]
 * interface:
 *   signature: i64@rax sub_141411000(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142013f28; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_141411000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141411000_32) == 24, "");

// 0x141411000 sub_141411000 (138 bytes)
// likely: the result (heuristic)
struct class_142013f28 *sub_141411000(struct class_142013f28 *a1, uint8_t a2)
{
    struct s_14135f700_0 *v1;
    struct s_141411000_32 *v2;
    void *v3;

    v1 = (struct s_14135f700_0 *)a1->f0x28_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    a1->vt = (void *)&g_142013f28;
    v2 = (struct s_141411000_32 *)a1->f0x20_64;
    if (v2 != NULL) {
        VCALL(&v2->f0x10_64, 2)((void *)v2 + 16) /* likely */;
    }
    a1->vt = (void *)&g_141dfd8a0;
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
