/* class_141f22348::~class_141f22348 (deleting) @ 0x141093d30
 * name: class_141f22348::~class_141f22348 (deleting) (vtable); C name class_141f22348__deleting_dtor
 * 181 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141093d93 sub_14108ef60
 *   0x141093db5 class_141f21da8::~class_141f21da8
 *   0x141093dc8 sub_1417096b8
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f21c10 g_141f21c10 stored
 *   0x141f22348 g_141f22348 stored
 *   0x141f22470 g_141f22470 stored
 * class: class_141f22348 (slot 10 * destructor of class_141f22348 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 10 of 0x141f22348 vtable_141f22348 [code]
 * interface:
 *   signature: i64@rax class_141f22348__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22348; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x80_64, f0x88_64 */

struct s_141093d30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141093d30_32) == 8, "");

// 0x141093d30 class_141f22348__deleting_dtor (181 bytes)
// likely: the result (heuristic)
struct class_141f22348 *class_141f22348__deleting_dtor(struct class_141f22348 *this, uint8_t a2)
{
    struct s_141093d30_32 *v1;
    uint64_t v2;

    this->vt = (void *)&g_141f22348;
    this->class_141f1c4a0_base.vt = (void *)&g_141f22470;
    this->f0x28_64 = (uint64_t)&g_141f21c10;
    for (;;) {
        v1 = (struct s_141093d30_32 *)this->f0x88_64;
        if (v1 == NULL) break;
        v2 = v1->f0x0_64;
        if (v2 == 0) {
            this->f0x80_64 = 0;
            v2 = 0;
        }
        this->f0x88_64 = v2;
        v1->f0x0_64 = 0;
        sub_14108ef60(v1);
    }
    this->f0x88_64 = 0;
    this->f0x80_64 = 0;
    class_141f21da8__dtor((struct class_141f21da8 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
