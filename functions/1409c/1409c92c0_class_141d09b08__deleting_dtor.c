/* class_141d09b08::~class_141d09b08 (deleting) @ 0x1409c92c0
 * name: class_141d09b08::~class_141d09b08 (deleting) (vtable); C name class_141d09b08__deleting_dtor
 * 145 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c930a (indirect)
 *   0x1409c930f sub_140438d50
 *   0x1409c931c sub_1417096b8
 *   0x1409c9339 sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d09ae8 g_141d09ae8 stored
 *   0x141d09b08 g_141d09b08 stored
 * class: class_141d09b08 (slot 0 * destructor of class_141d09b08 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141d09b08 vtable_141d09b08 [code]
 * interface:
 *   signature: i64@rax class_141d09b08__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d09b08; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1409c92c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64; /* struct s_1409c92c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c92c0_32) == 504, "");

struct s_1409c92c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c92c0_33) == 12, "");

// 0x1409c92c0 class_141d09b08__deleting_dtor (145 bytes)
// likely: the result (heuristic)
struct class_141d09b08 *class_141d09b08__deleting_dtor(struct class_141d09b08 *this, uint8_t a2)
{
    struct s_1409c92c0_32 *v1;
    struct s_1409c92c0_33 *v2;
    uint32_t v3;

    v1 = (struct s_1409c92c0_32 *)this->f0x8_64;
    this->vt = (void *)&g_141d09b08;
    if (v1 != NULL) {
        v2 = (struct s_1409c92c0_33 *)v1->f0x1f0_64;
        if (v2 != NULL) {
            v3 = v2->f0x8_32;
            v2->f0x8_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v2, 0)(v2, 1) /* likely */;
            }
        }
        sub_140438d50(v1);
        sub_14038f780();
    }
    this->vt = (void *)&g_141d09ae8;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
