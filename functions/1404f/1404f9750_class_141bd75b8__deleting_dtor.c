/* class_141bd75b8::~class_141bd75b8 (deleting) @ 0x1404f9750
 * name: class_141bd75b8::~class_141bd75b8 (deleting) (vtable); C name class_141bd75b8__deleting_dtor
 * 161 bytes, 12 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f9786 (indirect)
 *   0x1404f97a5 (indirect)
 *   0x1404f97bf (indirect)
 *   0x1404f97d9 sub_1417096b8
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3a68 g_141ba3a68 stored
 * class: class_141bd75b8 (slot 0 * destructor of class_141bd75b8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141bd75b8 vtable_141bd75b8 [code]
 * interface:
 *   signature: i64@rax class_141bd75b8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd75b8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64 */

struct s_1404f9750_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f9750_32) == 12, "");

struct s_1404f9750_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f9750_33) == 12, "");

struct s_1404f9750_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f9750_34) == 12, "");

// 0x1404f9750 class_141bd75b8__deleting_dtor (161 bytes)
// likely: the result (heuristic)
struct class_141bd75b8 *class_141bd75b8__deleting_dtor(struct class_141bd75b8 *this, uint8_t a2)
{
    struct s_1404f9750_32 *v1;
    uint32_t v2, v4, v6;
    struct s_1404f9750_33 *v3;
    struct s_1404f9750_34 *v5;

    v1 = (struct s_1404f9750_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1) /* likely */;
        }
    }
    v3 = (struct s_1404f9750_33 *)this->f0x18_64;
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
        v3->f0x8_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1) /* likely */;
        }
    }
    v5 = (struct s_1404f9750_34 *)this->f0x10_64;
    if (v5 != NULL) {
        v6 = v5->f0x8_32;
        v5->f0x8_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v5, 0)(v5, v6) /* likely */;
        }
    }
    this->vt = (void *)&g_141ba3a68;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
