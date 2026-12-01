/* class_14205c240::~class_14205c240 (deleting) @ 0x1416b6100
 * name: class_14205c240::~class_14205c240 (deleting) (vtable); C name class_14205c240__deleting_dtor
 * 89 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b610f class_14205c240::~class_14205c240
 *   0x1416b612d (indirect)
 *   0x1416b6146 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205c240 (slot 2, deleting destructor) [likely]
 * vtable slots:
 *   slot 2 of 0x14205c240 vtable_14205c240 [code]
 *   slot 2 of 0x14205c268 vtable_14205c268 [code]
 * interface:
 *   signature: i64@rax class_14205c240__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c240; /* likely: a class, its layout is in types.h */

// 0x1416b6100 class_14205c240__deleting_dtor (89 bytes)
// likely: the result (heuristic)
struct class_14205c240 *class_14205c240__deleting_dtor(struct class_14205c240 *this, uint8_t a2)
{
    void *v1;

    class_14205c240__dtor(this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v1 = *(ptr_u *)&g_14251f348;
            VCALL(v1, 12)(v1, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
