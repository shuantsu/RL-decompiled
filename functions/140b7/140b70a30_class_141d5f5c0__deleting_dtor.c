/* class_141d5f5c0::~class_141d5f5c0 (deleting) @ 0x140b70a30
 * name: class_141d5f5c0::~class_141d5f5c0 (deleting) (vtable); C name class_141d5f5c0__deleting_dtor
 * 138 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b70a49 sub_1405535e0
 *   0x140b70a5f sub_140324820
 *   0x140b70a89 (indirect)
 *   0x140b70a93 class_141b7b258::~class_141b7b258
 *   0x140b70aa7 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b930 g_141b8b930 stored
 *   0x141d5f5c0 g_141d5f5c0 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d5f5c0 (slot 0 * destructor of class_141d5f5c0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141d5f5c0 vtable_141d5f5c0 [code]
 * interface:
 *   signature: i64@rax class_141d5f5c0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5f5c0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x38_64, f0x40_64 */

// 0x140b70a30 class_141d5f5c0__deleting_dtor (138 bytes)
// likely: the result (heuristic)
struct class_141d5f5c0 *class_141d5f5c0__deleting_dtor(struct class_141d5f5c0 *this, uint8_t a2)
{
    uint64_t v1, v2;
    void *v3;

    this->vt = (void *)&g_141d5f5c0;
    sub_1405535e0(this);
    this->f0x40_64 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x38_64 = 0;
    }
    this->vt = (void *)&g_141b8b930;
    v2 = this->f0x28_64;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 229)(v3, v2) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
