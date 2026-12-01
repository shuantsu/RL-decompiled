/* sub_140cde7b0 @ 0x140cde7b0
 * 128 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cde7d2 sub_14135f700
 *   0x140cde7e5 class_141dfa7f0::~class_141dfa7f0
 *   0x140cde803 (indirect)
 *   0x140cde81d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfd8c0 g_141dfd8c0 stored
 *   0x141dfd8f8 g_141dfd8f8 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_141dfd8f8 (deleting) [likely: installs, slot, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141dfd8f8 slot 0, class_141dff7d0 slot 0
 * vtable slots:
 *   slot 0 of 0x141dfd8f8 vtable_141dfd8f8 [code]
 *   slot 0 of 0x141dff7d0 vtable_141dff7d0 [code]
 * interface:
 *   signature: i64@rax sub_140cde7b0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd8f8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x140cde7b0 sub_140cde7b0 (128 bytes)
// likely: the result (heuristic)
struct class_141dfd8f8 *sub_140cde7b0(struct class_141dfd8f8 *a1, uint8_t a2)
{
    struct s_14135f700_0 *v1;
    void *v2;

    a1->vt = (void *)&g_141dfd8f8;
    v1 = (struct s_14135f700_0 *)a1->f0x18_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    a1->vt = (void *)&g_141dfd8c0;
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
