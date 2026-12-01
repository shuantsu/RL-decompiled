/* class_141cfd378::~class_141cfd378 (deleting) @ 0x1409ad610
 * name: class_141cfd378::~class_141cfd378 (deleting) (vtable); C name class_141cfd378__deleting_dtor
 * 84 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409ad637 (indirect)
 *   0x1409ad651 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cfd378 g_141cfd378 stored
 *   0x14206e738 vtable_NxUserAllocator stored
 *   0x1424f2850 g_1424f2850 read 8
 * class: class_141cfd378 (slot 7 * destructor of class_141cfd378 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 7 of 0x141cfd378 vtable_141cfd378 [code]
 * interface:
 *   signature: i64@rax class_141cfd378__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cfd378; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1409ad610 class_141cfd378__deleting_dtor (84 bytes)
// likely: the result (heuristic)
struct class_141cfd378 *class_141cfd378__deleting_dtor(struct class_141cfd378 *this, uint8_t a2)
{
    void *v1;

    this->vt = (void *)&g_141cfd378;
    v1 = *(ptr_u *)&g_1424f2850;
    VCALL(v1, 2)(v1, this->f0x8_64) /* likely */;
    this->vt = (void *)&vtable_NxUserAllocator;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
