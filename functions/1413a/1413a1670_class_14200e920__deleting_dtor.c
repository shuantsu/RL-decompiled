/* class_14200e920::~class_14200e920 (deleting) @ 0x1413a1670
 * name: class_14200e920::~class_14200e920 (deleting) (vtable); C name class_14200e920__deleting_dtor
 * 121 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a1688 sub_14135f700
 *   0x1413a1699 (indirect)
 *   0x1413a169f class_141dfa7f0::~class_141dfa7f0
 *   0x1413a16bd (indirect)
 *   0x1413a16d6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200e920 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x14200e920 vtable_14200e920 [code]
 * interface:
 *   signature: i64@rax class_14200e920__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200e920; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413a1670 class_14200e920__deleting_dtor (121 bytes)
// likely: the result (heuristic)
struct class_14200e920 *class_14200e920__deleting_dtor(struct class_14200e920 *this, uint8_t a2)
{
    struct s_14135f700_0 *v1;
    void *v2, *v3;

    v1 = (struct s_14135f700_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2) /* likely */;
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v3 = *(ptr_u *)&g_14251f348;
            VCALL(v3, 12)(v3, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
