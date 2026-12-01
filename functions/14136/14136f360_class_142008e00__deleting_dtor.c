/* class_142008e00::~class_142008e00 (deleting) @ 0x14136f360
 * name: class_142008e00::~class_142008e00 (deleting) (vtable); C name class_142008e00__deleting_dtor
 * 160 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136f379 class_142008e00::vf4
 *   0x14136f38e sub_14135f700
 *   0x14136f3a4 sub_14135f700
 *   0x14136f3b6 class_141dfa7f0::~class_141dfa7f0
 *   0x14136f3d4 (indirect)
 *   0x14136f3ed void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142008dc0 g_142008dc0 stored
 *   0x142008e00 g_142008e00 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142008e00 (slot 0 * destructor of class_142008e00 (deleting) [likely: installs, slot, returns-this]
 * vtable slots:
 *   slot 0 of 0x142008e00 vtable_142008e00 [code]
 * interface:
 *   signature: i64@rax class_142008e00__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008e00; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x38_32 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14136f360 class_142008e00__deleting_dtor (160 bytes)
// likely: the result (heuristic)
struct class_142008e00 *class_142008e00__deleting_dtor(struct class_142008e00 *this, uint8_t a2)
{
    struct s_14135f700_0 *v1, *v2;
    void *v3;

    this->vt = (void *)&g_142008e00;
    class_142008e00__vf4(this);
    this->f0x38_32 = 0;
    v1 = (struct s_14135f700_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    this->f0x10_64 = 0;
    v2 = (struct s_14135f700_0 *)this->f0x10_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    this->vt = (void *)&g_142008dc0;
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
