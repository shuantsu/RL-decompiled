/* class_14200cec0::~class_14200cec0 (deleting) @ 0x141384700
 * name: class_14200cec0::~class_14200cec0 (deleting) (vtable); C name class_14200cec0__deleting_dtor
 * 132 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141384722 (indirect)
 *   0x141384729 sub_1413834f0
 *   0x141384732 sub_1413833f0
 *   0x14138473a class_141dfa7f0::~class_141dfa7f0
 *   0x141384758 (indirect)
 *   0x141384771 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200cec0 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x14200cec0 vtable_14200cec0 [code]
 * interface:
 *   signature: i64@rax class_14200cec0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cec0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

// 0x141384700 class_14200cec0__deleting_dtor (132 bytes)
// likely: the result (heuristic)
struct class_14200cec0 *class_14200cec0__deleting_dtor(struct class_14200cec0 *this, uint8_t a2)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = this->f0x68_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, v1) /* likely */;
    }
    sub_1413834f0((void *)this + 48);
    sub_1413833f0((void *)this + 24);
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
