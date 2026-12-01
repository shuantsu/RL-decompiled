/* class_141f21b98::~class_141f21b98 (deleting) @ 0x14108d230
 * name: class_141f21b98::~class_141f21b98 (deleting) (vtable); C name class_141f21b98__deleting_dtor
 * 167 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108d278 sub_140fe0aa0
 *   0x14108d291 sub_140fe0aa0
 *   0x14108d2ac class_141f22230::~class_141f22230
 *   0x14108d2bf sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1c4a0 g_141f1c4a0 stored
 *   0x141f21b98 g_141f21b98 stored
 *   0x141f21c00 g_141f21c00 stored
 *   0x141f21c10 g_141f21c10 stored
 *   0x142517c10 g_142517c10 read 8
 * class: class_141f21b98 (slot 10 * destructor of class_141f21b98 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 10 of 0x141f21b98 vtable_141f21b98 [code]
 * interface:
 *   signature: i64@rax class_141f21b98__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21b98; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x38_64, f0x40_64, f0x48_64 */

struct s_140fe0aa0_1; /* likely: accessed elsewhere (types.h) */

// 0x14108d230 class_141f21b98__deleting_dtor (167 bytes)
// likely: the result (heuristic)
struct class_141f21b98 *class_141f21b98__deleting_dtor(struct class_141f21b98 *this, uint8_t a2)
{
    struct s_140fe0aa0_1 *v1;
    void *v2;
    struct s_140fe0aa0_1 *v3;

    v1 = (struct s_140fe0aa0_1 *)this->f0x40_64;
    this->vt = (void *)&g_141f21b98;
    v2 = (void *)this + 24;
    *(ptr_u *)v2 = (void *)&g_141f21c00;
    this->f0x28_64 = (uint64_t)&g_141f21c10;
    if (v1 != NULL) {
        sub_140fe0aa0(*(uint64_u *)&g_142517c10, v1, (void *)this + 40);
    }
    v3 = (struct s_140fe0aa0_1 *)this->f0x48_64;
    if (v3 != NULL) {
        sub_140fe0aa0(*(uint64_u *)&g_142517c10, v3, (void *)this + 40);
    }
    this->f0x38_64 = 0;
    *(ptr_u *)v2 = (void *)&g_141f1c4a0;
    class_141f22230__dtor((struct class_141f22230 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
