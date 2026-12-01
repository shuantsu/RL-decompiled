/* class_141d09b68::~class_141d09b68 (deleting) @ 0x1409c9360
 * name: class_141d09b68::~class_141d09b68 (deleting) (vtable); C name class_141d09b68__deleting_dtor
 * 130 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c9398 sub_140324820
 *   0x1409c93ad sub_1417096b8
 *   0x1409c93ca sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d09ae8 g_141d09ae8 stored
 *   0x141d09b68 g_141d09b68 stored
 * class: class_141d09b68 (slot 0 * destructor of class_141d09b68 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141d09b68 vtable_141d09b68 [code]
 * interface:
 *   signature: i64@rax class_141d09b68__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d09b68; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1409c9360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c9360_32) == 112, "");

// 0x1409c9360 class_141d09b68__deleting_dtor (130 bytes)
// likely: the result (heuristic)
struct class_141d09b68 *class_141d09b68__deleting_dtor(struct class_141d09b68 *this, uint8_t a2)
{
    struct s_1409c9360_32 *v1;
    uint64_t v2;

    this->vt = (void *)&g_141d09b68;
    v1 = (struct s_1409c9360_32 *)this->f0x8_64;
    if (v1 != NULL) {
        v1->f0x68_64 = 0;
        v2 = v1->f0x60_64;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
            v1->f0x60_64 = 0;
        }
        sub_14038f780();
    }
    this->vt = (void *)&g_141d09ae8;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
