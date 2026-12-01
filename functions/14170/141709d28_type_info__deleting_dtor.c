/* type_info::~type_info (deleting) @ 0x141709d28
 * name: type_info::~type_info (deleting) (vtable); C name type_info__deleting_dtor
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141709d45 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142068d30 vtable_type_info stored
 * class: type_info (slot 0 * destructor of type_info (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x142068d30 type_info [msvc]
 * interface:
 *   signature: i64@rax type_info__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct type_info; /* likely: a class, its layout is in types.h */

// 0x141709d28 type_info__deleting_dtor (43 bytes)
// likely: the result (heuristic)
struct type_info *type_info__deleting_dtor(struct type_info *this, uint8_t a2)
{
    this->vt = (void *)&vtable_type_info;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
