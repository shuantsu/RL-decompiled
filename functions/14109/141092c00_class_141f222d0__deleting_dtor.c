/* class_141f222d0::~class_141f222d0 (deleting) @ 0x141092c00
 * name: class_141f222d0::~class_141f222d0 (deleting) (vtable); C name class_141f222d0__deleting_dtor
 * 166 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141092c60 (indirect)
 *   0x141092c6a sub_14104dd00
 *   0x141092c73 class_141f23688::class_141f23688 (2)
 *   0x141092c7b class_141f21b98::~class_141f21b98
 *   0x141092c8e sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f21c10 g_141f21c10 stored
 *   0x141f222d0 g_141f222d0 stored
 *   0x141f22338 g_141f22338 stored
 * class: class_141f222d0 (slot 10 * destructor of class_141f222d0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 10 of 0x141f222d0 vtable_141f222d0 [code]
 * interface:
 *   signature: i64@rax class_141f222d0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f222d0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x70_64, f0x78_64, f0x90_64 */

struct s_141092c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092c00_32) == 40, "");

// 0x141092c00 class_141f222d0__deleting_dtor (166 bytes)
// likely: the result (heuristic)
struct class_141f222d0 *class_141f222d0__deleting_dtor(struct class_141f222d0 *this, uint8_t a2)
{
    struct s_141092c00_32 *v1;
    uint32_t v2;

    this->vt = (void *)&g_141f222d0;
    this->class_141f1c4a0_base.vt = (void *)&g_141f22338;
    this->f0x28_64 = (uint64_t)&g_141f21c10;
    this->f0x78_64 = 0;
    this->f0x70_64 = 0;
    v1 = (struct s_141092c00_32 *)this->f0x90_64;
    if (v1 != NULL) {
        v2 = v1->f0x24_32;
        v1->f0x24_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(&v1->f0x10_64, 3)((void *)v1 + 16) /* likely */;
        }
    }
    sub_14104dd00((void *)this + 160);
    class_141f23688__ctor_2((struct class_141f23688 *)((uint64_t)this + 104));
    class_141f21b98__dtor((struct class_141f21b98 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
