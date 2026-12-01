/* class_141d60e48::~class_141d60e48 (deleting) @ 0x140b8b290
 * name: class_141d60e48::~class_141d60e48 (deleting) (vtable); C name class_141d60e48__deleting_dtor
 * 236 bytes, 13 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8b2b2 sub_140324820
 *   0x140b8b2cb (indirect)
 *   0x140b8b2ea (indirect)
 *   0x140b8b307 (indirect)
 *   0x140b8b324 (indirect)
 *   0x140b8b340 sub_140324820
 *   0x140b8b364 sub_1417096b8
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bd5a80 g_141bd5a80 stored
 *   0x141d60e48 g_141d60e48 stored
 * class: class_141d60e48 (slot 1 * destructor of class_141d60e48 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 1 of 0x141d60e48 vtable_141d60e48 [code]
 * interface:
 *   signature: i64@rax class_141d60e48__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d60e48; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64 */

// 0x140b8b290 class_141d60e48__deleting_dtor (236 bytes)
// likely: the result (heuristic)
struct class_141d60e48 *class_141d60e48__deleting_dtor(struct class_141d60e48 *this, uint8_t a2)
{
    void *v1, *v2, *v3, *v4;
    uint64_t v5;

    this->vt = (void *)&g_141d60e48;
    sub_140324820(this->f0x70_64) /* likely */;
    v1 = (void *)this->f0xa8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    this->f0xa8_64 = 0;
    v2 = (void *)this->f0xa0_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1) /* likely */;
    }
    this->f0xa0_64 = 0;
    v3 = (void *)this->f0x90_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1) /* likely */;
    }
    this->f0x90_64 = 0;
    v4 = (void *)this->f0x98_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1) /* likely */;
    }
    this->f0x98_64 = 0;
    this->f0xb8_64 = 0;
    v5 = this->f0xb0_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0xb0_64 = 0;
    }
    this->vt = (void *)&g_141bd5a80;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
