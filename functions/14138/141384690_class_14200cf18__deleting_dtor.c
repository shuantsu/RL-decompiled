/* class_14200cf18::~class_14200cf18 (deleting) @ 0x141384690
 * name: class_14200cf18::~class_14200cf18 (deleting) (vtable); C name class_14200cf18__deleting_dtor
 * 105 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413846bd (indirect)
 *   0x1413846cb sub_1413c61e0
 *   0x1413846d3 class_14200c4c0::~class_14200c4c0
 *   0x1413846e6 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200cf18 g_14200cf18 stored
 * class: class_14200cf18 (slot 0 * destructor of class_14200cf18 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x14200cf18 vtable_14200cf18 [code]
 * interface:
 *   signature: i64@rax class_14200cf18__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf18; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x90_64 */

struct s_141384690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141384690_32) == 24, "");

// 0x141384690 class_14200cf18__deleting_dtor (105 bytes)
// likely: the result (heuristic)
struct class_14200cf18 *class_14200cf18__deleting_dtor(struct class_14200cf18 *this, uint8_t a2)
{
    struct s_141384690_32 *v1;

    this->vt = (void *)&g_14200cf18;
    v1 = (struct s_141384690_32 *)this->f0x90_64;
    if (v1 != NULL) {
        VCALL(&v1->f0x10_64, 2)((void *)v1 + 16) /* likely */;
    }
    if (this->f0x40_64 != 0) {
        sub_1413c61e0((void *)this + 64);
    }
    class_14200c4c0__dtor((struct class_14200c4c0 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
