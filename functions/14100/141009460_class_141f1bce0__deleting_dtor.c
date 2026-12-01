/* class_141f1bce0::~class_141f1bce0 (deleting) @ 0x141009460
 * name: class_141f1bce0::~class_141f1bce0 (deleting) (vtable); C name class_141f1bce0__deleting_dtor
 * 153 bytes, 8 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100947e sub_140ff8980
 *   0x1410094bc (indirect)
 *   0x1410094ce class_141f1cea8::~class_141f1cea8
 *   0x1410094e1 sub_1417096b8
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1bce0 g_141f1bce0 stored
 * class: class_141f1bce0 (slot 0 * destructor of class_141f1bce0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f1bce0 vtable_141f1bce0 [code]
 * interface:
 *   signature: i64@rax class_141f1bce0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1cea8::vf2 at 0x141031362, through class_141f1cea8::vf0 (vf0_deleting_dtor)
 */
struct class_141f1bce0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_141009460_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141009460_32) == 32, "");

// 0x141009460 class_141f1bce0__deleting_dtor (153 bytes)
// likely: the result (heuristic)
struct class_141f1bce0 *class_141f1bce0__deleting_dtor(struct class_141f1bce0 *this, uint8_t a2)
{
    struct s_141009460_32 *v1;
    uint64_t v2;
    uint32_t v3;

    this->vt = (void *)&g_141f1bce0;
    sub_140ff8980(this);
    v1 = (struct s_141009460_32 *)this->f0x20_64;
    while (v1 != NULL) {
        v2 = v1->f0x18_64;
        this->f0x20_64 = v2 == 0 ? 0 : v2;
        v1->f0x18_64 = 0;
        v3 = v1->f0x14_32;
        v1->f0x14_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v1, 3)(v1) /* likely */;
        }
        v1 = (struct s_141009460_32 *)this->f0x20_64;
    }
    this->f0x20_64 = 0;
    class_141f1cea8__dtor((struct class_141f1cea8 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
