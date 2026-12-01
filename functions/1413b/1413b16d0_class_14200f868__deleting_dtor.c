/* class_14200f868::~class_14200f868 (deleting) @ 0x1413b16d0
 * name: class_14200f868::~class_14200f868 (deleting) (vtable); C name class_14200f868__deleting_dtor
 * 129 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b16ed sub_1413b1650
 *   0x1413b16f6 sub_1413b1440
 *   0x1413b16ff sub_1413b14f0
 *   0x1413b1707 class_141dfa7f0::~class_141dfa7f0
 *   0x1413b1725 (indirect)
 *   0x1413b173e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200f868 g_14200f868 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200f868 (slot 0 * destructor of class_14200f868 (deleting) [likely: installs, slot, returns-this]
 * vtable slots:
 *   slot 0 of 0x14200f868 vtable_14200f868 [code]
 * interface:
 *   signature: i64@rax class_14200f868__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f868; /* likely: a class, its layout is in types.h */

// 0x1413b16d0 class_14200f868__deleting_dtor (129 bytes)
// likely: the result (heuristic)
struct class_14200f868 *class_14200f868__deleting_dtor(struct class_14200f868 *this, uint8_t a2)
{
    void *v1;

    this->vt = (void *)&g_14200f868;
    sub_1413b1650((void *)this + 56);
    sub_1413b1440((void *)this + 24);
    sub_1413b14f0((void *)this + 16);
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this);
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
