/* class_141f1f458::~class_141f1f458 (deleting) @ 0x141058da0
 * name: class_141f1f458::~class_141f1f458 (deleting) (vtable); C name class_141f1f458__deleting_dtor
 * 158 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141058df6 (indirect)
 *   0x141058e05 sub_14104e960
 *   0x141058e18 class_141f1c4b0::~class_141f1c4b0
 *   0x141058e2b sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1c520 g_141f1c520 stored
 *   0x141f1f458 g_141f1f458 stored
 *   0x141f1f4d0 g_141f1f4d0 stored
 *   0x141f1f560 g_141f1f560 stored
 * class: class_141f1f458 (slot 1 * destructor of class_141f1f458 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 1 of 0x141f1f458 vtable_141f1f458 [code]
 * interface:
 *   signature: i64@rax class_141f1f458__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f458; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x280_64, f0x380_64 */

struct s_141058da0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141058da0_32) == 24, "");

struct s_14104e960_0; /* likely: accessed elsewhere (types.h) */

// 0x141058da0 class_141f1f458__deleting_dtor (158 bytes)
// likely: the result (heuristic)
struct class_141f1f458 *class_141f1f458__deleting_dtor(struct class_141f1f458 *this, uint8_t a2)
{
    struct s_141058da0_32 *v1;
    uint32_t v2;
    struct s_14104e960_0 *v3;

    this->vt = (void *)&g_141f1f458;
    this->f0x10_64 = (uint64_t)&g_141f1c520;
    this->class_141f1bd18_base.vt = (void *)&g_141f1f4d0;
    this->class_141f1bd18_base.class_141a60828_base.vt = (void *)&g_141f1f560;
    v1 = (struct s_141058da0_32 *)this->f0x280_64;
    v2 = v1->f0x14_32;
    v1->f0x14_32 = v2 - 1;
    if (v2 == 1) {
        VCALL(v1, 3)(v1) /* likely */;
    }
    v3 = (struct s_14104e960_0 *)this->f0x380_64;
    if (v3 != NULL) {
        sub_14104e960(v3);
        this->f0x380_64 = 0;
    }
    class_141f1c4b0__dtor((struct class_141f1c4b0 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
