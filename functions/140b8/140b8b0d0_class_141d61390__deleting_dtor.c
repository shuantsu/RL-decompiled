/* class_141d61390::~class_141d61390 (deleting) @ 0x140b8b0d0
 * name: class_141d61390::~class_141d61390 (deleting) (vtable); C name class_141d61390__deleting_dtor
 * 87 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8b0fa (indirect)
 *   0x140b8b114 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d5f370 g_141d5f370 stored
 *   0x141d61390 g_141d61390 stored
 * class: class_141d61390 (slot 0 * destructor of class_141d61390 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141d61390 vtable_141d61390 [code]
 * interface:
 *   signature: i64@rax class_141d61390__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d61390; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct class_141d61338; /* likely: a class, its layout is in types.h */

// 0x140b8b0d0 class_141d61390__deleting_dtor (87 bytes)
// likely: the result (heuristic)
struct class_141d61390 *class_141d61390__deleting_dtor(struct class_141d61390 *this, uint8_t a2)
{
    struct class_141d61338 *v1;

    this->vt = (void *)&g_141d61390;
    v1 = (struct class_141d61338 *)this->f0x18_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1) /* likely */;
    }
    this->vt = (void *)&g_141d5f370;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
