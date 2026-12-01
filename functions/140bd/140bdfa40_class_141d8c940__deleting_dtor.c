/* class_141d8c940::~class_141d8c940 (deleting) @ 0x140bdfa40
 * name: class_141d8c940::~class_141d8c940 (deleting) (vtable); C name class_141d8c940__deleting_dtor
 * 122 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdfa73 (indirect)
 *   0x140bdfaa7 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a608a0 g_141a608a0 stored
 *   0x141a62110 g_141a62110 stored
 *   0x141d8c8d0 g_141d8c8d0 stored
 *   0x1424f2850 g_1424f2850 read 8
 * class: class_141d8c940 (slot 0 * destructor of class_141d8c940 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141d8c940 vtable_141d8c940 [code]
 * interface:
 *   signature: i64@rax class_141d8c940__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c940; /* likely: a class, its layout is in types.h; fields used here: f0x120_64, f0x138_64 */

// 0x140bdfa40 class_141d8c940__deleting_dtor (122 bytes)
// likely: the result (heuristic)
struct class_141d8c940 *class_141d8c940__deleting_dtor(struct class_141d8c940 *this, uint8_t a2)
{
    uint64_t v1;
    void *v2;

    this->f0x120_64 = (uint64_t)&g_141d8c8d0;
    v1 = this->f0x138_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f2850;
        VCALL(v2, 2)(v2, v1) /* likely */;
        this->f0x138_64 = 0;
    }
    this->f0x120_64 = (uint64_t)&g_141a62110;
    this->vt = (void *)&g_141a608a0;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
