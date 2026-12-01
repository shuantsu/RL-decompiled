/* class_141a8c518::~class_141a8c518 (deleting) @ 0x1402e45c0
 * name: class_141a8c518::~class_141a8c518 (deleting) (vtable); C name class_141a8c518__deleting_dtor
 * 89 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e45f4 (indirect)
 *   0x1402e4606 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8c518 g_141a8c518 stored
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1423b8e64 g_1423b8e64 read 4
 * class: class_141a8c518 (slot 0 * destructor of class_141a8c518 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141a8c518 vtable_141a8c518 [code]
 * interface:
 *   signature: i64@rax class_141a8c518__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8c518; /* likely: a class, its layout is in types.h */

// 0x1402e45c0 class_141a8c518__deleting_dtor (89 bytes)
// likely: the result (heuristic)
struct class_141a8c518 *class_141a8c518__deleting_dtor(struct class_141a8c518 *this, uint8_t a2)
{
    void *v1;

    this->vt = (void *)&g_141a8c518;
    if (*(uint32_u *)&g_1423b8e64 == 0) {
        v1 = *(ptr_u *)&g_1423b8df0;
        if (v1 != NULL) {
            VCALL(v1, 12)(v1, this) /* likely */;
        }
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
