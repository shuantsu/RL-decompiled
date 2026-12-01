/* class_141c2a228::~class_141c2a228 (deleting) @ 0x1405aa780
 * name: class_141c2a228::~class_141c2a228 (deleting) (vtable); C name class_141c2a228__deleting_dtor
 * 71 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405aa799 sub_1405535e0
 *   0x1405aa7a1 sub_140439840
 *   0x1405aa7b4 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c2a228 g_141c2a228 stored
 * class: class_141c2a228 (slot 0 * destructor of class_141c2a228 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141c2a228 vtable_141c2a228 [code]
 * interface:
 *   signature: i64@rax class_141c2a228__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c2a228; /* likely: a class, its layout is in types.h */

// 0x1405aa780 class_141c2a228__deleting_dtor (71 bytes)
// likely: the result (heuristic)
struct class_141c2a228 *class_141c2a228__deleting_dtor(struct class_141c2a228 *this, uint8_t a2)
{
    this->vt = (void *)&g_141c2a228;
    sub_1405535e0(this);
    sub_140439840(this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
