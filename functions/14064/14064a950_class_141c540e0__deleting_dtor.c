/* class_141c540e0::~class_141c540e0 (deleting) @ 0x14064a950
 * name: class_141c540e0::~class_141c540e0 (deleting) (vtable); C name class_141c540e0__deleting_dtor
 * 88 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064a97a sub_140324820
 *   0x14064a995 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68160 g_141a68160 stored
 * class: class_141c540e0 (slot 1 * destructor of class_141c540e0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 1 of 0x141c540e0 vtable_141c540e0 [code]
 * interface:
 *   signature: i64@rax class_141c540e0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c540e0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

// 0x14064a950 class_141c540e0__deleting_dtor (88 bytes)
// likely: the result (heuristic)
struct class_141c540e0 *class_141c540e0__deleting_dtor(struct class_141c540e0 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141a68160;
    this->f0x20_64 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x18_64 = 0;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
