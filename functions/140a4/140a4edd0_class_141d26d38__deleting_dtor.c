/* class_141d26d38::~class_141d26d38 (deleting) @ 0x140a4edd0
 * name: class_141d26d38::~class_141d26d38 (deleting) (vtable); C name class_141d26d38__deleting_dtor
 * 370 bytes, 13 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a4ee2a sub_140324820
 *   0x140a4ee3a sub_1417096b8
 *   0x140a4ee46 sub_140a4c2c0
 *   0x140a4ee5e sub_140324820
 *   0x140a4ee71 sub_1402d3ad0
 *   0x140a4ee89 sub_140324820
 *   0x140a4ee9c sub_1402d3ad0
 *   0x140a4eeb4 sub_140324820
 *   0x140a4eec7 sub_1402d3ad0
 *   0x140a4eed3 class_141d26d30::~class_141d26d30
 *   0x140a4eeee void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140a4eef7 class_141b7b258::~class_141b7b258
 *   0x140a4ef1f sub_1417096b8
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bd5a80 g_141bd5a80 stored
 *   0x141d26908 g_141d26908 stored
 *   0x141d26d38 g_141d26d38 stored
 *   0x141d26d50 g_141d26d50 stored
 *   0x141d26d60 g_141d26d60 stored
 * class: class_141d26d38 (slot 2 * destructor of class_141d26d38 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 2 of 0x141d26d38 vtable_141d26d38 [code]
 * interface:
 *   signature: i64@rax class_141d26d38__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26d38; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0xb0_64, f0x320_64, f0x328_32, f0x370_64, f0x378_32, f0x3c0_64, f0x3c8_32 */

struct s_140a4edd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4edd0_32) == 16, "");

// 0x140a4edd0 class_141d26d38__deleting_dtor (370 bytes)
// likely: the result (heuristic)
struct class_141d26d38 *class_141d26d38__deleting_dtor(struct class_141d26d38 *this, uint8_t a2)
{
    struct s_140a4edd0_32 *v1;
    uint64_t v2, v3, v4, v5;

    this->vt = (void *)&g_141d26d38;
    this->f0x18_64 = (uint64_t)&g_141d26d50;
    this->f0x20_64 = (uint64_t)&g_141d26d60;
    v1 = (struct s_140a4edd0_32 *)this->f0xb0_64;
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v2 = v1->f0x0_64;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
            v1->f0x0_64 = 0;
        }
        sub_14038f780();
    }
    sub_140a4c2c0((void *)this + 976);
    this->f0x3c8_32 = 0;
    v3 = this->f0x3c0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x3c0_64 = 0;
    }
    sub_1402d3ad0((void *)this + 896);
    this->f0x378_32 = 0;
    v4 = this->f0x370_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x370_64 = 0;
    }
    sub_1402d3ad0((void *)this + 816);
    this->f0x328_32 = 0;
    v5 = this->f0x320_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x320_64 = 0;
    }
    sub_1402d3ad0((void *)this + 736);
    class_141d26d30__dtor((struct class_141d26d30 *)((uint64_t)this + 152));
    eh_vector_destructor_iterator((void *)this + 72, 80, 1, sub_140a4c1f0);
    class_141b7b258__dtor((struct class_141b7b258 *)&this->f0x20_64);
    this->f0x18_64 = (uint64_t)&g_141bd5a80;
    this->vt = (void *)&g_141d26908;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
