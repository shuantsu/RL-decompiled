/* class_141ca4ad8::~class_141ca4ad8 (deleting) @ 0x1408011d0
 * name: class_141ca4ad8::~class_141ca4ad8 (deleting) (vtable); C name class_141ca4ad8__deleting_dtor
 * 153 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408011f5 sub_140814df0
 *   0x140801206 sub_140800fc0
 *   0x140801213 sub_1417096b8
 *   0x14080122d sub_140324820
 *   0x140801251 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ca4a50 g_141ca4a50 stored
 *   0x141ca4ad8 g_141ca4ad8 stored
 * class: class_141ca4ad8 (slot 0 * destructor of class_141ca4ad8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141ca4ad8 vtable_141ca4ad8 [code]
 * interface:
 *   signature: i64@rax class_141ca4ad8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca4ad8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x110_64, f0x118_64 */

struct s_140800fc0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408011d0 class_141ca4ad8__deleting_dtor (153 bytes)
// likely: the result (heuristic)
struct class_141ca4ad8 *class_141ca4ad8__deleting_dtor(struct class_141ca4ad8 *this, uint8_t a2)
{
    struct s_140800fc0_0 *v1;
    uint64_t v2;

    this->vt = (void *)&g_141ca4ad8;
    sub_140814df0(this->f0x8_64, this);
    v1 = (struct s_140800fc0_0 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_140800fc0(v1);
        sub_14038f780();
    }
    this->f0x118_64 = 0;
    v2 = this->f0x110_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x110_64 = 0;
    }
    this->vt = (void *)&g_141ca4a50;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
