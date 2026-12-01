/* class_141ef0120::~class_141ef0120 (deleting) @ 0x140eaa630
 * name: class_141ef0120::~class_141ef0120 (deleting) (vtable); C name class_141ef0120__deleting_dtor
 * 146 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eaa663 (indirect)
 *   0x140eaa66e sub_1402d3400
 *   0x140eaa677 sub_1402d35a0
 *   0x140eaa689 sub_140324820
 *   0x140eaa6aa sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a62110 g_141a62110 stored
 *   0x141ef0120 g_141ef0120 addr|stored
 *   0x1424f2850 g_1424f2850 read 8
 * class: class_141ef0120 (slot 0 * destructor of class_141ef0120 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141ef0120 vtable_141ef0120 [code]
 * interface:
 *   signature: i64@rax class_141ef0120__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef0120; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x48_64 */

// 0x140eaa630 class_141ef0120__deleting_dtor (146 bytes)
// likely: the result (heuristic)
struct class_141ef0120 *class_141ef0120__deleting_dtor(struct class_141ef0120 *this, uint8_t a2)
{
    uint64_t v1, v3;
    void *v2;

    this->vt = (void *)&g_141ef0120;
    v1 = this->f0x48_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f2850;
        VCALL(v2, 2)(v2, v1) /* likely */;
        this->f0x48_64 = 0;
    }
    sub_1402d3400((void *)this + 40);
    sub_1402d35a0((void *)this + 24);
    this->f0x10_64 = 0;
    v3 = this->f0x8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x8_64 = 0;
    }
    this->vt = (void *)&g_141a62110;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
