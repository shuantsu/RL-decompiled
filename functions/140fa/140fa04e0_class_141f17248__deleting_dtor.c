/* class_141f17248::~class_141f17248 (deleting) @ 0x140fa04e0
 * name: class_141f17248::~class_141f17248 (deleting) (vtable); C name class_141f17248__deleting_dtor
 * 125 bytes, 10 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa054f sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17238 g_141f17238 stored
 *   0x141f17248 g_141f17248 stored
 *   0x142517f78 g_142517f78 read|write 4
 *   0x142517f80 g_142517f80 read|write 8
 *   0x142517f88 g_142517f88 read|write 8
 * class: class_141f17248 (slot 0 * destructor of class_141f17248 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f17248 vtable_141f17248 [code]
 * interface:
 *   signature: i64@rax class_141f17248__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17248; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

struct s_140fa04e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa04e0_32) == 32, "");

struct s_140fa04e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa04e0_33) == 24, "");

// 0x140fa04e0 class_141f17248__deleting_dtor (125 bytes)
// likely: the result (heuristic)
struct class_141f17248 *class_141f17248__deleting_dtor(struct class_141f17248 *this, uint8_t a2)
{
    struct s_140fa04e0_32 *v1;
    struct s_140fa04e0_33 *v2;
    uint64_t v3;

    v1 = (struct s_140fa04e0_32 *)this->f0x10_64;
    this->vt = (void *)&g_141f17248;
    if (v1 != NULL) {
        v1->f0x18_64 = this->f0x18_64;
    }
    v2 = (struct s_140fa04e0_33 *)this->f0x18_64;
    v3 = this->f0x10_64;
    if ((uint64_t)this != *(uint64_u *)&g_142517f88) {
        v2->f0x10_64 = v3;
    } else {
        *(uint64_u *)&g_142517f88 = v3;
    }
    if ((uint64_t)this == *(uint64_u *)&g_142517f80) {
        *(ptr_u *)&g_142517f80 = v2;
    }
    *(uint32_u *)&g_142517f78 = *(uint32_u *)&g_142517f78 - 1;
    this->vt = (void *)&g_141f17238;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
