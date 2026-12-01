/* class_141ce1af8::~class_141ce1af8 (deleting) @ 0x1408f7350
 * name: class_141ce1af8::~class_141ce1af8 (deleting) (vtable); C name class_141ce1af8__deleting_dtor
 * 240 bytes, 13 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f7379 sub_140324820
 *   0x1408f7398 sub_140324820
 *   0x1408f73ab sub_1408edc40
 *   0x1408f73c3 sub_140324820
 *   0x1408f73d3 sub_1402e23b0
 *   0x1408f73e5 sub_140324820
 *   0x1408f740b (indirect)
 *   0x1408f7415 class_141b7b258::~class_141b7b258
 *   0x1408f7428 sub_1417096b8
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b83ce8 g_141b83ce8 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141ce1af8 (slot 0 * destructor of class_141ce1af8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141ce1af8 vtable_141ce1af8 [code]
 * interface:
 *   signature: i64@rax class_141ce1af8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce1af8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x38_64, f0x40_64, f0xa0_64, f0xa8_64, f0xc0_64, f0xc8_64, f0xd8_64, f0xe0_64 */

// 0x1408f7350 class_141ce1af8__deleting_dtor (240 bytes)
// likely: the result (heuristic)
struct class_141ce1af8 *class_141ce1af8__deleting_dtor(struct class_141ce1af8 *this, uint8_t a2)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6;

    this->f0xe0_64 = 0;
    v1 = this->f0xd8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xd8_64 = 0;
    }
    this->f0xc8_64 = 0;
    v2 = this->f0xc0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xc0_64 = 0;
    }
    sub_1408edc40((void *)this + 176);
    this->f0xa8_64 = 0;
    v3 = this->f0xa0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xa0_64 = 0;
    }
    sub_1402e23b0((void *)this + 80);
    this->f0x40_64 = 0;
    v4 = this->f0x38_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x38_64 = 0;
    }
    this->vt = (void *)&g_141b83ce8;
    v5 = this->f0x28_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 228)(v6, v5) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
