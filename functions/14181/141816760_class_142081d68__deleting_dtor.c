/* class_142081d68::~class_142081d68 (deleting) @ 0x141816760
 * name: class_142081d68::~class_142081d68 (deleting) (vtable); C name class_142081d68__deleting_dtor
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181677d sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142081d68 g_142081d68 stored
 * class: class_142081d68 (slot 4 * destructor of class_142081d68 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 4 of 0x142081d68 vtable_142081d68 [code]
 * interface:
 *   signature: i64@rax class_142081d68__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142081d68; /* likely: a class, its layout is in types.h */

// 0x141816760 class_142081d68__deleting_dtor (43 bytes)
// likely: the result (heuristic)
struct class_142081d68 *class_142081d68__deleting_dtor(struct class_142081d68 *this, uint8_t a2)
{
    this->vt = (void *)&g_142081d68;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
