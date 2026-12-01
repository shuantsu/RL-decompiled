/* class_141c070f0::~class_141c070f0 (deleting) @ 0x140588870
 * name: class_141c070f0::~class_141c070f0 (deleting) (vtable); C name class_141c070f0__deleting_dtor
 * 84 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058889c (indirect)
 *   0x1405888b1 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c070f0 g_141c070f0 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141c070f0 (slot 0 * destructor of class_141c070f0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141c070f0 vtable_141c070f0 [code]
 *   slot 0 of 0x141ca7e50 vtable_141ca7e50 [code]
 * interface:
 *   signature: i64@rax class_141c070f0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140822150 at 0x1408233ae, through class_141ca7e50::vf0 (vf0_deleting_dtor)
 */
struct class_141c070f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140588870 class_141c070f0__deleting_dtor (84 bytes)
// likely: the result (heuristic)
struct class_141c070f0 *class_141c070f0__deleting_dtor(struct class_141c070f0 *this, uint8_t a2)
{
    uint64_t v1;
    void *v2;

    this->vt = (void *)&g_141c070f0;
    v1 = this->f0x8_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 227)(v2, v1) /* likely */;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
