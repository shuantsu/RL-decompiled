/* class_14207a418::~class_14207a418 (deleting) @ 0x1417d7cb0
 * name: class_14207a418::~class_14207a418 (deleting) (vtable); C name class_14207a418__deleting_dtor
 * 110 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d7ce6 (indirect)
 *   0x1417d7d0a sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14207a340 g_14207a340 stored
 *   0x14207a418 g_14207a418 stored
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207a418 (slot 14 * destructor of class_14207a418 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 14 of 0x14207a418 vtable_14207a418 [code]
 * interface:
 *   signature: i64@rax class_14207a418__deleting_dtor(i64 a0@rcx, i8 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a418; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x1417d7cb0 class_14207a418__deleting_dtor (110 bytes)
// likely: the result; parameter a3, a4 (heuristic)
struct class_14207a418 *class_14207a418__deleting_dtor(struct class_14207a418 *this, uint8_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    void *v2;

    this->vt = (void *)&g_14207a418;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1425578d0;
        VCALL(v2, 5)(v2, v1, a3, a4, 0xfffffffffffffffe) /* likely */;
        this->f0x18_64 = 0;
    }
    this->vt = (void *)&g_14207a340;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
