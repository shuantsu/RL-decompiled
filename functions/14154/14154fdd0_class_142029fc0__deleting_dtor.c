/* class_142029fc0::~class_142029fc0 (deleting) @ 0x14154fdd0
 * name: class_142029fc0::~class_142029fc0 (deleting) (vtable); C name class_142029fc0__deleting_dtor
 * 112 bytes, 8 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154fe10 sub_141543270
 *   0x14154fe2d sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420296d8 g_1420296d8 stored
 *   0x142029fc0 g_142029fc0 stored
 * class: class_142029fc0 (slot 0 * destructor of class_142029fc0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x142029fc0 vtable_142029fc0 [code]
 * interface:
 *   signature: i64@rax class_142029fc0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142029fc0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_14154fdd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154fdd0_32) == 36, "");

// 0x14154fdd0 class_142029fc0__deleting_dtor (112 bytes)
// likely: the result (heuristic)
struct class_142029fc0 *class_142029fc0__deleting_dtor(struct class_142029fc0 *this, uint8_t a2)
{
    struct s_14154fdd0_32 *v1;
    uint32_t v2;

    this->vt = (void *)&g_142029fc0;
    v1 = (struct s_14154fdd0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        if (((uint8_t)(uint64_t)v1 & 1) == 0) {
            v2 = v1->f0x20_32;
            if ((v2 & 0x3fffff) != 0) {
                v1->f0x20_32 = v2 - 1;
                sub_141543270(v1);
            }
        } else {
            this->f0x10_64 = (uint64_t)v1 - 1;
        }
    }
    this->vt = (void *)&g_1420296d8;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
