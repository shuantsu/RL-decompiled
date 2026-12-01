/* class_142053f30::~class_142053f30 (deleting) @ 0x14161b290
 * name: class_142053f30::~class_142053f30 (deleting) (vtable); C name class_142053f30__deleting_dtor
 * 130 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161b2c0 sub_14135f720
 *   0x14161b2c8 class_142010d80::~class_142010d80
 *   0x14161b2e6 (indirect)
 *   0x14161b2ff void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142053f30 g_142053f30 stored
 *   0x142054300 g_142054300 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142053f30 (slot 0 * destructor of class_142053f30 (deleting) [likely: installs, slot, returns-this]
 * vtable slots:
 *   slot 0 of 0x142053f30 vtable_142053f30 [code]
 * interface:
 *   signature: i64@rax class_142053f30__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142053f30; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0xd8_64 */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x14161b290 class_142053f30__deleting_dtor (130 bytes)
// likely: the result (heuristic)
struct class_142053f30 *class_142053f30__deleting_dtor(struct class_142053f30 *this, uint8_t a2)
{
    struct s_14135f720_0 *v1;
    void *v2;

    this->vt = (void *)&g_142053f30;
    this->f0x18_64 = (uint64_t)&g_142054300;
    v1 = (struct s_14135f720_0 *)this->f0xd8_64;
    if (v1 != NULL) {
        sub_14135f720(v1);
    }
    class_142010d80__dtor((struct class_142010d80 *)this);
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
