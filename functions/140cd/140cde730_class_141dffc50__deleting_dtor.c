/* class_141dffc50::~class_141dffc50 (deleting) @ 0x140cde730
 * name: class_141dffc50::~class_141dffc50 (deleting) (vtable); C name class_141dffc50__deleting_dtor
 * 73 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cde748 sub_14135f700
 *   0x140cde766 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a62110 g_141a62110 stored
 * class: class_141dffc50 (slot 0 * destructor of class_141dffc50 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141dffc50 vtable_141dffc50 [code]
 * interface:
 *   signature: i64@rax class_141dffc50__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dffc50; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x140cde730 class_141dffc50__deleting_dtor (73 bytes)
// likely: the result (heuristic)
struct class_141dffc50 *class_141dffc50__deleting_dtor(struct class_141dffc50 *this, uint8_t a2)
{
    struct s_14135f700_0 *v1;

    v1 = (struct s_14135f700_0 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    this->vt = (void *)&g_141a62110;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
