/* class_14209b320::~class_14209b320 (deleting) @ 0x1418d7100
 * name: class_14209b320::~class_14209b320 (deleting) (vtable); C name class_14209b320__deleting_dtor
 * 85 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d7125 sub_1417a77e0
 *   0x1418d712e class_142076bf0::~class_142076bf0
 *   0x1418d7141 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14209b320 g_14209b320 arg|stored
 * class: class_14209b320 (slot 0 * destructor of class_14209b320 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x14209b320 vtable_14209b320 [code]
 * interface:
 *   signature: i64@rax class_14209b320__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209b320; /* likely: a class, its layout is in types.h */

// 0x1418d7100 class_14209b320__deleting_dtor (85 bytes)
// likely: the result (heuristic)
struct class_14209b320 *class_14209b320__deleting_dtor(struct class_14209b320 *this, uint8_t a2)
{
    uint64_t r9; // = r9 at entry
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_14209b320;
    sub_1417a77e0(this, 0, __noarg, r9) /* likely */;
    class_142076bf0__dtor((struct class_142076bf0 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
