/* class_141a61288::~class_141a61288 (deleting) @ 0x1402838c0
 * name: class_141a61288::~class_141a61288 (deleting) (vtable); C name class_141a61288__deleting_dtor
 * 137 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402838de sub_140299710
 *   0x1402838ec (indirect)
 *   0x1402838f2 sub_1402c4290
 *   0x140283907 sub_1402c4290
 *   0x14028391d class_141a60aa0::~class_141a60aa0
 *   0x140283931 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a61288 g_141a61288 arg|stored
 * class: class_141a61288 (slot 0 * destructor of class_141a61288 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141a61288 vtable_141a61288 [code]
 * interface:
 *   signature: i64@rax class_141a61288__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61288; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x1c_64, f0x28_64, f0x30_8 */

struct class_141a61258; /* likely: a class, its layout is in types.h */

// 0x1402838c0 class_141a61288__deleting_dtor (137 bytes)
// likely: the result (heuristic)
struct class_141a61288 *class_141a61288__deleting_dtor(struct class_141a61288 *this, uint8_t a2)
{
    struct class_141a61258 *v1;
    uint64_t v2;

    this->vt = (void *)&g_141a61288;
    sub_140299710(this);
    v1 = (struct class_141a61258 *)this->f0x10_64;
    v1->vt->vf0_deleting_dtor(v1, 0) /* likely */;
    sub_1402c4290(this->f0x10_64);
    v2 = this->f0x28_64;
    if (v2 != 0 && this->f0x30_8 != 0) {
        sub_1402c4290(v2);
    }
    this->f0x30_8 = 1;
    this->f0x28_64 = 0;
    this->f0x1c_64 = 0;
    class_141a60aa0__dtor((struct class_141a60aa0 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
