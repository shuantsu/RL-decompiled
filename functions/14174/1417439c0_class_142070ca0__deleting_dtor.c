/* class_142070ca0::~class_142070ca0 (deleting) @ 0x1417439c0
 * name: class_142070ca0::~class_142070ca0 (deleting) (vtable); C name class_142070ca0__deleting_dtor
 * 158 bytes, 11 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417439ea (indirect)
 *   0x1417439f5 sub_14135f720
 *   0x1417439fe sub_141742ac0
 *   0x141743a0c sub_14135f720
 *   0x141743a14 class_141dfa7f0::~class_141dfa7f0
 *   0x141743a32 (indirect)
 *   0x141743a4b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142070ca0 g_142070ca0 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142070ca0 (slot 0 * destructor of class_142070ca0 (deleting) [likely: installs, slot, returns-this]
 * vtable slots:
 *   slot 0 of 0x142070ca0 vtable_142070ca0 [code]
 *   slot 0 of 0x142070cc0 vtable_142070cc0 [code]
 * interface:
 *   signature: i64@rax class_142070ca0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070ca0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x30_64, f0x38_64 */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1417439c0 class_142070ca0__deleting_dtor (158 bytes)
// likely: the result (heuristic)
struct class_142070ca0 *class_142070ca0__deleting_dtor(struct class_142070ca0 *this, uint8_t a2)
{
    void *v1, *v4;
    struct s_14135f720_0 *v2;
    struct s_14135f720_0 *v3;

    this->vt = (void *)&g_142070ca0;
    v1 = (void *)this->f0x38_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    v2 = (struct s_14135f720_0 *)this->f0x30_64;
    if (v2 != NULL) {
        sub_14135f720(v2);
    }
    sub_141742ac0((void *)this + 24);
    v3 = (struct s_14135f720_0 *)this->f0x10_64;
    if (v3 != NULL) {
        sub_14135f720(v3);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
