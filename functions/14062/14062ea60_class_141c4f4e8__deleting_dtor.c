/* class_141c4f4e8::~class_141c4f4e8 (deleting) @ 0x14062ea60
 * name: class_141c4f4e8::~class_141c4f4e8 (deleting) (vtable); C name class_141c4f4e8__deleting_dtor
 * 134 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062ea96 (indirect)
 *   0x14062eaad sub_140324820
 *   0x14062eace sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a62110 g_141a62110 stored
 *   0x141c4f4e8 g_141c4f4e8 stored
 *   0x1424f2850 g_1424f2850 read 8
 * class: class_141c4f4e8 (slot 0 * destructor of class_141c4f4e8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141c4f4e8 vtable_141c4f4e8 [code]
 * interface:
 *   signature: i64@rax class_141c4f4e8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4f4e8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0xb0_64 */

// 0x14062ea60 class_141c4f4e8__deleting_dtor (134 bytes)
// likely: the result (heuristic)
struct class_141c4f4e8 *class_141c4f4e8__deleting_dtor(struct class_141c4f4e8 *this, uint8_t a2)
{
    uint64_t v1, v3;
    void *v2;

    this->vt = (void *)&g_141c4f4e8;
    v1 = this->f0xb0_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f2850;
        VCALL(v2, 2)(v2, v1) /* likely */;
        this->f0xb0_64 = 0;
    }
    this->f0x18_64 = 0;
    v3 = this->f0x10_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x10_64 = 0;
    }
    this->vt = (void *)&g_141a62110;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
