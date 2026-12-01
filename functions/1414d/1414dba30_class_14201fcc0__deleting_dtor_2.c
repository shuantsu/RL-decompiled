/* class_14201fcc0::~class_14201fcc0 (deleting) (2) @ 0x1414dba30
 * name: class_14201fcc0::~class_14201fcc0 (deleting) (2) (vtable); C name class_14201fcc0__deleting_dtor_2
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414dba4d sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201fcc0 g_14201fcc0 stored
 * class: class_14201fcc0 (slot 0 * destructor of class_14201fcc0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x14201fcc0 vtable_14201fcc0 [code]
 * interface:
 *   signature: i64@rax class_14201fcc0__deleting_dtor_2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201fcc0; /* likely: a class, its layout is in types.h */

// 0x1414dba30 class_14201fcc0__deleting_dtor_2 (43 bytes)
// likely: the result (heuristic)
struct class_14201fcc0 *class_14201fcc0__deleting_dtor_2(struct class_14201fcc0 *this, uint8_t a2)
{
    this->vt = (void *)&g_14201fcc0;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
