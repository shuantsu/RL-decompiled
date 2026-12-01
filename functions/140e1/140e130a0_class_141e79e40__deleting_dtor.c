/* class_141e79e40::~class_141e79e40 (deleting) @ 0x140e130a0
 * name: class_141e79e40::~class_141e79e40 (deleting) (vtable); C name class_141e79e40__deleting_dtor
 * 170 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e130d3 (indirect)
 *   0x140e130e9 sub_1403b2ec0
 *   0x140e130fb sub_140324820
 *   0x140e13111 sub_140324820
 *   0x140e13132 sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a62110 g_141a62110 stored
 *   0x141e6a438 g_141e6a438 stored
 *   0x141e79e40 g_141e79e40 stored
 *   0x1424f2850 g_1424f2850 read 8
 * class: class_141e79e40 (slot 0 * destructor of class_141e79e40 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141e79e40 vtable_141e79e40 [code]
 * interface:
 *   signature: i64@rax class_141e79e40__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e79e40; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x48_64 */

struct s_1403b2ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e130a0 class_141e79e40__deleting_dtor (170 bytes)
// likely: the result (heuristic)
struct class_141e79e40 *class_141e79e40__deleting_dtor(struct class_141e79e40 *this, uint8_t a2)
{
    uint64_t v1, v3, v4;
    void *v2;

    this->vt = (void *)&g_141e79e40;
    v1 = this->f0x48_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f2850;
        VCALL(v2, 2)(v2, v1) /* likely */;
        this->f0x48_64 = 0;
    }
    this->f0x8_64 = (uint64_t)&g_141e6a438;
    sub_1403b2ec0(this->f0x10_64);
    this->f0x30_64 = 0;
    v3 = this->f0x28_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x28_64 = 0;
    }
    this->f0x20_64 = 0;
    v4 = this->f0x18_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x18_64 = 0;
    }
    this->vt = (void *)&g_141a62110;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
