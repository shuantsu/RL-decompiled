/* sub_1413768c0 @ 0x1413768c0
 * 106 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413768d8 sub_14135f700
 *   0x1413768e0 class_141dfa7f0::~class_141dfa7f0
 *   0x1413768fe (indirect)
 *   0x141376917 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200c370 slot 0, class_14200d360 slot 0
 * vtable slots:
 *   slot 0 of 0x14200c370 vtable_14200c370 [code]
 *   slot 0 of 0x14200d360 vtable_14200d360 [code]
 * interface:
 *   signature: i64@rax sub_1413768c0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413768c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413768c0_0) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413768c0 sub_1413768c0 (106 bytes)
// likely: the result (heuristic)
struct s_1413768c0_0 *sub_1413768c0(struct s_1413768c0_0 *a1, uint8_t a2)
{
    struct s_14135f700_0 *v1;
    void *v2;

    v1 = (struct s_14135f700_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)a1);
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
