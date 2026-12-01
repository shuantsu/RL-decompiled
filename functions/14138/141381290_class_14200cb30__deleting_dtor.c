/* class_14200cb30::~class_14200cb30 (deleting) @ 0x141381290
 * name: class_14200cb30::~class_14200cb30 (deleting) (vtable); C name class_14200cb30__deleting_dtor
 * 148 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413812bd sub_14135f700
 *   0x1413812da class_141dfa7f0::~class_141dfa7f0
 *   0x1413812f8 (indirect)
 *   0x141381311 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfd8c0 g_141dfd8c0 stored
 *   0x14200c650 g_14200c650 stored
 *   0x14200cb30 g_14200cb30 stored
 *   0x14200cb40 g_14200cb40 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200cb30 (slot 0 * destructor of class_14200cb30 (deleting) [likely: installs, slot, returns-this]
 * vtable slots:
 *   slot 0 of 0x14200cb30 vtable_14200cb30 [code]
 * interface:
 *   signature: i64@rax class_14200cb30__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cb30; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141381290 class_14200cb30__deleting_dtor (148 bytes)
// likely: the result (heuristic)
struct class_14200cb30 *class_14200cb30__deleting_dtor(struct class_14200cb30 *this, uint8_t a2)
{
    struct s_14135f700_0 *v1;
    void *v2;

    this->vt = (void *)&g_14200cb30;
    this->f0x18_64 = (uint64_t)&g_14200cb40;
    v1 = (struct s_14135f700_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    this->f0x18_64 = (uint64_t)&g_14200c650;
    this->vt = (void *)&g_141dfd8c0;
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
