/* class_14200c410::~class_14200c410 (deleting) @ 0x141376820
 * name: class_14200c410::~class_14200c410 (deleting) (vtable); C name class_14200c410__deleting_dtor
 * 150 bytes, 11 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141376840 sub_141376b30
 *   0x141376858 (indirect)
 *   0x141376864 sub_14135f700
 *   0x14137686c class_141dfa7f0::~class_141dfa7f0
 *   0x14137688a (indirect)
 *   0x1413768a3 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c410 g_14200c410 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200c410 (slot 0 * destructor of class_14200c410 (deleting) [likely: installs, slot, returns-this]
 * vtable slots:
 *   slot 0 of 0x14200c410 vtable_14200c410 [code]
 * interface:
 *   signature: i64@rax class_14200c410__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c410; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141376820 class_14200c410__deleting_dtor (150 bytes)
// likely: the result (heuristic)
struct class_14200c410 *class_14200c410__deleting_dtor(struct class_14200c410 *this, uint8_t a2)
{
    uint64_t v1, v2;
    void *v3, *v5;
    struct s_14135f700_0 *v4;

    v1 = this->f0x10_64;
    this->vt = (void *)&g_14200c410;
    if (v1 != 0) {
        sub_141376b30(this);
    }
    v2 = this->f0x18_64;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, v2) /* likely */;
    }
    v4 = (struct s_14135f700_0 *)this->f0x10_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
