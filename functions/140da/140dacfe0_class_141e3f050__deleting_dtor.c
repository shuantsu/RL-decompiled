/* class_141e3f050::~class_141e3f050 (deleting) @ 0x140dacfe0
 * name: class_141e3f050::~class_141e3f050 (deleting) (vtable); C name class_141e3f050__deleting_dtor
 * 74 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dacffb (indirect)
 *   0x140dad017 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3a68 g_141ba3a68 stored
 * class: class_141e3f050 (slot 0 * destructor of class_141e3f050 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141e3f050 vtable_141e3f050 [code]
 * interface:
 *   signature: i64@rax class_141e3f050__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f050; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x140dacfe0 class_141e3f050__deleting_dtor (74 bytes)
// likely: the result (heuristic)
struct class_141e3f050 *class_141e3f050__deleting_dtor(struct class_141e3f050 *this, uint8_t a2)
{
    void *v1;

    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
    }
    this->vt = (void *)&g_141ba3a68;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
