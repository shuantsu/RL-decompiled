/* class_141f1a348::~class_141f1a348 (deleting) @ 0x140fce400
 * name: class_141f1a348::~class_141f1a348 (deleting) (vtable); C name class_141f1a348__deleting_dtor
 * 91 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fce422 sub_140fe41f0
 *   0x140fce435 sub_140fa1a10
 *   0x140fce448 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1a328 g_141f1a328 stored
 *   0x141f1a348 g_141f1a348 stored
 * class: class_141f1a348 (slot 0 * destructor of class_141f1a348 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f1a348 vtable_141f1a348 [code]
 * interface:
 *   signature: i64@rax class_141f1a348__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a348; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_140fe41f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fce400 class_141f1a348__deleting_dtor (91 bytes)
// likely: the result (heuristic)
struct class_141f1a348 *class_141f1a348__deleting_dtor(struct class_141f1a348 *this, uint8_t a2)
{
    struct s_140fe41f0_0 *v1;

    this->vt = (void *)&g_141f1a348;
    v1 = (struct s_140fe41f0_0 *)this->f0x50_64;
    if (v1 != NULL) {
        sub_140fe41f0(v1);
    }
    this->vt = (void *)&g_141f1a328;
    sub_140fa1a10((void *)this + 32);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
