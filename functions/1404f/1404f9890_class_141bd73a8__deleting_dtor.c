/* class_141bd73a8::~class_141bd73a8 (deleting) @ 0x1404f9890
 * name: class_141bd73a8::~class_141bd73a8 (deleting) (vtable); C name class_141bd73a8__deleting_dtor
 * 92 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f98bf (indirect)
 *   0x1404f98d9 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3a68 g_141ba3a68 stored
 * class: class_141bd73a8 (slot 0 * destructor of class_141bd73a8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141bd73a8 vtable_141bd73a8 [code]
 * interface:
 *   signature: i64@rax class_141bd73a8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd73a8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1404f9890_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f9890_32) == 12, "");

// 0x1404f9890 class_141bd73a8__deleting_dtor (92 bytes)
// likely: the result (heuristic)
struct class_141bd73a8 *class_141bd73a8__deleting_dtor(struct class_141bd73a8 *this, uint8_t a2)
{
    struct s_1404f9890_32 *v1;
    uint32_t v2;

    v1 = (struct s_1404f9890_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1) /* likely */;
        }
    }
    this->vt = (void *)&g_141ba3a68;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
