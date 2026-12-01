/* class_14200ea30::~class_14200ea30 (deleting) @ 0x1413a16f0
 * name: class_14200ea30::~class_14200ea30 (deleting) (vtable); C name class_14200ea30__deleting_dtor
 * 73 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a1715 (indirect)
 *   0x1413a1726 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200ea30 g_14200ea30 stored
 * class: class_14200ea30 (slot 0 * destructor of class_14200ea30 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x14200ea30 vtable_14200ea30 [code]
 *   slot 0 of 0x14200ea70 vtable_14200ea70 [code]
 * interface:
 *   signature: i64@rax class_14200ea30__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200ea30; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1413a16f0 class_14200ea30__deleting_dtor (73 bytes)
// likely: the result (heuristic)
struct class_14200ea30 *class_14200ea30__deleting_dtor(struct class_14200ea30 *this, uint8_t a2)
{
    void *v1;

    this->vt = (void *)&g_14200ea30;
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
