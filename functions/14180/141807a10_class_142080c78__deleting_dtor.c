/* class_142080c78::~class_142080c78 (deleting) @ 0x141807a10
 * name: class_142080c78::~class_142080c78 (deleting) (vtable); C name class_142080c78__deleting_dtor
 * 88 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141807a4e (indirect)
 *   0x141807a59 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142080c28 g_142080c28 stored
 *   0x142080c40 g_142080c40 stored
 *   0x1425578d0 g_1425578d0 read 8
 * destructor of class_142080c78 (deleting) [likely: installs, slot, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142080c78 slot 0, class_142080df8 slot 0
 * vtable slots:
 *   slot 0 of 0x142080c78 vtable_142080c78 [code]
 *   slot 0 of 0x142080df8 vtable_142080df8 [code]
 * interface:
 *   signature: i64@rax class_142080c78__deleting_dtor(i64 a0@rcx, i8 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080c28; /* likely: a class, its layout is in types.h */

// 0x141807a10 class_142080c78__deleting_dtor (88 bytes)
// likely: the result; parameter a3, a4 (heuristic)
struct class_142080c28 *class_142080c78__deleting_dtor(struct class_142080c28 *a1, uint8_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;

    *(ptr_u *)((void *)a1 + 16) = (void *)&g_142080c40;
    a1->vt = (void *)&g_142080c28;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            v1 = *(ptr_u *)&g_1425578d0;
            VCALL(v1, 5)(v1, a1, a3, a4, 0xfffffffffffffffe) /* likely */;
        }
    }
    return a1;
}
