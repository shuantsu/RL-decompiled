/* class_141ededc0::~class_141ededc0 (deleting) @ 0x140ead970
 * name: class_141ededc0::~class_141ededc0 (deleting) (vtable); C name class_141ededc0__deleting_dtor
 * 129 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ead997 sub_1403b2ec0
 *   0x140ead9af (indirect)
 *   0x140ead9c2 sub_140324820
 *   0x140ead9d9 sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ededc0 g_141ededc0 stored
 * class: class_141ededc0 (slot 0 * destructor of class_141ededc0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141ededc0 vtable_141ededc0 [code]
 * interface:
 *   signature: i64@rax class_141ededc0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ededc0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x28_64 */

struct s_1403b2ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ead970 class_141ededc0__deleting_dtor (129 bytes)
// likely: the result (heuristic)
struct class_141ededc0 *class_141ededc0__deleting_dtor(struct class_141ededc0 *this, uint8_t a2)
{
    struct s_1403b2ec0_0 *v1;
    void *v2;
    uint64_t v3;

    this->vt = (void *)&g_141ededc0;
    v1 = (struct s_1403b2ec0_0 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_1403b2ec0(v1);
    }
    v2 = (void *)this->f0x28_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1) /* likely */;
        this->f0x28_64 = 0;
    }
    this->f0x18_64 = 0;
    v3 = this->f0x10_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x10_64 = 0;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
