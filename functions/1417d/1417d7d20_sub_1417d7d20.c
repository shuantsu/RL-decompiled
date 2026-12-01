/* sub_1417d7d20 @ 0x1417d7d20
 * 90 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d7d39 class_142080e98::~class_142080e98
 *   0x1417d7d58 (indirect)
 *   0x1417d7d66 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14207aa28 slot 0, class_142081450 slot 0, class_142081c60 slot 0
 * vtable slots:
 *   slot 0 of 0x14207aa28 vtable_14207aa28 [code]
 *   slot 0 of 0x142081450 vtable_142081450 [code]
 *   slot 0 of 0x142081c60 vtable_142081c60 [code]
 * interface:
 *   signature: i64@rax sub_1417d7d20(i64 a0@rcx, i8 a1@rdx)  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080e98; /* likely: a class, its layout is in types.h */

// 0x1417d7d20 sub_1417d7d20 (90 bytes)
// likely: the result (heuristic)
struct class_142080e98 *sub_1417d7d20(struct class_142080e98 *a1, uint64_t a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    class_142080e98__dtor(a1, a2, r8, r9) /* likely */;
    if (((uint8_t)a2 & 1) != 0) {
        if (((uint8_t)a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            v1 = *(ptr_u *)&g_1425578d0;
            VCALL(v1, 5)(v1, a1) /* likely */;
        }
    }
    return a1;
}
