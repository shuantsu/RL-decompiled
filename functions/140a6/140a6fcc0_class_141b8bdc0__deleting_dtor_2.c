/* class_141b8bdc0::~class_141b8bdc0 (deleting) (2) @ 0x140a6fcc0
 * name: class_141b8bdc0::~class_141b8bdc0 (deleting) (2) (vtable); C name class_141b8bdc0__deleting_dtor_2
 * 92 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6fcef (indirect)
 *   0x140a6fd09 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8bdc0 g_141b8bdc0 stored
 * destructor of class_141b8bdc0 (deleting) [likely: installs, frees, returns-this]
 * interface:
 *   signature: i64@rax class_141b8bdc0__deleting_dtor_2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8bdc0; /* likely: a class, its layout is in types.h */

struct s_140a6fcc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6fcc0_32) == 12, "");

// 0x140a6fcc0 class_141b8bdc0__deleting_dtor_2 (92 bytes)
// likely: the result (heuristic)
struct class_141b8bdc0 *class_141b8bdc0__deleting_dtor_2(struct class_141b8bdc0 *this, uint8_t a2)
{
    struct s_140a6fcc0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)((void *)this + 24);
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1) /* likely */;
        }
    }
    this->vt = (void *)&g_141b8bdc0;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
