/* class_141c950b0::~class_141c950b0 (deleting) @ 0x140750620
 * name: class_141c950b0::~class_141c950b0 (deleting) (vtable); C name class_141c950b0__deleting_dtor
 * 265 bytes, 9 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140750666 sub_140337730
 *   0x140750681 sub_140324820
 *   0x140750694 class_141b5f140::~class_141b5f140
 *   0x14075069d class_141b5f140::~class_141b5f140
 *   0x1407506c0 (indirect)
 *   0x1407506cb class_141b7b258::~class_141b7b258
 *   0x1407506e7 sub_140324820
 *   0x140750708 sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b83ce8 g_141b83ce8 stored
 *   0x141bd5a80 g_141bd5a80 stored
 *   0x141c94c90 g_141c94c90 stored
 *   0x141c950b0 g_141c950b0 stored
 *   0x141c95108 g_141c95108 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141c950b0 (slot 1 * destructor of class_141c950b0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 1 of 0x141c950b0 vtable_141c950b0 [code]
 * interface:
 *   signature: i64@rax class_141c950b0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c950b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x20_64, f0x48_64, f0x108_32, f0x110_64 */

// 0x140750620 class_141c950b0__deleting_dtor (265 bytes)
// likely: the result (heuristic)
struct class_141c950b0 *class_141c950b0__deleting_dtor(struct class_141c950b0 *this, uint8_t a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    this->vt = (void *)&g_141c950b0;
    this->f0x20_64 = (uint64_t)&g_141c95108;
    sub_140337730((void *)this + (this->f0x18_32 == 0 ? (uint32_t)176 : 88));
    this->f0x108_32 = 0;
    v1 = this->f0x110_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x110_64 = 0;
    }
    class_141b5f140__dtor((struct class_141b5f140 *)((uint64_t)this + 176));
    class_141b5f140__dtor((struct class_141b5f140 *)((uint64_t)this + 88));
    this->f0x20_64 = (uint64_t)&g_141b83ce8;
    v2 = this->f0x48_64;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 228)(v3, v2) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&this->f0x20_64);
    this->vt = (void *)&g_141c94c90;
    this->f0x10_64 = 0;
    v4 = this->f0x8_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x8_64 = 0;
    }
    this->vt = (void *)&g_141bd5a80;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
