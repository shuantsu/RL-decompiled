/* sub_140cde200 @ 0x140cde200
 * 100 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cde219 class_141dfa7f0::~class_141dfa7f0
 *   0x140cde237 (indirect)
 *   0x140cde251 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfd8c0 g_141dfd8c0 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_141dfd8c0 (deleting) [likely: installs, slot, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141dfd8c0 slot 0, class_141dfd8c8 slot 0, class_141dfd8e8 slot 0, class_141dfd910 slot 0, class_141dff9f0 slot 0, class_141dffab0 slot 0, class_141dffb28 slot 0, class_141dffb78 slot 0, … (11 in all)
 * vtable slots:
 *   slot 0 of 0x141dfd8c0 vtable_141dfd8c0 [code]
 *   slot 0 of 0x141dfd8c8 vtable_141dfd8c8 [code]
 *   slot 0 of 0x141dfd8e8 vtable_141dfd8e8 [code]
 *   slot 0 of 0x141dfd910 vtable_141dfd910 [code]
 *   slot 0 of 0x141dff9f0 vtable_141dff9f0 [code]
 *   slot 0 of 0x141dffab0 vtable_141dffab0 [code]
 *   slot 0 of 0x141dffb28 vtable_141dffb28 [code]
 *   slot 0 of 0x141dffb78 vtable_141dffb78 [code]
 *   slot 0 of 0x141dffc08 vtable_141dffc08 [code]
 *   slot 0 of 0x141dffc18 vtable_141dffc18 [code]
 *   slot 0 of 0x141dfff68 vtable_141dfff68 [code]
 * interface:
 *   signature: i64@rax sub_140cde200(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd8c0; /* likely: a class, its layout is in types.h */

// 0x140cde200 sub_140cde200 (100 bytes)
// likely: the result (heuristic)
struct class_141dfd8c0 *sub_140cde200(struct class_141dfd8c0 *a1, uint8_t a2)
{
    void *v1;

    a1->vt = (void *)&g_141dfd8c0;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)a1);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v1 = *(ptr_u *)&g_14251f348;
            VCALL(v1, 12)(v1, a1) /* likely */;
            return a1;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return a1;
}
