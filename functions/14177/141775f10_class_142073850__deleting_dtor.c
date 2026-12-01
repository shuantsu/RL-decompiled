/* class_142073850::~class_142073850 (deleting) @ 0x141775f10
 * name: class_142073850::~class_142073850 (deleting) (vtable); C name class_142073850__deleting_dtor
 * 121 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141775f54 (indirect)
 *   0x141775f62 (indirect)
 *   0x141775f75 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142073850 g_142073850 stored
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142073850 (slot 0 * destructor of class_142073850 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x142073850 vtable_142073850 [code]
 * interface:
 *   signature: i64@rax class_142073850__deleting_dtor(i64 a0@rcx, i8 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142073850; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0x18_64 */

struct s_141775f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141775f10_32) == 40, "");

// 0x141775f10 class_142073850__deleting_dtor (121 bytes)
// likely: the result; parameter a3, a4 (heuristic)
struct class_142073850 *class_142073850__deleting_dtor(struct class_142073850 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_141775f10_32 *v1;
    void *v2;

    this->vt = (void *)&g_142073850;
    if (this->f0x18_64 != 0 && this->f0x8_8 == 0) {
        v1 = *(ptr_u *)&g_1425578c8;
        if (v1 == NULL) {
            __trap("bp");
        }
        v2 = (void *)VCALL(&v1->f0x20_64, 5)((void *)v1 + 32, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
        VCALL(v2, 5)(v2, this->f0x18_64) /* likely */;
    }
    if (((uint8_t)a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
