/* class_141d30260::~class_141d30260 (deleting) @ 0x140ab9de0
 * name: class_141d30260::~class_141d30260 (deleting) (vtable); C name class_141d30260__deleting_dtor
 * 182 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab9e13 sub_140b37bf0
 *   0x140ab9e32 sub_140324820
 *   0x140ab9e51 sub_140324820
 *   0x140ab9e6a class_141d2e8d8::~class_141d2e8d8
 *   0x140ab9e7e sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d301d8 g_141d301d8 stored
 *   0x141d30260 g_141d30260 stored
 *   0x142509100 g_142509100 arg
 * class: class_141d30260 (slot 0 * destructor of class_141d30260 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141d30260 vtable_141d30260 [code]
 * interface:
 *   signature: i64@rax class_141d30260__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30540::vf42 at 0x140abd8a6, through class_141d30260::vf0 (vf0_deleting_dtor)
 */
struct class_141d30260; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_64, f0xf8_64, f0x100_64, f0x190_64 */

struct s_140b37bf0_1; /* likely: accessed elsewhere (types.h) */

// 0x140ab9de0 class_141d30260__deleting_dtor (182 bytes)
// likely: the result (heuristic)
struct class_141d30260 *class_141d30260__deleting_dtor(struct class_141d30260 *this, uint8_t a2)
{
    struct s_140b37bf0_1 *v1;
    uint64_t v2, v3;

    this->vt = (void *)&g_141d30260;
    v1 = (struct s_140b37bf0_1 *)this->f0x190_64;
    if (v1 != NULL) {
        sub_140b37bf0(&g_142509100, v1);
        this->f0x190_64 = 0;
    }
    this->f0x100_64 = 0;
    v2 = this->f0xf8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xf8_64 = 0;
    }
    this->f0xf0_64 = 0;
    v3 = this->f0xe8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xe8_64 = 0;
    }
    this->vt = (void *)&g_141d301d8;
    class_141d2e8d8__dtor((struct class_141d2e8d8 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
