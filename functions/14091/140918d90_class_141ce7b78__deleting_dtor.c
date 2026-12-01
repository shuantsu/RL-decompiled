/* class_141ce7b78::~class_141ce7b78 (deleting) @ 0x140918d90
 * name: class_141ce7b78::~class_141ce7b78 (deleting) (vtable); C name class_141ce7b78__deleting_dtor
 * 129 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140918dba (indirect)
 *   0x140918de1 (indirect)
 *   0x140918deb class_141b7b258::~class_141b7b258
 *   0x140918dfe sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b83ce8 g_141b83ce8 stored
 *   0x141ce7b78 g_141ce7b78 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141ce7b78 (slot 0 * destructor of class_141ce7b78 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141ce7b78 vtable_141ce7b78 [code]
 * interface:
 *   signature: i64@rax class_141ce7b78__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce7b78; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64 */

struct class_141ce82d0; /* likely: a class, its layout is in types.h */

// 0x140918d90 class_141ce7b78__deleting_dtor (129 bytes)
// likely: the result (heuristic)
struct class_141ce7b78 *class_141ce7b78__deleting_dtor(struct class_141ce7b78 *this, uint8_t a2)
{
    struct class_141ce82d0 *v1;
    uint64_t v2;
    void *v3;

    this->vt = (void *)&g_141ce7b78;
    v1 = (struct class_141ce82d0 *)this->f0x30_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1) /* likely */;
        this->f0x30_64 = 0;
    }
    this->vt = (void *)&g_141b83ce8;
    v2 = this->f0x28_64;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 228)(v3, v2) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
