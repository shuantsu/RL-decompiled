/* class_141e2a168::~class_141e2a168 (deleting) @ 0x140d63cf0
 * name: class_141e2a168::~class_141e2a168 (deleting) (vtable); C name class_141e2a168__deleting_dtor
 * 101 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d63d1a (indirect)
 *   0x140d63d3d sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68378 g_141a68378 stored
 * class: class_141e2a168 (slot 0 * destructor of class_141e2a168 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141e2a168 vtable_141e2a168 [code]
 * interface:
 *   signature: i64@rax class_141e2a168__deleting_dtor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x140d63cf0 class_141e2a168__deleting_dtor (101 bytes)
// likely: the result (heuristic)
struct class_141e2a168 *class_141e2a168__deleting_dtor(struct class_141e2a168 *this, uint64_t a2)
{
    void *v1;

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, (uint64_t)v1 != (uint64_t)this + 8) /* likely */;
        this->f0x40_64 = 0;
    }
    this->vt = (void *)&g_141a68378;
    if (((uint8_t)a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
