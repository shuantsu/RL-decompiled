/* class_142016180::~class_142016180 (deleting) @ 0x14147a5e0
 * name: class_142016180::~class_142016180 (deleting) (vtable); C name class_142016180__deleting_dtor
 * 116 bytes, 9 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147a605 sub_14135f700
 *   0x14147a616 sub_14135f700
 *   0x14147a626 sub_1413c61e0
 *   0x14147a62e class_14200c4c0::~class_14200c4c0
 *   0x14147a641 sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142016180 g_142016180 stored
 * class: class_142016180 (slot 0 * destructor of class_142016180 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x142016180 vtable_142016180 [code]
 * interface:
 *   signature: i64@rax class_142016180__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016180; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x90_64, f0x98_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14147a5e0 class_142016180__deleting_dtor (116 bytes)
// likely: the result (heuristic)
struct class_142016180 *class_142016180__deleting_dtor(struct class_142016180 *this, uint8_t a2)
{
    struct s_14135f700_0 *v1;
    struct s_14135f700_0 *v2;

    this->vt = (void *)&g_142016180;
    v1 = (struct s_14135f700_0 *)this->f0x98_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    v2 = (struct s_14135f700_0 *)this->f0x90_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    if (this->f0x40_64 != 0) {
        sub_1413c61e0((void *)this + 64);
    }
    class_14200c4c0__dtor((struct class_14200c4c0 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
