/* class_141ce4200::~class_141ce4200 (deleting) @ 0x1408f70b0
 * name: class_141ce4200::~class_141ce4200 (deleting) (vtable); C name class_141ce4200__deleting_dtor
 * 298 bytes, 17 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f70e2 (indirect)
 *   0x1408f70f9 sub_140324820
 *   0x1408f7118 sub_140324820
 *   0x1408f7137 sub_140324820
 *   0x1408f7156 sub_140324820
 *   0x1408f7175 sub_140324820
 *   0x1408f7194 sub_140324820
 *   0x1408f71a7 sub_1408eddd0
 *   0x1408f71af class_141ce3940::~class_141ce3940
 *   0x1408f71c2 sub_1417096b8
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ce4200 g_141ce4200 stored
 * class: class_141ce4200 (slot 1 * destructor of class_141ce4200 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 1 of 0x141ce4200 vtable_141ce4200 [code]
 * interface:
 *   signature: i64@rax class_141ce4200__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce4200; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x100_64 */

struct class_141a68378; /* likely: a class, its layout is in types.h */

// 0x1408f70b0 class_141ce4200__deleting_dtor (298 bytes)
// likely: the result (heuristic)
struct class_141ce4200 *class_141ce4200__deleting_dtor(struct class_141ce4200 *this, uint8_t a2)
{
    struct class_141a68378 *v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    this->vt = (void *)&g_141ce4200;
    v1 = (struct class_141a68378 *)this->f0x98_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1) /* likely */;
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
    this->f0xe0_64 = 0;
    v4 = this->f0xd8_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xd8_64 = 0;
    }
    this->f0xd0_64 = 0;
    v5 = this->f0xc8_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0xc8_64 = 0;
    }
    this->f0xc0_64 = 0;
    v6 = this->f0xb8_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0xb8_64 = 0;
    }
    this->f0xb0_64 = 0;
    v7 = this->f0xa8_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0xa8_64 = 0;
    }
    sub_1408eddd0((void *)this + 136);
    class_141ce3940__dtor((struct class_141ce3940 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
