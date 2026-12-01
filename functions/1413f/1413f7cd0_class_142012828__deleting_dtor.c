/* class_142012828::~class_142012828 (deleting) @ 0x1413f7cd0
 * name: class_142012828::~class_142012828 (deleting) (vtable); C name class_142012828__deleting_dtor
 * 150 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f7cf5 (indirect)
 *   0x1413f7d09 (indirect)
 *   0x1413f7d14 sub_14135f700
 *   0x1413f7d1c class_142015fe0::~class_142015fe0
 *   0x1413f7d3a (indirect)
 *   0x1413f7d53 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142012828 g_142012828 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142012828 (slot 0 * destructor of class_142012828 (deleting) [likely: installs, slot, returns-this]
 * vtable slots:
 *   slot 0 of 0x142012828 vtable_142012828 [code]
 * interface:
 *   signature: i64@rax class_142012828__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012828; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f7cd0 class_142012828__deleting_dtor (150 bytes)
// likely: the result (heuristic)
struct class_142012828 *class_142012828__deleting_dtor(struct class_142012828 *this, uint8_t a2)
{
    void *v1, *v2, *v4;
    struct s_14135f700_0 *v3;

    this->vt = (void *)&g_142012828;
    v1 = (void *)this->f0x38_64;
    if (v1 != NULL) {
        VCALL(v1, 5)(v1) /* likely */;
        v2 = (void *)this->f0x38_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1) /* likely */;
        }
    }
    v3 = (struct s_14135f700_0 *)this->f0x40_64;
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    class_142015fe0__dtor((struct class_142015fe0 *)this);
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
