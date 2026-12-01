/* class_141d83c60::~class_141d83c60 (deleting) @ 0x140bdfd50
 * name: class_141d83c60::~class_141d83c60 (deleting) (vtable); C name class_141d83c60__deleting_dtor
 * 180 bytes, 5 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdfd88 sub_140396550
 *   0x140bdfdac sub_140396550
 *   0x140bdfdb5 ordinal_3 (import)
 *   0x140bdfdd6 sub_140324820
 *   0x140bdfdf1 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7c020 u"FSocketWin::Close this=%p Socket=%p"
 *   0x141d83dd0 u"FSocketWin::~FSocketWin this=%p Socket=%p"
 * globals:
 *   0x141d839f0 g_141d839f0 stored
 *   0x141d83c60 g_141d83c60 stored
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d83c60 (slot 0 * destructor of class_141d83c60 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141d83c60 vtable_141d83c60 [code]
 * interface:
 *   signature: i64@rax class_141d83c60__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d83c60; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140bdfd50 class_141d83c60__deleting_dtor (180 bytes)
// likely: the result (heuristic)
struct class_141d83c60 *class_141d83c60__deleting_dtor(struct class_141d83c60 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141d83c60;
    sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"FSocketWin::~FSocketWin this=%p Socket=%p", this, this->f0x20_64) /* likely */;
    sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"FSocketWin::Close this=%p Socket=%p", this, this->f0x20_64) /* likely */;
    ((fn_t)*(uint64_u *)&g_141a4be08)(this->f0x20_64) /* likely */;
    this->vt = (void *)&g_141d839f0;
    this->f0x18_64 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x10_64 = 0;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
