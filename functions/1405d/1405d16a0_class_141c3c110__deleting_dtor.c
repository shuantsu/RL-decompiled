/* class_141c3c110::~class_141c3c110 (deleting) @ 0x1405d16a0
 * name: class_141c3c110::~class_141c3c110 (deleting) (vtable); C name class_141c3c110__deleting_dtor
 * 103 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d16e0 free (import)
 *   0x1405d16f4 sub_1417096b8
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c3c110 g_141c3c110 stored
 * class: class_141c3c110 (slot 0 * destructor of class_141c3c110 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141c3c110 vtable_141c3c110 [code]
 * interface:
 *   signature: i64@rax class_141c3c110__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3c110; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64 */

// 0x1405d16a0 class_141c3c110__deleting_dtor (103 bytes)
// likely: the result (heuristic)
struct class_141c3c110 *class_141c3c110__deleting_dtor(struct class_141c3c110 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;
    void *v4;

    this->vt = (void *)&g_141c3c110;
    v1 = this->f0x18_64;
    v2 = this->f0x20_64;
    v3 = this->f0x10_64 < v1 ? this->f0x10_64 : v1;
    v4 = (void *)(v2 + v3);
    while (v3 != 0) {
        v4 = v4 - 1;
        *(uint8_t *)v4 = 0;
        v3 = v3 - 1;
    }
    free(v2, v4) /* likely */;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
