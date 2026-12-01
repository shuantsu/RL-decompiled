/* class_141b55d50::~class_141b55d50 (deleting) @ 0x140315410
 * name: class_141b55d50::~class_141b55d50 (deleting) (vtable); C name class_141b55d50__deleting_dtor
 * 135 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140315447 sub_140ddc960
 *   0x140315459 (indirect)
 *   0x14031547f sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x1423b8e90 g_1423b8e90 read 8
 * class: class_141b55d50 (slot 0 * destructor of class_141b55d50 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141b55d50 vtable_141b55d50 [code]
 * interface:
 *   signature: i64@rax class_141b55d50__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b55d50; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_64 */

// 0x140315410 class_141b55d50__deleting_dtor (135 bytes)
// likely: the result (heuristic)
struct class_141b55d50 *class_141b55d50__deleting_dtor(struct class_141b55d50 *this, uint8_t a2)
{
    uint64_t v1;
    void *v2;

    this->f0xc8_64 = 0;
    v1 = this->f0xc0_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1423b8e90;
        if (v2 == NULL) {
            sub_140ddc960();
            v2 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v2, 4)(v2, v1) /* likely */;
        this->f0xc0_64 = 0;
    }
    this->vt = (void *)&g_141a681c8;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
