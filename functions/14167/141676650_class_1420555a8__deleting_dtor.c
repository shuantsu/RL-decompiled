/* class_1420555a8::~class_1420555a8 (deleting) @ 0x141676650
 * name: class_1420555a8::~class_1420555a8 (deleting) (vtable); C name class_1420555a8__deleting_dtor
 * 74 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14167666d (indirect)
 *   0x141676687 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420555a8 g_1420555a8 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_1420555a8 (deleting) [likely: installs, frees, returns-this]
 * interface:
 *   signature: i64@rax class_1420555a8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420555a8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x141676650 class_1420555a8__deleting_dtor (74 bytes)
// likely: the result (heuristic)
struct class_1420555a8 *class_1420555a8__deleting_dtor(struct class_1420555a8 *this, uint8_t a2)
{
    void *v1;

    v1 = *(ptr_u *)&g_14251f348;
    VCALL(v1, 12)(v1, this->f0x18_64) /* likely */;
    this->vt = (void *)&g_1420555a8;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
