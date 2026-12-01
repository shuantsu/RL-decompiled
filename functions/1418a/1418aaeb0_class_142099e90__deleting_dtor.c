/* class_142099e90::~class_142099e90 (deleting) @ 0x1418aaeb0
 * name: class_142099e90::~class_142099e90 (deleting) (vtable); C name class_142099e90__deleting_dtor
 * 90 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418aaec9 class_142099e90::~class_142099e90
 *   0x1418aaee8 (indirect)
 *   0x1418aaef6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142099e90 (slot 8, deleting destructor) [likely]
 * vtable slots:
 *   slot 8 of 0x142099e90 vtable_142099e90 [code]
 * interface:
 *   signature: i64@rax class_142099e90__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142099e90; /* likely: a class, its layout is in types.h */

// 0x1418aaeb0 class_142099e90__deleting_dtor (90 bytes)
// likely: the result (heuristic)
struct class_142099e90 *class_142099e90__deleting_dtor(struct class_142099e90 *this, uint8_t a2)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    class_142099e90__dtor(this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            v1 = *(ptr_u *)&g_1425578d0;
            VCALL(v1, 5)(v1, this) /* likely */;
        }
    }
    return this;
}
