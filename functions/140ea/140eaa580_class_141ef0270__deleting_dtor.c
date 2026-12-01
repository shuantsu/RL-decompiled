/* class_141ef0270::~class_141ef0270 (deleting) @ 0x140eaa580
 * name: class_141ef0270::~class_141ef0270 (deleting) (vtable); C name class_141ef0270__deleting_dtor
 * 176 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eaa5b3 (indirect)
 *   0x140eaa5ce sub_1403b2ec0
 *   0x140eaa5e4 (indirect)
 *   0x140eaa5f7 sub_140324820
 *   0x140eaa618 sub_1417096b8
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a62110 g_141a62110 stored
 *   0x141ededc0 g_141ededc0 stored
 *   0x141ef0270 g_141ef0270 stored
 *   0x1424f2850 g_1424f2850 read 8
 * class: class_141ef0270 (slot 0 * destructor of class_141ef0270 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141ef0270 vtable_141ef0270 [code]
 * interface:
 *   signature: i64@rax class_141ef0270__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef0270; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x30_64, f0x40_64 */

struct s_1403b2ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x140eaa580 class_141ef0270__deleting_dtor (176 bytes)
// likely: the result (heuristic)
struct class_141ef0270 *class_141ef0270__deleting_dtor(struct class_141ef0270 *this, uint8_t a2)
{
    uint64_t v1, v5;
    void *v2, *v4;
    struct s_1403b2ec0_0 *v3;

    this->vt = (void *)&g_141ef0270;
    v1 = this->f0x40_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f2850;
        VCALL(v2, 2)(v2, v1) /* likely */;
        this->f0x40_64 = 0;
    }
    this->f0x8_64 = (uint64_t)&g_141ededc0;
    v3 = (struct s_1403b2ec0_0 *)this->f0x10_64;
    if (v3 != NULL) {
        sub_1403b2ec0(v3);
    }
    v4 = (void *)this->f0x30_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1) /* likely */;
        this->f0x30_64 = 0;
    }
    this->f0x20_64 = 0;
    v5 = this->f0x18_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x18_64 = 0;
    }
    this->vt = (void *)&g_141a62110;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
