/* sub_140cf9c10 @ 0x140cf9c10
 * 100 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf9c29 class_141dfa7f0::~class_141dfa7f0
 *   0x140cf9c47 (indirect)
 *   0x140cf9c61 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e02080 g_141e02080 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_141e021b0 (deleting) [likely: installs, slot, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e021b0 slot 0, class_141e021c8 slot 0, class_141e021e0 slot 0, class_141e021f0 slot 0, class_141e02340 slot 0, class_141e7b580 slot 0, class_141e7b598 slot 0, class_141e7b5b0 slot 0, … (20 in all)
 * vtable slots:
 *   slot 0 of 0x141e021b0 vtable_141e021b0 [code]
 *   slot 0 of 0x141e021c8 vtable_141e021c8 [code]
 *   slot 0 of 0x141e021e0 vtable_141e021e0 [code]
 *   slot 0 of 0x141e021f0 vtable_141e021f0 [code]
 *   slot 0 of 0x141e02340 vtable_141e02340 [code]
 *   slot 0 of 0x141e7b580 vtable_141e7b580 [code]
 *   slot 0 of 0x141e7b598 vtable_141e7b598 [code]
 *   slot 0 of 0x141e7b5b0 vtable_141e7b5b0 [code]
 *   slot 0 of 0x141e7b5c8 vtable_141e7b5c8 [code]
 *   slot 0 of 0x141e7b5e0 vtable_141e7b5e0 [code]
 *   slot 0 of 0x141e7b790 vtable_141e7b790 [code]
 *   slot 0 of 0x141e7b830 vtable_141e7b830 [code]
 *   slot 0 of 0x141e7b868 vtable_141e7b868 [code]
 *   slot 0 of 0x141e7b880 vtable_141e7b880 [code]
 *   slot 0 of 0x141e7b898 vtable_141e7b898 [code]
 *   slot 0 of 0x141e7b8b0 vtable_141e7b8b0 [code]
 * interface:
 *   signature: i64@rax sub_140cf9c10(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e02080; /* likely: a class, its layout is in types.h */

// 0x140cf9c10 sub_140cf9c10 (100 bytes)
// likely: the result (heuristic)
struct class_141e02080 *sub_140cf9c10(struct class_141e02080 *a1, uint8_t a2)
{
    void *v1;

    a1->vt = (void *)&g_141e02080;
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
