/* class_14201a680::~class_14201a680 (deleting) @ 0x1414daa70
 * name: class_14201a680::~class_14201a680 (deleting) (vtable); C name class_14201a680__deleting_dtor
 * 125 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414daa8d sub_141383570
 *   0x1414daa9b sub_14135f700
 *   0x1414daaa3 class_141dfa7f0::~class_141dfa7f0
 *   0x1414daac1 (indirect)
 *   0x1414daada void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a680 g_14201a680 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201a680 (slot 0 * destructor of class_14201a680 (deleting) [likely: installs, slot, returns-this]
 * vtable slots:
 *   slot 0 of 0x14201a680 vtable_14201a680 [code]
 * interface:
 *   signature: i64@rax class_14201a680__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a680; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1414daa70 class_14201a680__deleting_dtor (125 bytes)
// likely: the result (heuristic)
struct class_14201a680 *class_14201a680__deleting_dtor(struct class_14201a680 *this, uint8_t a2)
{
    struct s_14135f700_0 *v1;
    void *v2;

    this->vt = (void *)&g_14201a680;
    sub_141383570((void *)this + 24);
    v1 = (struct s_14135f700_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v2 = *(ptr_u *)&g_14251f348;
            VCALL(v2, 12)(v2, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
