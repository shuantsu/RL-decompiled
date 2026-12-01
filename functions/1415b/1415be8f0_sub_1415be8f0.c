/* sub_1415be8f0 @ 0x1415be8f0
 * 106 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415be908 sub_14135f700
 *   0x1415be910 class_142027670::class_142027670 (3)
 *   0x1415be92e (indirect)
 *   0x1415be947 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14203b058 slot 1, class_14203b178 slot 1, class_14203b338 slot 1, class_14203b458 slot 1, class_14203b588 slot 1, class_14203b6a8 slot 1
 * vtable slots:
 *   slot 1 of 0x14203b058 vtable_14203b058 [code]
 *   slot 1 of 0x14203b178 vtable_14203b178 [code]
 *   slot 1 of 0x14203b338 vtable_14203b338 [code]
 *   slot 1 of 0x14203b458 vtable_14203b458 [code]
 *   slot 1 of 0x14203b588 vtable_14203b588 [code]
 *   slot 1 of 0x14203b6a8 vtable_14203b6a8 [code]
 * interface:
 *   signature: i64@rax sub_1415be8f0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027670; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1415be8f0 sub_1415be8f0 (106 bytes)
// likely: the result (heuristic)
struct class_142027670 *sub_1415be8f0(struct class_142027670 *a1, uint8_t a2)
{
    struct s_14135f700_0 *v1;
    void *v2;

    v1 = (struct s_14135f700_0 *)a1->f0x40_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    class_142027670__ctor_3(a1);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v2 = *(ptr_u *)&g_14251f348;
            VCALL(v2, 12)(v2, a1) /* likely */;
            return a1;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return a1;
}
