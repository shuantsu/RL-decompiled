/* class_141f224b0::~class_141f224b0 (deleting) @ 0x1410951f0
 * name: class_141f224b0::~class_141f224b0 (deleting) (vtable); C name class_141f224b0__deleting_dtor
 * 216 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141095256 sub_14109c700
 *   0x141095289 (indirect)
 *   0x141095290 class_141f23688::class_141f23688 (2)
 *   0x141095298 class_141f21b98::~class_141f21b98
 *   0x1410952ab sub_1417096b8
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f21c10 g_141f21c10 stored
 *   0x141f224b0 g_141f224b0 stored
 *   0x141f22518 g_141f22518 stored
 * class: class_141f224b0 (slot 10 * destructor of class_141f224b0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 10 of 0x141f224b0 vtable_141f224b0 [code]
 * interface:
 *   signature: i64@rax class_141f224b0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f224b0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x70_64, f0x78_64, f0x80_64, f0x98_64 */

struct s_1410951f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410951f0_32) == 120, "");

struct s_1410951f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410951f0_33) == 40, "");

// 0x1410951f0 class_141f224b0__deleting_dtor (216 bytes)
// likely: the result (heuristic)
struct class_141f224b0 *class_141f224b0__deleting_dtor(struct class_141f224b0 *this, uint8_t a2)
{
    struct s_1410951f0_32 *v1;
    uint64_t v2;
    struct s_1410951f0_33 *v3;
    uint32_t v4;

    this->vt = (void *)&g_141f224b0;
    this->f0x78_64 = 0;
    this->class_141f1c4a0_base.vt = (void *)&g_141f22518;
    this->f0x70_64 = 0;
    this->f0x28_64 = (uint64_t)&g_141f21c10;
    v1 = (struct s_1410951f0_32 *)this->f0x98_64;
    while (v1 != NULL) {
        v2 = v1->f0x70_64;
        this->f0x98_64 = v2 == 0 ? 0 : v2;
        v1->f0x70_64 = 0;
        sub_14109c700(v1);
        v1 = (struct s_1410951f0_32 *)this->f0x98_64;
    }
    v3 = (struct s_1410951f0_33 *)this->f0x80_64;
    if (v3 != NULL) {
        v4 = v3->f0x24_32;
        v3->f0x24_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(&v3->f0x10_64, 3)((void *)v3 + 16) /* likely */;
        }
    }
    class_141f23688__ctor_2((struct class_141f23688 *)((uint64_t)this + 104));
    class_141f21b98__dtor((struct class_141f21b98 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
