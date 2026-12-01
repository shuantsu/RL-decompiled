/* class_141ce1a28::~class_141ce1a28 (deleting) @ 0x1408f7230
 * name: class_141ce1a28::~class_141ce1a28 (deleting) (vtable); C name class_141ce1a28__deleting_dtor
 * 129 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f725a (indirect)
 *   0x1408f7281 (indirect)
 *   0x1408f728b class_141b7b258::~class_141b7b258
 *   0x1408f729e sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b83ce8 g_141b83ce8 stored
 *   0x141ce1a28 g_141ce1a28 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141ce1a28 (slot 0 * destructor of class_141ce1a28 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141ce1a28 vtable_141ce1a28 [code]
 * interface:
 *   signature: i64@rax class_141ce1a28__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce1a28; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x48_64 */

// 0x1408f7230 class_141ce1a28__deleting_dtor (129 bytes)
// likely: the result (heuristic)
struct class_141ce1a28 *class_141ce1a28__deleting_dtor(struct class_141ce1a28 *this, uint8_t a2)
{
    void *v1, *v3;
    uint64_t v2;

    this->vt = (void *)&g_141ce1a28;
    v1 = (void *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    this->f0x48_64 = 0;
    this->vt = (void *)&g_141b83ce8;
    v2 = this->f0x28_64;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 228)(v3, v2) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
