/* class_1420a11f0::~class_1420a11f0 (deleting) @ 0x1418f5310
 * name: class_1420a11f0::~class_1420a11f0 (deleting) (vtable); C name class_1420a11f0__deleting_dtor
 * 62 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f5329 class_142091e00::~class_142091e00
 *   0x1418f533b sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a11f0 g_1420a11f0 stored
 * class: class_1420a11f0 (slot 8 * destructor of class_1420a11f0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 8 of 0x1420a11f0 vtable_1420a11f0 [code]
 * interface:
 *   signature: i64@rax class_1420a11f0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a11f0; /* likely: a class, its layout is in types.h */

// 0x1418f5310 class_1420a11f0__deleting_dtor (62 bytes)
// likely: the result (heuristic)
struct class_1420a11f0 *class_1420a11f0__deleting_dtor(struct class_1420a11f0 *this, uint8_t a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry

    this->vt = (void *)&g_1420a11f0;
    class_142091e00__dtor((struct class_142091e00 *)this, __noarg, r8, r9) /* likely */;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
