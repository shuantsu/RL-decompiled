/* class_14208bc40::~class_14208bc40 (deleting) @ 0x141842bd0
 * name: class_14208bc40::~class_14208bc40 (deleting) (vtable); C name class_14208bc40__deleting_dtor
 * 83 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141842bf3 sub_1418428f0
 *   0x141842bfc class_142076bf0::~class_142076bf0
 *   0x141842c0f sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14208bc40 g_14208bc40 stored
 * class: class_14208bc40 (slot 0 * destructor of class_14208bc40 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x14208bc40 vtable_14208bc40 [code]
 * interface:
 *   signature: i64@rax class_14208bc40__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208bc40; /* likely: a class, its layout is in types.h */

// 0x141842bd0 class_14208bc40__deleting_dtor (83 bytes)
// likely: the result (heuristic)
struct class_14208bc40 *class_14208bc40__deleting_dtor(struct class_14208bc40 *this, uint8_t a2)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_14208bc40;
    sub_1418428f0(this);
    class_142076bf0__dtor((struct class_142076bf0 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
