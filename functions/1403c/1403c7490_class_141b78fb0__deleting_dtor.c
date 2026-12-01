/* class_141b78fb0::~class_141b78fb0 (deleting) @ 0x1403c7490
 * name: class_141b78fb0::~class_141b78fb0 (deleting) (vtable); C name class_141b78fb0__deleting_dtor
 * 118 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c74bb (indirect)
 *   0x1403c74cf sub_140324820
 *   0x1403c74df class_141a8c518::~class_141a8c518
 *   0x1403c74f3 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b78fb0 g_141b78fb0 stored
 *   0x1423b8df0 g_1423b8df0 read 8
 * class: class_141b78fb0 (slot 0 * destructor of class_141b78fb0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141b78fb0 vtable_141b78fb0 [code]
 * interface:
 *   signature: i64@rax class_141b78fb0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78fb0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x1403c7490 class_141b78fb0__deleting_dtor (118 bytes)
// likely: the result (heuristic)
struct class_141b78fb0 *class_141b78fb0__deleting_dtor(struct class_141b78fb0 *this, uint8_t a2)
{
    void *v1;
    uint64_t v2;

    this->vt = (void *)&g_141b78fb0;
    v1 = *(ptr_u *)&g_1423b8df0;
    VCALL(v1, 11)(v1, 35, this) /* likely */;
    this->f0x10_64 = 0;
    v2 = this->f0x8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x8_64 = 0;
    }
    class_141a8c518__dtor((struct class_141a8c518 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
