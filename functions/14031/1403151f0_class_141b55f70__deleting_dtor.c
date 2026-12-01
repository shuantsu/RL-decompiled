/* class_141b55f70::~class_141b55f70 (deleting) @ 0x1403151f0
 * name: class_141b55f70::~class_141b55f70 (deleting) (vtable); C name class_141b55f70__deleting_dtor
 * 221 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140315249 sub_1403224e0
 *   0x14031526e sub_140ddc960
 *   0x140315280 (indirect)
 *   0x1403152b0 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141b55f70 g_141b55f70 stored
 *   0x1423b8e90 g_1423b8e90 read 8
 * class: class_141b55f70 (slot 0 * destructor of class_141b55f70 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141b55f70 vtable_141b55f70 [code]
 * interface:
 *   signature: i64@rax class_141b55f70__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b55f70; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_32, f0xc8_32 */

// 0x1403151f0 class_141b55f70__deleting_dtor (221 bytes)
// likely: the result (heuristic)
struct class_141b55f70 *class_141b55f70__deleting_dtor(struct class_141b55f70 *this, uint8_t a2)
{
    uint64_t v1, v2;
    void *v3;

    this->vt = (void *)&g_141b55f70;
    v1 = this->f0xa0_64;
    v2 = this->f0xb0_64;
    if ((int64_t)(v2 - v1) >= 1) {
        this->f0xb8_32 = 1;
        sub_1403224e0(this, v1, (uint32_t)v2 - (uint32_t)v1, this->f0xc8_32, 0);
        this->f0xb8_32 = 0;
        v1 = this->f0xa0_64;
        this->f0xb0_64 = v1;
    }
    v3 = *(ptr_u *)&g_1423b8e90;
    if (v3 == NULL) {
        sub_140ddc960();
        v3 = *(ptr_u *)&g_1423b8e90;
    }
    VCALL(v3, 4)(v3, v1) /* likely */;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->vt = (void *)&g_141a681c8;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
